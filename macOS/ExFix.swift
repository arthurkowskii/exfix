import SwiftUI

struct Volume: Identifiable, Sendable {
    let id: String
    let name: String
    let format: String
    let mounted: Bool
    let uuid: UUID?

    static func query(_ arguments: [String]) throws -> [String: Any] {
        let process = Process()
        let pipe = Pipe()
        process.executableURL = URL(filePath: "/usr/sbin/diskutil")
        process.arguments = arguments
        process.standardOutput = pipe
        try process.run()
        let data = pipe.fileHandleForReading.readDataToEndOfFile()
        process.waitUntilExit()
        guard process.terminationStatus == 0,
              let info = try PropertyListSerialization.propertyList(from: data, format: nil) as? [String: Any]
        else { throw CocoaError(.fileReadUnknown) }
        return info
    }

    static func external() throws -> [Volume] {
        let list = try query(["list", "-plist", "external", "physical"])
        let disks = list["AllDisksAndPartitions"] as? [[String: Any]] ?? []
        return disks.flatMap { disk -> [Volume] in
            let parts = disk["Partitions"] as? [[String: Any]] ?? []
            return (parts.isEmpty ? [disk] : parts).compactMap { part in
                guard let id = part["DeviceIdentifier"] as? String,
                      part["Content"] as? String != "Microsoft Reserved" else { return nil }
                let info = try? query(["info", "-plist", id])
                return Volume(id: id, name: part["VolumeName"] as? String ?? id,
                              format: info?["FilesystemType"] as? String ?? "Format inconnu",
                              mounted: part["MountPoint"] != nil,
                              uuid: UUID(uuidString: info?["VolumeUUID"] as? String ?? ""))
            }
        }
    }

    func checkAndMount() throws -> String {
        guard let uuid, id.wholeMatch(of: /disk[0-9]+s[0-9]+/) != nil,
              format.lowercased() == "exfat", !mounted else { throw CocoaError(.fileReadUnsupportedScheme) }
        let process = Process()
        let pipe = Pipe()
        process.executableURL = URL(filePath: "/usr/bin/osascript")
        let verify = """
        info=$(/usr/sbin/diskutil info -plist \(id)) &&
        test "$(echo "$info" | /usr/bin/plutil -extract VolumeUUID raw -o - -)" = "\(uuid.uuidString)" &&
        test "$(echo "$info" | /usr/bin/plutil -extract Internal raw -o - -)" = false &&
        ! echo "$info" | /usr/bin/plutil -extract MountPoint raw -o - - >/dev/null 2>&1
        """
        let command = "\(verify) && /sbin/fsck_exfat -n /dev/r\(id) && \(verify) && /usr/sbin/diskutil mount readOnly \(id)"
        process.arguments = ["-e", "on run argv", "-e",
            "do shell script (item 1 of argv) with administrator privileges with prompt \"Vérifier \(id) et tenter un montage en lecture seule\"",
            "-e", "end run", command]
        process.standardOutput = pipe
        process.standardError = pipe
        try process.run()
        let data = pipe.fileHandleForReading.readDataToEndOfFile()
        process.waitUntilExit()
        let text = String(decoding: data.suffix(2048), as: UTF8.self)
        return process.terminationStatus == 0 ? text : "Vérification ou montage refusé. Aucune réparation demandée.\n\(text)"
    }

    func repairWindowsStyle() throws -> String {
        guard let uuid, id.wholeMatch(of: /disk[0-9]+s[0-9]+/) != nil,
              format.lowercased() == "exfat", !mounted,
              let executable = Bundle.main.executablePath else {
            throw CocoaError(.fileReadUnsupportedScheme)
        }
        let command = "\(executable) repair-disk \(uuid.uuidString)"
        let process = Process()
        let pipe = Pipe()
        process.executableURL = URL(filePath: "/usr/bin/osascript")
        process.arguments = ["-e", "on run argv", "-e",
            "do shell script (quoted form of item 1 of argv) with administrator privileges with prompt \"ExFix : réparer et monter en lecture-écriture \(id)\"",
            "-e", "end run", command]
        process.standardOutput = pipe
        process.standardError = pipe
        try process.run()
        let data = pipe.fileHandleForReading.readDataToEndOfFile()
        process.waitUntilExit()
        let text = String(decoding: data.suffix(4096), as: UTF8.self)
        guard process.terminationStatus == 0 else {
            throw NSError(domain: "ExFix", code: 1, userInfo: [NSLocalizedDescriptionKey: text])
        }
        return text
    }
}

@main
struct ExFix: App {
    var body: some Scene {
        Window("ExFix", id: "main") { Dashboard() }
    }
}

struct Dashboard: View {
    @State private var volumes: [Volume] = []
    @State private var busy = false
    @State private var image: URL?
    @State private var selected: Volume?
    @State private var mountCopy = false
    @State private var title = "Diagnostic exFAT"
    @State private var report = "Choisis une partition ou une image brute pour vérifier les régions de démarrage."
    @State private var error = ""

    func refresh() async {
        selected = nil
        busy = true
        defer { busy = false }
        error = ""
        volumes = []
        do {
            volumes = try await Task.detached { try Volume.external() }.value
        } catch { self.error = error.localizedDescription }
    }

    func inspect(_ url: URL, name: String, volume: Volume? = nil) {
        selected = volume
        image = url.path.hasPrefix("/dev/") ? nil : url
        busy = true
        title = name
        report = "Lecture en cours…"
        Task {
            report = await Task.detached {
                url.path.withCString { path in
                    let result = exfix_inspect(path)!
                    defer { exfix_free(result) }
                    return String(cString: result)
                }
            }.value
            busy = false
        }
    }

    func repairCopy(_ input: URL) {
        let panel = NSSavePanel()
        panel.nameFieldStringValue = "ExFix-repaired.img"
        panel.message = "Corriger le démarrage ou l’indicateur d’éjection après contrôle. Prévoir la taille entière de l’image sur APFS."
        guard panel.runModal() == .OK, let output = panel.url else { return }
        busy = true
        report = "Copie et vérification…"
        let attach = mountCopy
        Task {
            report = await Task.detached {
                var corrected: Int32 = 0
                let result = exfix_repair(input.path, output.path, &corrected)!
                defer { exfix_free(result) }
                let message = String(cString: result)
                guard attach, corrected == 1 else { return message }
                let process = Process()
                process.executableURL = URL(filePath: "/usr/bin/hdiutil")
                process.arguments = ["attach", "-readonly", output.path]
                do {
                    try process.run()
                    process.waitUntilExit()
                    if process.terminationStatus == 0 { return message + "\nCopie montée en lecture seule." }
                } catch { return message + "\n" + error.localizedDescription }
                return message + "\nÉchec du montage de la copie."
            }.value
            busy = false
        }
    }

    var body: some View {
        HSplitView {
            VStack(alignment: .leading) {
                HStack {
                    Text("Volumes externes").font(.headline)
                    Spacer()
                    Button { Task { await refresh() } } label: {
                        Image(systemName: "arrow.clockwise")
                    }.help("Actualiser")
                }
                if !error.isEmpty { Text(error) }
                if volumes.isEmpty && !busy { Text("Aucun volume détecté") }
                List(volumes) { volume in
                    Button {
                        inspect(URL(filePath: "/dev/\(volume.id)"), name: volume.name, volume: volume)
                    } label: {
                        Label {
                            VStack(alignment: .leading) {
                                Text(volume.name).bold()
                                Text("\(volume.format) · \(volume.mounted ? "Monté" : "Non monté")")
                                    .foregroundStyle(.secondary)
                            }
                        } icon: { Image(systemName: "externaldrive") }
                    }.buttonStyle(.plain)
                }.listStyle(.sidebar)
                Button("Ouvrir une image…") {
                    let panel = NSOpenPanel()
                    if panel.runModal() == .OK, let url = panel.url {
                        inspect(url, name: url.lastPathComponent)
                    }
                }
            }.padding().frame(minWidth: 210, idealWidth: 235)
            VStack(alignment: .leading, spacing: 18) {
                Label("Source en lecture seule", systemImage: "lock").foregroundStyle(.secondary)
                Text(title).font(.title.bold())
                if busy { ProgressView().controlSize(.small) }
                ScrollView { Text(report).textSelection(.enabled).lineSpacing(6).frame(maxWidth: .infinity, alignment: .leading) }
                if let selected, !selected.mounted, selected.uuid != nil, selected.format.lowercased() == "exfat" {
                    Button("Réparer le disque et monter en lecture-écriture…") {
                        busy = true
                        report = "Contrôle des allocations et réparation du dirty bit…"
                        Task {
                            do {
                                report = try await Task.detached { try selected.repairWindowsStyle() }.value
                            } catch {
                                report = error.localizedDescription
                            }
                            busy = false
                            await refresh()
                        }
                    }
                    Button("Vérifier et monter en lecture seule…") {
                        busy = true
                        report = "Vérification macOS sans réparation…"
                        Task {
                            do { report = try await Task.detached { try selected.checkAndMount() }.value }
                            catch { report = error.localizedDescription }
                            await refresh()
                        }
                    }
                }
                if let image {
                    Toggle("Monter la copie après correction du dirty bit", isOn: $mountCopy)
                    Button("Réparer sur une copie…") { repairCopy(image) }
                }
                Spacer()
                Text("L’accès direct aux partitions dépend des permissions macOS.")
                    .font(.caption).foregroundStyle(.secondary)
            }.padding(28).frame(minWidth: 430, maxWidth: .infinity, alignment: .leading)
        }.frame(minHeight: 390).disabled(busy).task { await refresh() }
    }
}

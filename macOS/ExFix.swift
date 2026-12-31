import SwiftUI

struct Volume: Identifiable, Sendable {
    let id: String
    let name: String
    let format: String
    let mounted: Bool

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
                              mounted: part["MountPoint"] != nil)
            }
        }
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
    @State private var title = "Diagnostic exFAT"
    @State private var report = "Choisis une partition ou une image brute pour vérifier les régions de démarrage."
    @State private var error = ""

    func refresh() async {
        busy = true
        defer { busy = false }
        error = ""
        volumes = []
        do {
            volumes = try await Task.detached { try Volume.external() }.value
        } catch { self.error = error.localizedDescription }
    }

    func inspect(_ url: URL, name: String) {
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
        panel.message = "Restaurer une région de démarrage sur une nouvelle copie. Choisis un volume APFS avec assez de place pour l’image entière."
        guard panel.runModal() == .OK, let output = panel.url else { return }
        busy = true
        report = "Copie et vérification…"
        Task {
            report = await Task.detached {
                let result = exfix_repair(input.path, output.path)!
                defer { exfix_free(result) }
                return String(cString: result)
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
                        inspect(URL(filePath: "/dev/\(volume.id)"), name: volume.name)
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
                Text(report).textSelection(.enabled).lineSpacing(6)
                if let image {
                    Button("Réparer le démarrage sur une copie…") { repairCopy(image) }
                }
                Spacer()
                Text("L’accès direct aux partitions dépend des permissions macOS.")
                    .font(.caption).foregroundStyle(.secondary)
            }.padding(28).frame(minWidth: 430, maxWidth: .infinity, alignment: .leading)
        }.frame(minHeight: 390).disabled(busy).task { await refresh() }
    }
}

import SwiftUI
import DiskArbitration
import ServiceManagement

struct Volume: Identifiable, Sendable {
    let id: String
    let name: String
    let format: String
    let mounted: Bool
    let uuid: UUID?
    let writable: Bool
    let checking: Bool

    var canRepair: Bool {
        uuid != nil && !mounted && writable && !checking && format.lowercased() == "exfat"
            && id.wholeMatch(of: /disk[0-9]+s[0-9]+/) != nil
    }

    static func checking(_ id: String) -> Bool {
        guard let session = DASessionCreate(nil),
              let disk = DADiskCreateFromBSDName(nil, session, id),
              let description = DADiskCopyDescription(disk) as? [String: Any] else { return true }
        if #available(macOS 26, *) {
            return description[kDADiskDescriptionRepairRunningKey as String] as? Bool == true
        }
        return false
    }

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
                guard let info = try? query(["info", "-plist", id]),
                      info["DeviceIdentifier"] as? String == id,
                      info["Internal"] as? Bool == false else { return nil }
                return Volume(id: id, name: info["VolumeName"] as? String ?? id,
                              format: info["FilesystemType"] as? String ?? "Format inconnu",
                              mounted: !(info["MountPoint"] as? String ?? "").isEmpty,
                              uuid: UUID(uuidString: info["VolumeUUID"] as? String ?? ""),
                              writable: info["WritableMedia"] as? Bool == true,
                              checking: checking(id))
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

    func repairWindowsStyle(job: UUID) throws -> String {
        guard let uuid, canRepair, !Self.checking(id) else {
            throw NSError(domain: "ExFix", code: 1, userInfo: [NSLocalizedDescriptionKey:
                "Volume indisponible ou contrôle macOS en cours. Attends sa fin avant de réessayer."])
        }
        let executable = Bundle.main.bundleURL.appending(path: "Contents/Helpers/exfix").path
        guard FileManager.default.isExecutableFile(atPath: executable) else {
            throw CocoaError(.fileNoSuchFile)
        }
        let process = Process()
        let pipe = Pipe()
        process.executableURL = URL(filePath: "/usr/bin/osascript")
        process.arguments = ["-e", "on run argv", "-e",
            "set cmd to (quoted form of (item 1 of argv)) & \" repair-disk \(uuid.uuidString) \(id) \(job.uuidString) 2>&1\"", "-e",
            "do shell script cmd with administrator privileges with prompt \"ExFix : analyser et réparer la partition \(id)\"",
            "-e", "end run", executable]
        process.standardOutput = pipe
        process.standardError = pipe
        try process.run()
        let data = pipe.fileHandleForReading.readDataToEndOfFile()
        process.waitUntilExit()
        let text = String(decoding: data.suffix(8192), as: UTF8.self)
        guard process.terminationStatus == 0 else {
            let hint = text.contains("os error 1)") || text.contains("os error 13)")
                ? "\nmacOS a refusé l’accès direct. Vérifie les autorisations d’accès au disque." : ""
            throw NSError(domain: "ExFix", code: 1, userInfo: [NSLocalizedDescriptionKey: text + hint])
        }
        let info = try Self.query(["info", "-plist", uuid.uuidString])
        guard info["DeviceIdentifier"] as? String == id,
              info["VolumeUUID"] as? String == uuid.uuidString,
              info["FilesystemType"] as? String == "exfat",
              info["WritableVolume"] as? Bool == true,
              let path = info["MountPoint"] as? String, !path.isEmpty else {
            throw NSError(domain: "ExFix", code: 1, userInfo: [NSLocalizedDescriptionKey:
                "Montage en lecture-écriture non confirmé.\n\(text)"])
        }
        return "Montage en lecture-écriture confirmé : \(path)\n\n\(text)"
    }
}

#if !EXFIX_TESTS
@main
#endif
struct ExFix: App {
    @StateObject private var monitor = DiskMonitor.shared
    @Environment(\.openWindow) private var openWindow

    var body: some Scene {
        Window("ExFix", id: "main") {
            Dashboard(monitor: monitor).onAppear {
                monitor.start { openWindow(id: "main") }
            }
        }
        MenuBarExtra("ExFix", systemImage: "externaldrive") {
            Text(monitor.progress.map { "ExFix · \($0) %" } ?? "ExFix · Surveillance exFAT")
            Button("Ouvrir ExFix") {
                openWindow(id: "main")
                NSApp.activate()
            }
            Toggle("Ouvrir à la connexion", isOn: Binding(
                get: { SMAppService.mainApp.status == .enabled },
                set: { enabled in
                    do {
                        if enabled {
                            try SMAppService.mainApp.register()
                            if SMAppService.mainApp.status == .requiresApproval {
                                SMAppService.openSystemSettingsLoginItems()
                            }
                        } else {
                            try SMAppService.mainApp.unregister()
                        }
                    } catch {
                        NSAlert(error: error).runModal()
                    }
                }
            ))
            Divider()
            Button("Quitter ExFix") { NSApp.terminate(nil) }.disabled(monitor.busy)
        }
    }
}

struct Dashboard: View {
    @ObservedObject var monitor: DiskMonitor
    @State private var image: URL?
    @State private var selected: Volume?
    @State private var mountCopy = false

    func inspect(_ url: URL, name: String, volume: Volume? = nil) {
        selected = volume
        image = url.path.hasPrefix("/dev/") ? nil : url
        monitor.busy = true
        monitor.progress = nil
        monitor.title = name
        monitor.report = "Lecture en cours…"
        Task {
            monitor.report = await Task.detached {
                url.path.withCString { path in
                    let result = exfix_inspect(path)!
                    defer { exfix_free(result) }
                    return String(cString: result)
                }
            }.value
            monitor.busy = false
        }
    }

    func repairCopy(_ input: URL) {
        let panel = NSSavePanel()
        panel.nameFieldStringValue = "ExFix-repaired.img"
        panel.message = "Corriger le démarrage ou l’indicateur d’éjection après contrôle. Prévoir la taille entière de l’image sur APFS."
        guard panel.runModal() == .OK, let output = panel.url else { return }
        monitor.busy = true
        monitor.progress = nil
        monitor.report = "Copie et vérification…"
        let attach = mountCopy
        Task {
            monitor.report = await Task.detached {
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
            monitor.busy = false
        }
    }

    var body: some View {
        HSplitView {
            VStack(alignment: .leading) {
                HStack {
                    Text("Volumes externes").font(.headline)
                    Spacer()
                    Button { monitor.scheduleRefresh(immediate: true) } label: {
                        Image(systemName: "arrow.clockwise")
                    }.help("Actualiser")
                }
                if !monitor.error.isEmpty { Text(monitor.error) }
                if monitor.volumes.isEmpty && !monitor.busy { Text("Aucun volume détecté") }
                List(monitor.volumes) { volume in
                    Button {
                        inspect(URL(filePath: "/dev/\(volume.id)"), name: volume.name, volume: volume)
                    } label: {
                        Label {
                            VStack(alignment: .leading) {
                                Text(volume.name).bold()
                                Text("\(volume.format) · \(volume.checking ? "Contrôle macOS" : volume.mounted ? "Monté" : "Non monté")")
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
                Label("Surveillance des volumes exFAT externes", systemImage: "externaldrive").foregroundStyle(.secondary)
                Text(monitor.title).font(.title.bold())
                if let progress = monitor.progress {
                    HStack {
                        Text(monitor.phase)
                        Spacer()
                        Text("\(progress) %").monospacedDigit()
                    }
                    ProgressView(value: Double(progress), total: 100).progressViewStyle(.linear)
                } else if monitor.busy { ProgressView().controlSize(.small) }
                ScrollView { Text(monitor.report).textSelection(.enabled).lineSpacing(6).frame(maxWidth: .infinity, alignment: .leading) }
                if let selected, let current = monitor.volumes.first(where: { $0.id == selected.id && $0.uuid == selected.uuid }),
                   !current.mounted, current.uuid != nil, current.format.lowercased() == "exfat", !current.checking {
                    if current.canRepair {
                        Button("Analyser et réparer…") { monitor.prompt = current }.buttonStyle(.borderedProminent)
                    }
                    Button("Vérifier et monter en lecture seule…") {
                        monitor.busy = true
                        monitor.progress = nil
                        monitor.report = "Vérification macOS sans réparation…"
                        Task {
                            do { monitor.report = try await Task.detached { try current.checkAndMount() }.value }
                            catch { monitor.report = error.localizedDescription }
                            monitor.busy = false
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
        }.frame(minHeight: 390).disabled(monitor.busy)
        .alert(item: $monitor.prompt) { volume in
            Alert(title: Text("« \(volume.name) » ne s’est pas monté"),
                  message: Text("ExFix peut vérifier les allocations exFAT de \(volume.id). Si les contrôles réussissent, il sauvegardera le démarrage, corrigera l’indicateur d’éjection et tentera un montage en lecture-écriture. Laisse le disque branché."),
                  primaryButton: .default(Text("Analyser et réparer")) {
                      selected = volume
                      image = nil
                      monitor.repair(volume)
                  }, secondaryButton: .cancel(Text("Plus tard")) {
                      monitor.scheduleRefresh(immediate: true)
                  })
        }
    }
}

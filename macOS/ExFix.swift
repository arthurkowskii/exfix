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
            && DiskIdentity.validNode(id)
    }

    var canReadOnlyAction: Bool {
        uuid != nil && !mounted && !checking && format.lowercased() == "exfat"
            && DiskIdentity.validNode(id)
    }

    static func checking(_ id: String) -> Bool {
        checking(id, info: nil)
    }

    static func checking(_ id: String, info: [String: Any]?) -> Bool {
        if let info, (info["RepairRunning"] as? Bool) == true { return true }
        guard let session = DASessionCreate(nil),
              let disk = DADiskCreateFromBSDName(nil, session, id),
              let description = DADiskCopyDescription(disk) as? [String: Any] else { return true }
        if #available(macOS 26, *) {
            if let running = description[kDADiskDescriptionRepairRunningKey as String] as? Bool {
                return running
            }
        }
        return false
    }

    static func query(_ arguments: [String]) throws -> [String: Any] {
        let result: ProcessOutput
        do {
            result = try ProcessRunner.run(executablePath: "/usr/sbin/diskutil", arguments: arguments)
        } catch {
            throw DiskSafetyError.inspectionFailed("diskutil n’a pas pu démarrer.")
        }
        let errorText = String(decoding: result.stderr, as: UTF8.self)
        guard result.status == 0 else {
            if let failure = HelperDiagnostic.classify(output: errorText,
                                                       exitCode: result.status,
                                                       phase: .inspection) {
                throw failure
            }
            throw DiskSafetyError.inspectionFailed("diskutil a échoué (code \(result.status)).")
        }
        guard let info = try PropertyListSerialization.propertyList(from: result.stdout, format: nil) as? [String: Any] else {
            throw DiskSafetyError.inspectionFailed("Réponse plist de diskutil illisible.")
        }
        return info
    }

    static func fetchInfo(uuid: UUID) throws -> [String: Any] {
        try query(["info", "-plist", uuid.uuidString])
    }

    static func fetchInfo(mountPoint: String) throws -> [String: Any] {
        guard mountPoint.hasPrefix("/"), !mountPoint.contains("\0") else {
            throw DiskSafetyError.identityChanged("Point de montage invalide.")
        }
        return try query(["info", "-plist", mountPoint])
    }

    static func external() throws -> [Volume] {
        let list = try query(["list", "-plist", "external", "physical"])
        return try parseExternal(list: list, info: { id in
            try query(["info", "-plist", id])
        }, control: { id, info in
            checking(id, info: info)
        })
    }

    static func parseExternal(list: [String: Any],
                              info: (String) throws -> [String: Any],
                              control: (String, [String: Any]) -> Bool) throws -> [Volume] {
        let disks = list["AllDisksAndPartitions"] as? [[String: Any]] ?? []
        return try disks.flatMap { disk -> [Volume] in
            let parts = disk["Partitions"] as? [[String: Any]] ?? []
            return try (parts.isEmpty ? [disk] : parts).compactMap { part in
                guard let id = part["DeviceIdentifier"] as? String,
                      part["Content"] as? String != "Microsoft Reserved" else { return nil }
                let details: [String: Any]
                do {
                    details = try info(id)
                } catch let failure as DiskSafetyError {
                    if case .inspectionDenied = failure { throw failure }
                    return nil
                }
                guard details["DeviceIdentifier"] as? String == id,
                      details["Internal"] as? Bool == false else { return nil }
                let mounted = (details["Mounted"] as? Bool) == true
                    || !(details["MountPoint"] as? String ?? "").isEmpty
                return Volume(id: id, name: details["VolumeName"] as? String ?? id,
                              format: details["FilesystemType"] as? String ?? "Format inconnu",
                              mounted: mounted,
                              uuid: UUID(uuidString: details["VolumeUUID"] as? String ?? ""),
                              writable: details["WritableMedia"] as? Bool == true,
                              checking: control(id, details))
            }
        }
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
        guard !monitor.busy else { return }
        selected = volume
        image = url.path.hasPrefix("/dev/") ? nil : url
        monitor.busy = true
        monitor.progress = nil
        monitor.recovery = nil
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
        guard !monitor.busy else { return }
        let panel = NSSavePanel()
        panel.nameFieldStringValue = "ExFix-repaired.img"
        panel.message = "Corriger le démarrage ou l’indicateur d’éjection après contrôle. Prévoir la taille entière de l’image sur APFS."
        guard panel.runModal() == .OK, let output = panel.url else { return }
        monitor.busy = true
        monitor.progress = nil
        monitor.recovery = nil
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
                if let recovery = monitor.recovery {
                    VStack(alignment: .leading, spacing: 6) {
                        Text("Recours manuel dans Terminal (aucune exécution automatique)")
                            .font(.headline)
                        Text(recovery.verification)
                            .font(.system(.caption, design: .monospaced))
                            .textSelection(.enabled)
                        Text(recovery.command)
                            .font(.system(.caption, design: .monospaced))
                            .textSelection(.enabled)
                        Text(recovery.note)
                            .font(.caption)
                            .foregroundStyle(.secondary)
                    }.padding(10).background(.quaternary.opacity(0.35), in: RoundedRectangle(cornerRadius: 8))
                }
                if let selected, let current = monitor.volumes.first(where: { $0.id == selected.id && $0.uuid == selected.uuid }),
                   !current.mounted, current.uuid != nil, current.format.lowercased() == "exfat", !current.checking {
                    if current.canRepair {
                        Button("Analyser et réparer…") { monitor.prompt = current }.buttonStyle(.borderedProminent)
                    }
                    if current.canReadOnlyAction {
                        Button("Vérifier sans réparer (lecture seule)…") { monitor.checkReadOnly(current) }
                        Button("Monter en lecture seule…") { monitor.mountReadOnly(current) }
                    }
                }
                if let image {
                    Toggle("Monter la copie après correction du dirty bit", isOn: $mountCopy)
                    Button("Réparer sur une copie…") { repairCopy(image) }
                }
                Spacer()
                Text("L’accès direct aux partitions dépend des permissions macOS. Les actions physiques passent par un Terminal interactif explicitement autorisé.")
                    .font(.caption).foregroundStyle(.secondary)
            }.padding(28).frame(minWidth: 430, maxWidth: .infinity, alignment: .leading)
        }.frame(minHeight: 390).disabled(monitor.busy)
        .alert(item: $monitor.prompt) { volume in
            Alert(title: Text("« \(volume.name) » ne s’est pas monté"),
                  message: Text("ExFix va d’abord vérifier l’UUID et le nœud \(volume.id), puis ouvrir Terminal pour te demander l’autorisation. Le helper analysera les allocations exFAT, sauvegardera le démarrage, corrigera l’indicateur d’éjection et tentera un montage en lecture-écriture. Vérifie la commande affichée dans Terminal et laisse le disque branché."),
                  primaryButton: .default(Text("Ouvrir Terminal et réparer")) {
                      selected = volume
                      image = nil
                      monitor.repair(volume)
                  }, secondaryButton: .cancel(Text("Plus tard")) {
                      monitor.scheduleRefresh(immediate: true)
                  })
        }
    }
}

import DiskArbitration
import SwiftUI

struct VolumeAlerts {
    private var seen: [String: UUID] = [:]

    mutating func remove(_ id: String) {
        seen[id] = nil
    }

    mutating func next(in volumes: [Volume]) -> Volume? {
        seen = seen.filter { id, uuid in volumes.contains { $0.id == id && $0.uuid == uuid } }
        for volume in volumes where volume.mounted {
            seen[volume.id] = volume.uuid
        }
        guard let volume = volumes.first(where: { $0.canRepair && seen[$0.id] != $0.uuid }) else { return nil }
        seen[volume.id] = volume.uuid
        return volume
    }
}

@MainActor
final class DiskMonitor: ObservableObject {
    static let shared = DiskMonitor()
    @Published var volumes: [Volume] = []
    @Published var prompt: Volume?
    @Published var busy = false {
        didSet { if !busy { scheduleRefresh(immediate: true) } }
    }
    @Published var error = ""
    @Published var title = "Diagnostic exFAT"
    @Published var report = "ExFix te préviendra si un volume exFAT externe reste non monté. Tu peux fermer cette fenêtre et garder ExFix dans la barre des menus."
    @Published var progress: Int?
    private var session: DASession?
    private var refresh: Task<Void, Never>?
    private var alerts = VolumeAlerts()
    private var showWindow: (() -> Void)?
    private var activeJob: UUID?

    var phase: String {
        switch progress ?? -1 {
        case 0: "Autorisation administrateur…"
        case 1: "Lecture du démarrage…"
        case 2...47: "Analyse des allocations exFAT"
        case 48: "Sauvegarde du démarrage…"
        case 49: "Correction de l’indicateur d’éjection…"
        case 50...97: "Vérification des allocations après correction"
        case 98...99: "Montage en lecture-écriture…"
        case 100: "Montage confirmé"
        default: ""
        }
    }

    func start(show: @escaping () -> Void) {
        showWindow = show
        guard session == nil else { return }
        guard let session = DASessionCreate(nil) else {
            error = "Surveillance des disques indisponible."
            return
        }
        self.session = session
        DARegisterDiskAppearedCallback(session, nil, { _, _ in
            MainActor.assumeIsolated { DiskMonitor.shared.scheduleRefresh() }
        }, nil)
        DARegisterDiskDisappearedCallback(session, nil, { disk, _ in
            guard let name = DADiskGetBSDName(disk) else { return }
            let id = String(cString: name)
            MainActor.assumeIsolated {
                let monitor = DiskMonitor.shared
                monitor.alerts.remove(id)
                if monitor.prompt?.id == id { monitor.prompt = nil }
                monitor.scheduleRefresh()
            }
        }, nil)
        var keys = [kDADiskDescriptionVolumePathKey, kDADiskDescriptionVolumeKindKey]
        if #available(macOS 26, *) { keys.append(kDADiskDescriptionRepairRunningKey) }
        DARegisterDiskDescriptionChangedCallback(session, nil, keys as CFArray, { _, _, _ in
            MainActor.assumeIsolated { DiskMonitor.shared.scheduleRefresh() }
        }, nil)
        DASessionSetDispatchQueue(session, .main)
        scheduleRefresh()
    }

    func scheduleRefresh(immediate: Bool = false) {
        refresh?.cancel()
        refresh = Task {
            do {
                if !immediate { try await Task.sleep(for: .seconds(3)) }
                let current = try await Task.detached { try Volume.external() }.value
                guard !Task.isCancelled else { return }
                volumes = current
                error = ""
                guard !busy else { return }
                if let prompt, !current.contains(where: {
                    $0.id == prompt.id && $0.uuid == prompt.uuid && $0.canRepair
                }) { self.prompt = nil }
                guard prompt == nil, let candidate = alerts.next(in: current) else { return }
                showWindow?()
                NSApp.activate()
                prompt = candidate
            } catch {
                if !Task.isCancelled { self.error = error.localizedDescription }
            }
        }
    }

    func repair(_ volume: Volume) {
        guard !busy, volume.canRepair else { return }
        let job = UUID()
        var token: Int32 = -1
        let status = notify_register_dispatch("local.exfix.progress.\(job.uuidString)", &token, .main) { token in
            var value: UInt64 = 0
            guard notify_get_state(token, &value) == 0, value < 100 else { return }
            MainActor.assumeIsolated {
                let monitor = DiskMonitor.shared
                if monitor.activeJob == job { monitor.progress = Int(value) }
            }
        }
        guard status == 0 else {
            error = "Suivi de progression indisponible."
            return
        }
        activeJob = job
        progress = 0
        title = volume.name
        busy = true
        report = "Laisse le disque branché jusqu’à la confirmation du montage. Les deux contrôles peuvent prendre plusieurs minutes."
        Task {
            let activity = ProcessInfo.processInfo.beginActivity(options: .userInitiated, reason: "Réparation exFAT")
            defer {
                ProcessInfo.processInfo.endActivity(activity)
                notify_cancel(token)
                activeJob = nil
                busy = false
            }
            do {
                report = try await Task.detached { try volume.repairWindowsStyle(job: job) }.value
                progress = 100
            } catch {
                progress = nil
                report = error.localizedDescription
            }
        }
    }
}

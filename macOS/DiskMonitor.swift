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
    @Published var recovery: ManualRecovery?
    private var session: DASession?
    private var refresh: Task<Void, Never>?
    private var alerts = VolumeAlerts()
    private var showWindow: (() -> Void)?
    private var activeJob: UUID?
    private var actionInFlight = false
    private var helperStarted = false
    private var helperOutput = ""

    var phase: String {
        switch progress ?? -1 {
        case 0: "Autorisation dans Terminal…"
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
                if !Task.isCancelled {
                    self.error = error.localizedDescription
                }
            }
        }
    }

    func repair(_ volume: Volume) {
        guard !busy, !actionInFlight, volume.canRepair, let uuid = volume.uuid else { return }
        let job = UUID()
        guard let invocation = try? HelperInvocation(action: .repair(uuid: uuid, node: volume.id, job: job)) else {
            error = DiskSafetyError.invalidIdentity("Nœud de périphérique invalide.").localizedDescription
            return
        }
        start(volume: volume, invocation: invocation, job: job)
    }

    func checkReadOnly(_ volume: Volume) {
        guard !busy, !actionInFlight, volume.canReadOnlyAction, let uuid = volume.uuid else { return }
        guard let invocation = try? HelperInvocation(action: .checkReadOnly(uuid: uuid)) else { return }
        start(volume: volume, invocation: invocation, job: nil)
    }

    func mountReadOnly(_ volume: Volume) {
        guard !busy, !actionInFlight, volume.canReadOnlyAction, let uuid = volume.uuid else { return }
        guard let invocation = try? HelperInvocation(action: .mountReadOnly(uuid: uuid)) else { return }
        start(volume: volume, invocation: invocation, job: nil)
    }

    private func start(volume: Volume, invocation: HelperInvocation, job: UUID?) {
        guard !busy, !actionInFlight, volume.uuid == invocation.uuid else { return }
        let identity: VolumeIdentity
        do {
            identity = try VolumeIdentity(node: volume.id, uuid: invocation.uuid)
        } catch {
            self.error = error.localizedDescription
            return
        }
        recovery = nil
        helperStarted = false
        helperOutput = ""
        progress = nil
        var token: Int32 = -1
        if let job {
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
        }
        actionInFlight = true
        activeJob = job
        error = ""
        title = volume.name
        switch invocation.action {
        case .repair:
            report = "Validation du volume puis ouverture de Terminal. Laisse le disque branché jusqu’à la confirmation du montage."
        case .checkReadOnly:
            report = "Validation du volume puis ouverture de Terminal pour une vérification en lecture seule."
        case .mountReadOnly:
            report = "Validation du volume puis ouverture de Terminal pour un montage en lecture seule."
        }
        progress = invocation.mountMode == .readWrite ? 0 : nil
        busy = true
        Task {
            let activity = ProcessInfo.processInfo.beginActivity(options: .userInitiated, reason: "Action exFAT")
            defer {
                ProcessInfo.processInfo.endActivity(activity)
                if token != -1 { notify_cancel(token) }
                activeJob = nil
                actionInFlight = false
                progress = nil
                busy = false
            }
            do {
                try await run(identity: identity, invocation: invocation, job: job)
            } catch {
                progress = nil
                let safety: DiskSafetyError
                if error is CancellationError {
                    safety = .cancelled("Le suivi dans ExFix a été interrompu ; le Terminal peut encore exécuter le helper.")
                } else if let failure = error as? DiskSafetyError {
                    safety = failure
                } else {
                    safety = .helperFailed(error.localizedDescription)
                }
                report = ActionReport.failure(safety, output: helperOutput, helperStarted: helperStarted)
            }
        }
    }

    private func run(identity: VolumeIdentity, invocation: HelperInvocation, job: UUID?) async throws {
        let helperPath = try HelperLocator.locate(bundleURL: Bundle.main.bundleURL)
        let directory = FileManager.default.temporaryDirectory.appending(path: "ExFix-\(UUID().uuidString)")
        let terminal = try TerminalJobBuilder.make(helperPath: helperPath, invocation: invocation,
                                                   expectedNode: identity.node, id: job ?? UUID(),
                                                   directory: directory)
        defer { TerminalTracking.removeDirectory(terminal.directory) }
        do {
            let before = try Volume.fetchInfo(uuid: identity.uuid)
            try DiskValidation.preAction(info: before, expected: identity,
                                         mode: invocation.mountMode ?? .readOnly)
            guard !Volume.checking(identity.node, info: before) else {
                throw DiskSafetyError.controlInProgress
            }
            try TerminalLauncher.launch(terminal)
            let status = try await waitForTerminal(terminal)
            let output = TerminalTracking.output(at: terminal.outputURL)
            helperOutput = output
            if let failure = HelperDiagnostic.classify(output: output, exitCode: status, phase: .action) {
                throw failure
            }
            try await confirm(identity: identity, invocation: invocation, output: output)
            recovery = nil
        } catch {
            let started = FileManager.default.fileExists(atPath: terminal.startedURL.path)
            helperStarted = started
            if started {
                if helperOutput.isEmpty {
                    helperOutput = TerminalTracking.output(at: terminal.outputURL)
                }
                recovery = terminal.manual
            } else {
                helperOutput = ""
                recovery = nil
            }
            throw error
        }
    }

    private func waitForTerminal(_ terminal: TerminalJob) async throws -> Int32 {
        let fm = FileManager.default
        let deadline = Date().addingTimeInterval(30)
        while !fm.fileExists(atPath: terminal.startedURL.path) {
            try Task.checkCancellation()
            if Date() > deadline {
                throw DiskSafetyError.helperFailed("Terminal n’a pas démarré la commande. Vérifie Terminal et l’état du volume ; aucune relance automatique.")
            }
            try await Task.sleep(for: .milliseconds(200))
        }
        while true {
            let decision = TerminalTracking.poll(
                cancelled: Task.isCancelled,
                result: { TerminalTracking.resultText(at: terminal.resultURL) },
                started: { TerminalTracking.startedText(at: terminal.startedURL) },
                alive: TerminalTracking.processIsAlive
            )
            switch decision {
            case .finished(let status):
                return status
            case .cancelled:
                throw CancellationError()
            case .uncertain(let detail):
                throw DiskSafetyError.outcomeUncertain(detail)
            case .waiting:
                try await Task.sleep(for: .milliseconds(300))
            }
        }
    }

    private func confirm(identity: VolumeIdentity, invocation: HelperInvocation, output: String) async throws {
        switch invocation.action {
        case .repair, .mountReadOnly:
            let mode = invocation.mountMode ?? .readOnly
            let byUUID = try Volume.fetchInfo(uuid: identity.uuid)
            let mountPoint: String
            switch DiskValidation.parseMountPoint(byUUID) {
            case .local(let path):
                mountPoint = path
            case .malformed:
                throw DiskSafetyError.invalidMountPoint("MountPoint est malformé ou non local après l’action.")
            case .none:
                throw DiskSafetyError.mountNotConfirmed("Point de montage absent après l’action.")
            }
            let byMountPoint = try Volume.fetchInfo(mountPoint: mountPoint)
            let confirmation = try DiskValidation.confirmedMount(byUUID: byUUID, byMountPoint: byMountPoint,
                                                                 expected: identity, mode: mode)
            guard !Volume.checking(identity.node, info: byUUID) else {
                throw DiskSafetyError.controlInProgress
            }
            switch mode {
            case .readWrite:
                report = "Montage en lecture-écriture confirmé : \(confirmation.mountPoint)\n\n\(output)"
            case .readOnly:
                report = "Montage en lecture seule confirmé : \(confirmation.mountPoint)\n\n\(output)"
            }
        case .checkReadOnly:
            let after = try Volume.fetchInfo(uuid: identity.uuid)
            try DiskValidation.unchanged(info: after, expected: identity)
            guard !Volume.checking(identity.node, info: after) else {
                throw DiskSafetyError.controlInProgress
            }
            report = output.isEmpty
                ? "Vérification en lecture seule terminée. Aucune écriture effectuée."
                : "Vérification en lecture seule terminée. Aucune écriture effectuée.\n\n\(output)"
        }
    }
}

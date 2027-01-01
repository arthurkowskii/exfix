import Darwin
import Dispatch
import Foundation

enum MountMode: String, Sendable {
    case readOnly
    case readWrite
}

struct VolumeIdentity: Equatable, Sendable {
    let node: String
    let uuid: UUID

    init(node: String, uuid: UUID) throws {
        guard DiskIdentity.validNode(node) else {
            throw DiskSafetyError.invalidIdentity("Nœud de périphérique invalide : \(node)")
        }
        self.node = node
        self.uuid = uuid
    }
}

struct MountConfirmation: Equatable, Sendable {
    let identity: VolumeIdentity
    let mountPoint: String
    let mode: MountMode
}

enum DiskSafetyError: Error, LocalizedError, Equatable, Sendable {
    case invalidIdentity(String)
    case unsupported(String)
    case notUnmounted(String)
    case invalidMountPoint(String)
    case mediaReadOnly
    case controlInProgress
    case inspectionDenied(String)
    case inspectionFailed(String)
    case actionDenied(String)
    case actionPermissionDenied(String)
    case ioFailure(String)
    case cancelled(String?)
    case outcomeUncertain(String)
    case identityChanged(String)
    case mountNotConfirmed(String)
    case helperUnavailable
    case helperRefused(String)
    case helperFailed(String)

    var errorDescription: String? {
        switch self {
        case .invalidIdentity(let detail):
            return "Identité du volume invalide. \(detail) Action refusée."
        case .unsupported(let detail):
            return "Volume externe exFAT démonté requis. \(detail) Action refusée."
        case .notUnmounted(let detail):
            return "Le volume doit être démonté avant l’action. \(detail) Action refusée."
        case .invalidMountPoint(let detail):
            return "Point de montage invalide ou non local. \(detail) Action ou confirmation refusée."
        case .mediaReadOnly:
            return "Le support est en lecture seule. Écriture refusée."
        case .controlInProgress:
            return "Un contrôle macOS est en cours ou son état est indisponible. Attends sa fin ; action ou confirmation refusée."
        case .inspectionDenied(let detail):
            return "Accès à l’inspection refusé. \(detail) ExFix ne peut pas lire l’état du volume ; confirme manuellement le volume et sa sortie avant toute autre opération."
        case .inspectionFailed(let detail):
            return "Inspection du volume impossible. \(detail) L’état du volume n’est pas confirmé."
        case .actionDenied(let detail):
            return "Accès à l’action refusé (EPERM). \(detail) L’état du volume n’est pas confirmé : une action commencée a pu modifier le volume avant cet échec. Contrôle le volume et sa sortie avant toute autre opération ; aucune nouvelle tentative automatique. Un helper lancé hors du Terminal peut être refusé même avec les droits administrateur."
        case .actionPermissionDenied(let detail):
            return "Permission refusée pour l’action (EACCES). \(detail) L’état du volume n’est pas confirmé : une action commencée a pu modifier le volume avant cet échec. Contrôle le volume et ses permissions avant toute autre opération ; aucune nouvelle tentative automatique."
        case .ioFailure(let detail):
            return "Erreur d’E/S (EIO). \(detail) L’état du volume n’est pas confirmé. Arrête les opérations d’écriture et vérifie le câble et le support ; aucune nouvelle tentative automatique."
        case .cancelled(let detail):
            let suffix = detail.map { " \($0)" } ?? ""
            return "Action annulée ou suivi interrompu.\(suffix) L’état du volume n’est pas confirmé si le helper a déjà démarré ; aucune nouvelle tentative automatique."
        case .outcomeUncertain(let detail):
            return "Statut incertain. \(detail) Le helper a pu s’exécuter partiellement ou être interrompu ; l’état du volume n’est pas confirmé. Contrôle-le manuellement avant toute autre action ; aucune relance automatique."
        case .identityChanged(let detail):
            return "L’identité du volume a changé. \(detail) Action ou confirmation refusée."
        case .mountNotConfirmed(let detail):
            return "Montage non confirmé. \(detail)"
        case .helperUnavailable:
            return "Helper ExFix ou exécutable Terminal introuvable ou non exécutable. Action refusée."
        case .helperRefused(let detail):
            return "Action refusée par le helper. \(detail) L’état du volume reste à confirmer ; aucune nouvelle tentative automatique."
        case .helperFailed(let detail):
            return "Le helper a échoué. \(detail) L’état du volume n’est pas confirmé ; aucune nouvelle tentative automatique."
        }
    }
}

enum DiskIdentity {
    static func validNode(_ node: String) -> Bool {
        node.wholeMatch(of: /disk[0-9]+s[0-9]+/) != nil
    }

    static func uuid(from value: Any?) -> UUID? {
        guard let text = value as? String else { return nil }
        return UUID(uuidString: text)
    }

    static func matchesUUID(_ info: [String: Any], _ expected: UUID) -> Bool {
        uuid(from: info["VolumeUUID"]) == expected
    }
}

enum ParsedMountPoint: Equatable, Sendable {
    case none
    case local(String)
    case malformed
}

enum DiskValidation {
    static func parseMountPoint(_ info: [String: Any]) -> ParsedMountPoint {
        guard let value = info["MountPoint"] else { return .none }
        guard let raw = value as? String else { return .malformed }
        if raw.isEmpty { return .none }
        guard raw.hasPrefix("/Volumes/"), raw.count > "/Volumes/".count,
              !raw.hasSuffix("/"),
              raw.unicodeScalars.allSatisfy({ $0.value >= 0x20 && $0.value != 0x7F }) else {
            return .malformed
        }
        let components = raw.split(separator: "/", omittingEmptySubsequences: false)
        guard components.count == 3,
              components[0].isEmpty,
              components[1] == "Volumes",
              let name = components.last,
              !name.isEmpty, name != ".", name != ".." else {
            return .malformed
        }
        let normalized = URL(fileURLWithPath: raw).standardizedFileURL.path
        guard normalized == raw else { return .malformed }
        return .local(raw)
    }

    static func normalizedMountPoint(_ info: [String: Any]) -> String? {
        if case .local(let path) = parseMountPoint(info) { return path }
        return nil
    }

    static func explicitMountMode(_ info: [String: Any]) -> MountMode? {
        let legacyReadOnly = info["VolumeReadOnly"] as? Bool
        let currentReadOnly = info["ReadOnlyVolume"] as? Bool
        if let legacyReadOnly, let currentReadOnly, legacyReadOnly != currentReadOnly { return nil }
        let readOnly = legacyReadOnly ?? currentReadOnly
        let writable = info["WritableVolume"] as? Bool
        if let readOnly, let writable, readOnly == writable { return nil }
        let value: Bool
        if let readOnly {
            value = readOnly
        } else if let writable {
            value = !writable
        } else {
            return nil
        }
        return value ? .readOnly : .readWrite
    }

    private static func identifier(_ info: [String: Any]) -> String? {
        guard let id = info["DeviceIdentifier"] as? String, DiskIdentity.validNode(id) else { return nil }
        return id
    }

    private static func deviceNodeMatches(_ info: [String: Any], _ node: String) -> Bool {
        guard let deviceNode = info["DeviceNode"] as? String else { return true }
        return deviceNode == "/dev/\(node)"
    }

    private static func isExFAT(_ info: [String: Any]) -> Bool {
        if let type = info["FilesystemType"] as? String, !type.isEmpty {
            return type.lowercased() == "exfat"
        }
        return (info["FilesystemPersonality"] as? String)?.lowercased() == "exfat"
    }

    private static func isExternal(_ info: [String: Any]) -> Bool {
        let internalFlag = info["Internal"] as? Bool
        let location = info["DeviceLocation"] as? String
        if internalFlag == true { return false }
        if let location, location != "External" { return false }
        return internalFlag == false || location == "External"
    }

    private static func isWholeDisk(_ info: [String: Any]) -> Bool {
        (info["WholeDisk"] as? Bool) == true || (info["Whole"] as? Bool) == true
    }

    private static func isUnmounted(_ info: [String: Any]) throws -> Bool {
        if let value = info["Mounted"], !(value is Bool) {
            throw DiskSafetyError.invalidMountPoint("Champ Mounted invalide.")
        }
        let mounted = info["Mounted"] as? Bool
        switch parseMountPoint(info) {
        case .none:
            if mounted == true {
                throw DiskSafetyError.invalidMountPoint("Mounted vaut true mais MountPoint est vide.")
            }
            return true
        case .local:
            if mounted == false {
                throw DiskSafetyError.invalidMountPoint("Mounted vaut false mais MountPoint est renseigné.")
            }
            return false
        case .malformed:
            throw DiskSafetyError.invalidMountPoint("MountPoint est malformé ou non local.")
        }
    }

    private static func mountedLocalPath(_ info: [String: Any]) throws -> String {
        if let value = info["Mounted"], !(value is Bool) {
            throw DiskSafetyError.invalidMountPoint("Champ Mounted invalide.")
        }
        let mounted = info["Mounted"] as? Bool
        switch parseMountPoint(info) {
        case .local(let path):
            if mounted == false {
                throw DiskSafetyError.invalidMountPoint("Mounted vaut false mais MountPoint est renseigné.")
            }
            return path
        case .malformed:
            throw DiskSafetyError.invalidMountPoint("MountPoint est malformé ou non local.")
        case .none:
            if mounted == true {
                throw DiskSafetyError.invalidMountPoint("Mounted vaut true mais MountPoint est vide.")
            }
            throw DiskSafetyError.mountNotConfirmed("Point de montage absent.")
        }
    }

    private static func checkIdentity(_ info: [String: Any], _ expected: VolumeIdentity) throws {
        guard identifier(info) == expected.node else {
            throw DiskSafetyError.identityChanged("Nœud attendu : \(expected.node).")
        }
        guard deviceNodeMatches(info, expected.node) else {
            throw DiskSafetyError.identityChanged("Le chemin /dev du volume ne correspond pas à \(expected.node).")
        }
        guard DiskIdentity.matchesUUID(info, expected.uuid) else {
            throw DiskSafetyError.identityChanged("UUID attendu : \(expected.uuid.uuidString).")
        }
    }

    private static func checkFormatAndExternal(_ info: [String: Any]) throws {
        guard isExFAT(info) else {
            throw DiskSafetyError.unsupported("Système de fichiers exFAT requis.")
        }
        guard isExternal(info) else {
            throw DiskSafetyError.unsupported("Volume externe requis.")
        }
        guard !isWholeDisk(info) else {
            throw DiskSafetyError.unsupported("Partition et non disque entier requis.")
        }
    }

    static func preAction(info: [String: Any], expected: VolumeIdentity, mode: MountMode) throws {
        try checkIdentity(info, expected)
        try checkFormatAndExternal(info)
        if (info["RepairRunning"] as? Bool) == true {
            throw DiskSafetyError.controlInProgress
        }
        guard try isUnmounted(info) else {
            throw DiskSafetyError.notUnmounted("Le volume est déjà monté.")
        }
        if mode == .readWrite {
            if (info["MediaReadOnly"] as? Bool) == true || (info["WritableMedia"] as? Bool) == false {
                throw DiskSafetyError.mediaReadOnly
            }
        }
    }

    static func mountCheck(info: [String: Any], expected: VolumeIdentity, mode: MountMode) throws -> MountConfirmation {
        try checkIdentity(info, expected)
        try checkFormatAndExternal(info)
        if (info["RepairRunning"] as? Bool) == true {
            throw DiskSafetyError.controlInProgress
        }
        let mountPoint = try mountedLocalPath(info)
        guard let actualMode = explicitMountMode(info) else {
            throw DiskSafetyError.mountNotConfirmed("Mode de montage non confirmé ou contradictoire.")
        }
        guard actualMode == mode else {
            let expectedMode = mode == .readOnly ? "lecture seule" : "lecture-écriture"
            throw DiskSafetyError.mountNotConfirmed("Mode \(expectedMode) demandé mais non obtenu.")
        }
        return MountConfirmation(identity: expected, mountPoint: mountPoint, mode: mode)
    }

    static func confirmedMount(byUUID: [String: Any], byMountPoint: [String: Any],
                               expected: VolumeIdentity, mode: MountMode) throws -> MountConfirmation {
        let first = try mountCheck(info: byUUID, expected: expected, mode: mode)
        let second = try mountCheck(info: byMountPoint, expected: expected, mode: mode)
        guard first.mountPoint == second.mountPoint else {
            throw DiskSafetyError.identityChanged("Les requêtes par UUID et par point de montage désignent des points différents.")
        }
        return first
    }

    static func unchanged(info: [String: Any], expected: VolumeIdentity) throws {
        try checkIdentity(info, expected)
        try checkFormatAndExternal(info)
    }
}

enum Shell {
    static func quote(_ value: String) -> String {
        "'" + value.replacingOccurrences(of: "'", with: "'\\''") + "'"
    }
}

struct ProcessOutput: Equatable, Sendable {
    let status: Int32
    let stdout: Data
    let stderr: Data
}

private final class BoundedPipeReader: @unchecked Sendable {
    private let handle: FileHandle
    private let limit: Int
    private let lock = NSLock()
    private var storage = Data()

    init(handle: FileHandle, limit: Int) {
        self.handle = handle
        self.limit = max(0, limit)
    }

    func drain() {
        while true {
            let chunk: Data?
            do {
                chunk = try handle.read(upToCount: 65536)
            } catch {
                break
            }
            guard let chunk, !chunk.isEmpty else { break }
            lock.lock()
            if storage.count < limit {
                storage.append(chunk.prefix(limit - storage.count))
            }
            lock.unlock()
        }
        try? handle.close()
    }

    var data: Data {
        lock.lock()
        defer { lock.unlock() }
        return storage
    }
}

enum ProcessRunner {
    static func run(executablePath: String, arguments: [String],
                    captureLimit: Int = 1_048_576) throws -> ProcessOutput {
        let process = Process()
        let output = Pipe()
        let errors = Pipe()
        process.executableURL = URL(fileURLWithPath: executablePath)
        process.arguments = arguments
        process.standardOutput = output
        process.standardError = errors
        try process.run()
        let outReader = BoundedPipeReader(handle: output.fileHandleForReading, limit: captureLimit)
        let errReader = BoundedPipeReader(handle: errors.fileHandleForReading, limit: captureLimit)
        let group = DispatchGroup()
        group.enter()
        DispatchQueue.global(qos: .userInitiated).async {
            outReader.drain()
            group.leave()
        }
        group.enter()
        DispatchQueue.global(qos: .userInitiated).async {
            errReader.drain()
            group.leave()
        }
        process.waitUntilExit()
        group.wait()
        return ProcessOutput(status: process.terminationStatus,
                             stdout: outReader.data, stderr: errReader.data)
    }
}

struct ManualRecovery: Equatable, Sendable {
    let verification: String
    let command: String
    let note: String
}

struct HelperInvocation: Equatable, Sendable {
    enum Action: Equatable, Sendable {
        case repair(uuid: UUID, node: String, job: UUID?)
        case mountReadOnly(uuid: UUID)
        case checkReadOnly(uuid: UUID)
    }

    let action: Action

    init(action: Action) throws {
        if case .repair(_, let node, _) = action, !DiskIdentity.validNode(node) {
            throw DiskSafetyError.invalidIdentity("Nœud de périphérique invalide pour la réparation.")
        }
        self.action = action
    }

    var uuid: UUID {
        switch action {
        case .repair(let uuid, _, _), .mountReadOnly(let uuid), .checkReadOnly(let uuid):
            return uuid
        }
    }

    var expectedNode: String? {
        if case .repair(_, let node, _) = action { return node }
        return nil
    }

    var mountMode: MountMode? {
        switch action {
        case .repair: return .readWrite
        case .mountReadOnly: return .readOnly
        case .checkReadOnly: return nil
        }
    }

    var arguments: [String] {
        switch action {
        case .repair(let uuid, let node, let job):
            if let job {
                return ["repair-disk", uuid.uuidString, node, job.uuidString]
            }
            return ["repair-disk", uuid.uuidString]
        case .mountReadOnly(let uuid):
            return ["mount-ro", uuid.uuidString]
        case .checkReadOnly(let uuid):
            return ["check-disk", uuid.uuidString]
        }
    }

    func manualRecovery(helperPath: String, expectedNode: String? = nil) -> ManualRecovery {
        let node = (self.expectedNode ?? expectedNode).flatMap {
            DiskIdentity.validNode($0) ? $0 : nil
        }
        let nodeText = node ?? "diskNsN"
        let verification = "/usr/sbin/diskutil info -plist \(uuid.uuidString)"
        let command = "/usr/bin/sudo \(Shell.quote(helperPath)) \(arguments.joined(separator: " "))"
        let note = "Commande à vérifier puis à exécuter toi-même dans Terminal. Contrôle avec diskutil que DeviceIdentifier = \(nodeText), VolumeUUID = \(uuid.uuidString), Internal = false et l’état de montage actuel. ExFix n’exécute jamais cette commande automatiquement ; après un échec, vérifie d’abord l’état du volume et n’enchaîne pas une nouvelle écriture sans confirmation."
        return ManualRecovery(verification: verification, command: command, note: note)
    }
}

enum TerminalTools {
    static let bash = "/bin/bash"
    static let open = "/usr/bin/open"
    static let sudo = "/usr/bin/sudo"
    static let tee = "/usr/bin/tee"
    static let mv = "/bin/mv"
    static let printf = "/usr/bin/printf"
    static let terminalApp = "/System/Applications/Utilities/Terminal.app"
    static let terminalExecutable = "/System/Applications/Utilities/Terminal.app/Contents/MacOS/Terminal"

    static var requiredExecutables: [String] {
        [bash, open, sudo, tee, mv, printf, terminalExecutable]
    }

    static func validate() throws -> String {
        let fm = FileManager.default
        for path in requiredExecutables {
            var isDirectory: ObjCBool = false
            guard fm.fileExists(atPath: path, isDirectory: &isDirectory),
                  !isDirectory.boolValue,
                  fm.isExecutableFile(atPath: path) else {
                throw DiskSafetyError.helperUnavailable
            }
        }
        return terminalApp
    }
}

struct TerminalJob: Equatable, Sendable {
    let id: UUID
    let invocation: HelperInvocation
    let directory: URL
    let script: String
    let manual: ManualRecovery

    var scriptURL: URL { directory.appending(path: "run.command") }
    var resultURL: URL { directory.appending(path: "result") }
    var outputURL: URL { directory.appending(path: "output") }
    var startedURL: URL { directory.appending(path: "started") }
}

enum TerminalJobBuilder {
    static func make(helperPath: String, invocation: HelperInvocation, expectedNode: String? = nil,
                     id: UUID = UUID(), directory: URL) throws -> TerminalJob {
        guard helperPath.hasPrefix("/"),
              !helperPath.contains("\0"),
              !helperPath.contains("\n"),
              !helperPath.contains("\r") else {
            throw DiskSafetyError.helperUnavailable
        }
        let node = invocation.expectedNode ?? expectedNode
        if let node, !DiskIdentity.validNode(node) {
            throw DiskSafetyError.invalidIdentity("Nœud de périphérique invalide.")
        }
        let resultPath = directory.appending(path: "result").path
        let outputPath = directory.appending(path: "output").path
        let startedPath = directory.appending(path: "started").path
        let command = ([helperPath] + invocation.arguments).map(Shell.quote).joined(separator: " ")
        let script = """
        #!\(TerminalTools.bash)
        umask 077
        result=\(Shell.quote(resultPath))
        output=\(Shell.quote(outputPath))
        started=\(Shell.quote(startedPath))
        write_status() {
          local code="$1"
          local tmp="${result}.tmp.$$"
          \(TerminalTools.printf) '%s\\n' "$code" > "$tmp" && \(TerminalTools.mv) -f "$tmp" "$result"
        }
        trap 'write_status 130; exit 130' INT
        trap 'write_status 143; exit 143' TERM HUP
        \(TerminalTools.printf) '%s\\n' "$$" > "${started}.tmp.$$" && \(TerminalTools.mv) -f "${started}.tmp.$$" "$started"
        \(TerminalTools.sudo) -- \(command) 2>&1 | \(TerminalTools.tee) "$output"
        status=${PIPESTATUS[0]}
        write_status "$status"
        exit "$status"
        """
        let manual = invocation.manualRecovery(helperPath: helperPath, expectedNode: node)
        return TerminalJob(id: id, invocation: invocation, directory: directory, script: script, manual: manual)
    }
}

enum HelperLocator {
    static func locate(bundleURL: URL = Bundle.main.bundleURL) throws -> String {
        let fm = FileManager.default
        let candidate = bundleURL.appending(path: "Contents/Helpers/exfix")
        guard let values = try? candidate.resourceValues(forKeys: [.isSymbolicLinkKey, .isRegularFileKey]),
              values.isSymbolicLink != true,
              values.isRegularFile == true,
              fm.isExecutableFile(atPath: candidate.path) else {
            throw DiskSafetyError.helperUnavailable
        }
        let resolvedBundle = bundleURL.resolvingSymlinksInPath().standardizedFileURL
        let expectedDirectory = resolvedBundle.appending(path: "Contents/Helpers").standardizedFileURL
        let resolved = candidate.resolvingSymlinksInPath().standardizedFileURL
        guard resolved.deletingLastPathComponent().path == expectedDirectory.path,
              resolved.lastPathComponent == "exfix" else {
            throw DiskSafetyError.helperUnavailable
        }
        return resolved.path
    }
}

enum TerminalLauncher {
    static func launch(_ job: TerminalJob) throws {
        let terminalApp = try TerminalTools.validate()
        let fm = FileManager.default
        try fm.createDirectory(at: job.directory, withIntermediateDirectories: true,
                               attributes: [.posixPermissions: 0o700])
        try fm.setAttributes([.posixPermissions: 0o700], ofItemAtPath: job.directory.path)
        try Data(job.script.utf8).write(to: job.scriptURL, options: .atomic)
        try fm.setAttributes([.posixPermissions: 0o700], ofItemAtPath: job.scriptURL.path)
        let process = Process()
        let errors = Pipe()
        process.executableURL = URL(fileURLWithPath: TerminalTools.open)
        process.arguments = ["-a", terminalApp, job.scriptURL.path]
        process.standardOutput = FileHandle.nullDevice
        process.standardError = errors
        try process.run()
        let data = errors.fileHandleForReading.readDataToEndOfFile()
        process.waitUntilExit()
        guard process.terminationStatus == 0 else {
            let message = String(decoding: data, as: UTF8.self).trimmingCharacters(in: .whitespacesAndNewlines)
            throw DiskSafetyError.helperFailed(message.isEmpty ? "Ouverture du Terminal impossible." : message)
        }
    }
}

enum TerminalWaitDecision: Equatable, Sendable {
    case finished(Int32)
    case waiting
    case uncertain(String)
    case cancelled
}

enum TerminalTracking {
    static func parseResult(_ text: String?) -> Int32? {
        guard let text else { return nil }
        let trimmed = text.trimmingCharacters(in: .whitespacesAndNewlines)
        guard !trimmed.isEmpty, let value = Int32(trimmed) else { return nil }
        return value
    }

    static func parsePID(_ text: String?) -> Int32? {
        guard let text else { return nil }
        let trimmed = text.trimmingCharacters(in: .whitespacesAndNewlines)
        guard !trimmed.isEmpty, let value = Int32(trimmed), value > 0 else { return nil }
        return value
    }

    static func resultText(at url: URL) -> String? {
        try? String(contentsOf: url, encoding: .utf8)
    }

    static func startedText(at url: URL) -> String? {
        try? String(contentsOf: url, encoding: .utf8)
    }

    static func result(at url: URL) -> Int32? {
        parseResult(resultText(at: url))
    }

    static func readPID(at url: URL) -> Int32? {
        parsePID(startedText(at: url))
    }

    static func output(at url: URL) -> String {
        (try? String(contentsOf: url, encoding: .utf8)) ?? ""
    }

    static func processIsAlive(_ pid: Int32) -> Bool {
        guard pid > 0 else { return false }
        if kill(pid, 0) == 0 { return true }
        return errno == EPERM
    }

    static func poll(cancelled: Bool,
                     result: () -> String?,
                     started: () -> String?,
                     alive: (Int32) -> Bool) -> TerminalWaitDecision {
        if cancelled { return .cancelled }
        if let status = parseResult(result()) { return .finished(status) }
        guard let pidText = started(), let pid = parsePID(pidText), !alive(pid) else {
            return .waiting
        }
        // Le processus peut avoir écrit son résultat juste avant de disparaître :
        // relire le fichier après sa mort avant de conclure à un statut incertain.
        if let status = parseResult(result()) { return .finished(status) }
        return .uncertain("Résultat absent ou illisible après disparition du Terminal (PID \(pid)).")
    }

    static func removeDirectory(_ directory: URL) {
        try? FileManager.default.removeItem(at: directory)
    }
}

enum FailurePhase: Sendable {
    case inspection
    case action
}

enum HelperDiagnostic {
    private static func hasErrorCode(_ text: String, _ code: String) -> Bool {
        text.range(of: "\\b\(code)\\b", options: .regularExpression) != nil
    }

    private static func isCancellation(_ lower: String) -> Bool {
        let markers = [
            "user canceled", "user cancelled", "canceled", "cancelled", "annul",
            "not authorized", "authorization was denied", "no password was provided",
            "a password is required", "no password",
        ]
        return markers.contains { lower.contains($0) }
    }

    static func classify(output: String, exitCode: Int32, phase: FailurePhase) -> DiskSafetyError? {
        guard exitCode != 0 else { return nil }
        let text = output.trimmingCharacters(in: .whitespacesAndNewlines)
        let lower = text.lowercased()
        let summary = text.count > 2000 ? String(text.suffix(2000)) : text
        if exitCode == 143 || exitCode == 129 {
            return .outcomeUncertain("Terminal fermé ou interrompu (code \(exitCode)).")
        }
        if exitCode == 130 || isCancellation(lower) {
            let detail: String
            if exitCode == 130 {
                detail = "Interruption demandée (SIGINT)."
            } else if summary.isEmpty {
                detail = "Autorisation refusée ou annulée."
            } else {
                detail = "L’autorisation a été refusée ou annulée."
            }
            return .cancelled(detail)
        }
        if hasErrorCode(lower, "os error 1") || lower.contains("operation not permitted") {
            if phase == .inspection {
                return .inspectionDenied("EPERM (os error 1).")
            }
            return .actionDenied("EPERM (os error 1).")
        }
        if hasErrorCode(lower, "os error 13") || lower.contains("permission denied") {
            if phase == .inspection {
                return .inspectionDenied("EACCES (os error 13).")
            }
            return .actionPermissionDenied("EACCES (os error 13).")
        }
        if hasErrorCode(lower, "os error 5") || lower.contains("input/output error") {
            let whereText = phase == .inspection ? "l’inspection" : "l’action"
            return .ioFailure("EIO (os error 5) pendant \(whereText).")
        }
        if phase == .inspection {
            return .inspectionFailed(summary.isEmpty ? "diskutil a échoué (code \(exitCode))." : summary)
        }
        if lower.contains("refus") || lower.contains("refused") || lower.contains("incohérent")
            || lower.contains("invalide") || lower.contains("requise") {
            return .helperRefused(summary.isEmpty ? "Refus du helper (code \(exitCode))." : summary)
        }
        return .helperFailed(summary.isEmpty ? "Le helper a échoué (code \(exitCode))." : summary)
    }
}

enum ActionReport {
    static func failure(_ error: DiskSafetyError, output: String, helperStarted: Bool) -> String {
        var text = error.localizedDescription
        if helperStarted {
            if !output.isEmpty {
                text += "\n\nSortie du helper :\n\(output)"
            }
        } else {
            text += "\n\nAucun lancement du helper n’a eu lieu."
        }
        return text
    }
}

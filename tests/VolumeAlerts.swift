import Foundation

func failure(_ body: () throws -> Void) -> DiskSafetyError? {
    do {
        try body()
        return nil
    } catch let error as DiskSafetyError {
        return error
    } catch {
        preconditionFailure("Erreur inattendue : \(error)")
    }
}

func isActionDenied(_ error: DiskSafetyError?) -> Bool {
    if case .actionDenied = error { return true }
    return false
}

func isActionPermissionDenied(_ error: DiskSafetyError?) -> Bool {
    if case .actionPermissionDenied = error { return true }
    return false
}

func isInspectionDenied(_ error: DiskSafetyError?) -> Bool {
    if case .inspectionDenied = error { return true }
    return false
}

func isIOFailure(_ error: DiskSafetyError?) -> Bool {
    if case .ioFailure = error { return true }
    return false
}

func isCancelled(_ error: DiskSafetyError?) -> Bool {
    if case .cancelled = error { return true }
    return false
}

func isControlInProgress(_ error: DiskSafetyError?) -> Bool {
    if case .controlInProgress = error { return true }
    return false
}

func isMountNotConfirmed(_ error: DiskSafetyError?) -> Bool {
    if case .mountNotConfirmed = error { return true }
    return false
}

func isIdentityChanged(_ error: DiskSafetyError?) -> Bool {
    if case .identityChanged = error { return true }
    return false
}

func isInvalidIdentity(_ error: DiskSafetyError?) -> Bool {
    if case .invalidIdentity = error { return true }
    return false
}

func isHelperRefused(_ error: DiskSafetyError?) -> Bool {
    if case .helperRefused = error { return true }
    return false
}

func isInvalidMountPoint(_ error: DiskSafetyError?) -> Bool {
    if case .invalidMountPoint = error { return true }
    return false
}

func isOutcomeUncertain(_ error: DiskSafetyError?) -> Bool {
    if case .outcomeUncertain = error { return true }
    return false
}

@main
struct TestVolumeAlerts {
    @MainActor static func main() {
        let uuid = UUID()
        let job = UUID()
        let node = "disk999s2"
        func disk(_ id: String = "disk999s2", format: String = "exfat", mounted: Bool = false,
                  identity: UUID? = nil, writable: Bool = true, checking: Bool = false) -> Volume {
            Volume(id: id, name: "Synthetic", format: format, mounted: mounted,
                   uuid: identity ?? uuid, writable: writable, checking: checking)
        }

        var alerts = VolumeAlerts()
        precondition(alerts.next(in: [disk(checking: true)]) == nil)
        precondition(alerts.next(in: [disk()])?.uuid == uuid)
        precondition(alerts.next(in: [disk()]) == nil)
        alerts.remove("disk999s2")
        precondition(alerts.next(in: [disk()])?.uuid == uuid)
        precondition(alerts.next(in: []) == nil)
        precondition(alerts.next(in: [disk(mounted: true)]) == nil)
        precondition(alerts.next(in: [disk()]) == nil)
        let other = UUID()
        precondition(alerts.next(in: [disk(identity: other)])?.uuid == other)
        let unidentified = Volume(id: "disk999s2", name: "Synthetic", format: "exfat",
                                  mounted: false, uuid: nil, writable: true, checking: false)
        precondition(alerts.next(in: [disk(format: "apfs"), disk(writable: false), disk("disk999"),
                                     disk("disk99s2;"), unidentified]) == nil)
        let pair = [disk(), disk("disk998s1", identity: other)]
        precondition(alerts.next(in: pair)?.uuid == uuid)
        precondition(alerts.next(in: pair)?.uuid == other)
        precondition(alerts.next(in: pair) == nil)

        // Une vérification Apple active bloque toute nouvelle tentative, sans nouvel alert.
        alerts.remove("disk999s2")
        alerts.remove("disk998s1")
        let checkingPair = [disk(checking: true), disk("disk998s1", identity: other, checking: true)]
        precondition(alerts.next(in: checkingPair) == nil)
        precondition(alerts.next(in: [disk(), disk("disk998s1", identity: other)])?.uuid == uuid)

        let monitor = DiskMonitor.shared
        for value in 0...100 {
            monitor.progress = value
            precondition(!monitor.phase.isEmpty)
            precondition(monitor.phase.contains("confirmé") == (value == 100))
        }

        let identity = try! VolumeIdentity(node: node, uuid: uuid)

        func info(id: String = node, identity: UUID = uuid, mounted: Bool = false,
                  mountPoint: String = "", readOnly: Bool? = false,
                  internalFlag: Bool = false, format: String = "exfat",
                  deviceNode: String? = "/dev/disk999s2", whole: Bool = false,
                  mediaReadOnly: Bool = false, repairRunning: Bool? = nil) -> [String: Any] {
            var value: [String: Any] = [
                "DeviceIdentifier": id,
                "DeviceNode": deviceNode ?? "/dev/\(id)",
                "VolumeUUID": identity.uuidString,
                "FilesystemType": format,
                "DeviceLocation": internalFlag ? "Internal" : "External",
                "Internal": internalFlag,
                "Mounted": mounted,
                "MountPoint": mountPoint,
                "Whole": whole,
                "WritableMedia": !mediaReadOnly,
                "MediaReadOnly": mediaReadOnly,
            ]
            if let readOnly {
                value["VolumeReadOnly"] = readOnly
                value["WritableVolume"] = !readOnly
            }
            if let repairRunning { value["RepairRunning"] = repairRunning }
            return value
        }

        // Validation avant action : UUID + nœud + externe + exFAT + démonté + support.
        precondition(failure {
            try DiskValidation.preAction(info: info(), expected: identity, mode: .readWrite)
        } == nil)
        precondition(failure {
            try DiskValidation.preAction(info: info(), expected: identity, mode: .readOnly)
        } == nil)
        precondition(isIdentityChanged(failure {
            try DiskValidation.preAction(info: info(identity: other), expected: identity, mode: .readWrite)
        }))
        precondition(isIdentityChanged(failure {
            try DiskValidation.preAction(info: info(id: "disk999s3"), expected: identity, mode: .readWrite)
        }))
        precondition(isIdentityChanged(failure {
            try DiskValidation.preAction(info: info(deviceNode: "/dev/disk999s3"), expected: identity, mode: .readWrite)
        }))
        precondition(failure {
            try DiskValidation.preAction(info: info(internalFlag: true), expected: identity, mode: .readWrite)
        } != nil)
        precondition(failure {
            try DiskValidation.preAction(info: info(format: "apfs"), expected: identity, mode: .readWrite)
        } != nil)
        precondition(failure {
            try DiskValidation.preAction(info: info(whole: true), expected: identity, mode: .readWrite)
        } != nil)
        precondition(failure {
            try DiskValidation.preAction(info: info(mounted: true, mountPoint: "/Volumes/Synthetic"),
                                         expected: identity, mode: .readWrite)
        } != nil)
        precondition(failure {
            try DiskValidation.preAction(info: info(mediaReadOnly: true), expected: identity, mode: .readWrite)
        } != nil)
        precondition(isControlInProgress(failure {
            try DiskValidation.preAction(info: info(repairRunning: true), expected: identity, mode: .readWrite)
        }))
        precondition(failure {
            _ = try VolumeIdentity(node: "disk999s2; rm -rf /", uuid: uuid)
        } != nil)

        // Formes réelles de diskutil info -plist : Mounted absent, WholeDisk, WritableVolume.
        var realBefore = info()
        realBefore["Mounted"] = nil
        realBefore["Whole"] = nil
        realBefore["WholeDisk"] = false
        realBefore["WritableMedia"] = nil
        realBefore["MediaReadOnly"] = nil
        realBefore["VolumeReadOnly"] = nil
        realBefore["WritableVolume"] = nil
        precondition(failure {
            try DiskValidation.preAction(info: realBefore, expected: identity, mode: .readWrite)
        } == nil)
        var missingMountPath = realBefore
        missingMountPath["MountPoint"] = nil
        precondition(failure {
            try DiskValidation.preAction(info: missingMountPath, expected: identity, mode: .readWrite)
        } == nil)
        var wholeDisk = info()
        wholeDisk["Whole"] = nil
        wholeDisk["WholeDisk"] = true
        precondition(failure {
            try DiskValidation.preAction(info: wholeDisk, expected: identity, mode: .readWrite)
        } != nil)

        let realRW = ["DeviceIdentifier": node, "DeviceNode": "/dev/\(node)",
                      "VolumeUUID": uuid.uuidString, "FilesystemType": "exfat",
                      "Internal": false, "MountPoint": "/Volumes/Synthetic",
                      "WritableVolume": true] as [String: Any]
        let realRO = ["DeviceIdentifier": node, "DeviceNode": "/dev/\(node)",
                      "VolumeUUID": uuid.uuidString, "FilesystemType": "exfat",
                      "Internal": false, "MountPoint": "/Volumes/Synthetic",
                      "WritableVolume": false] as [String: Any]
        let confirmedRealRW = try! DiskValidation.confirmedMount(
            byUUID: realRW, byMountPoint: realRW, expected: identity, mode: .readWrite)
        precondition(confirmedRealRW.mountPoint == "/Volumes/Synthetic")
        let confirmedRealRO = try! DiskValidation.confirmedMount(
            byUUID: realRO, byMountPoint: realRO, expected: identity, mode: .readOnly)
        precondition(confirmedRealRO.mode == .readOnly)
        precondition(failure {
            _ = try DiskValidation.confirmedMount(byUUID: realRW, byMountPoint: realRW,
                                                  expected: identity, mode: .readOnly)
        } != nil)
        var noExplicitMode = realRW
        noExplicitMode["WritableVolume"] = nil
        precondition(failure {
            _ = try DiskValidation.confirmedMount(byUUID: noExplicitMode, byMountPoint: noExplicitMode,
                                                  expected: identity, mode: .readWrite)
        } != nil)

        // Contradictions Mounted/MountPoint et chemins non locaux ou malformés.
        let mountedWithoutPath = info(mounted: true)
        precondition(isInvalidMountPoint(failure {
            try DiskValidation.preAction(info: mountedWithoutPath, expected: identity, mode: .readWrite)
        }))
        precondition(isInvalidMountPoint(failure {
            _ = try DiskValidation.confirmedMount(byUUID: mountedWithoutPath, byMountPoint: mountedWithoutPath,
                                                  expected: identity, mode: .readWrite)
        }))
        let unmountedWithPath = info(mounted: false, mountPoint: "/Volumes/Synthetic", readOnly: false)
        precondition(isInvalidMountPoint(failure {
            try DiskValidation.preAction(info: unmountedWithPath, expected: identity, mode: .readOnly)
        }))
        precondition(isInvalidMountPoint(failure {
            _ = try DiskValidation.confirmedMount(byUUID: unmountedWithPath, byMountPoint: unmountedWithPath,
                                                  expected: identity, mode: .readWrite)
        }))
        var mountedWithoutMode = info(mountPoint: "/Volumes/Synthetic", readOnly: nil)
        mountedWithoutMode["Mounted"] = nil
        mountedWithoutMode["VolumeReadOnly"] = nil
        precondition(failure {
            _ = try DiskValidation.confirmedMount(byUUID: mountedWithoutMode, byMountPoint: mountedWithoutMode,
                                                  expected: identity, mode: .readWrite)
        } != nil)
        let malformedPaths = ["Volumes/Synthetic", "/Network/Synthetic", "/private/tmp/Synthetic",
                              "/Volumes/../Synthetic", "/Volumes/Synthetic/Sub", "/Volumes//Synthetic",
                              "/Volumes/Synthetic/", "/Volumes/", "/Volumes/.", "/Volumes/..",
                              "smb://server/share", "/Volumes/Syn\nthetic"]
        for badPath in malformedPaths {
            var candidate = realRW
            candidate["MountPoint"] = badPath
            precondition(isInvalidMountPoint(failure {
                _ = try DiskValidation.confirmedMount(byUUID: candidate, byMountPoint: candidate,
                                                      expected: identity, mode: .readWrite)
            }), "Chemin accepté à tort : \(badPath)")
            var beforeCandidate = info(mounted: true, mountPoint: "", readOnly: false)
            beforeCandidate["Mounted"] = nil
            beforeCandidate["MountPoint"] = badPath
            precondition(failure {
                try DiskValidation.preAction(info: beforeCandidate, expected: identity, mode: .readWrite)
            } != nil, "Chemin accepté avant action : \(badPath)")
        }

        // Confirmation par UUID ET point de montage, avec le mode explicitement demandé.
        let mount = "/Volumes/Synthetic"
        let rw = info(mounted: true, mountPoint: mount, readOnly: false)
        let ro = info(mounted: true, mountPoint: mount, readOnly: true)
        let confirmedRW = try! DiskValidation.confirmedMount(
            byUUID: rw, byMountPoint: rw, expected: identity, mode: .readWrite)
        precondition(confirmedRW.mountPoint == mount && confirmedRW.mode == .readWrite)
        let confirmedRO = try! DiskValidation.confirmedMount(
            byUUID: ro, byMountPoint: ro, expected: identity, mode: .readOnly)
        precondition(confirmedRO.mountPoint == mount && confirmedRO.mode == .readOnly)
        var currentKeyRW = rw
        currentKeyRW["VolumeReadOnly"] = nil
        currentKeyRW["WritableVolume"] = nil
        currentKeyRW["ReadOnlyVolume"] = false
        precondition(try! DiskValidation.confirmedMount(
            byUUID: currentKeyRW, byMountPoint: currentKeyRW,
            expected: identity, mode: .readWrite).mode == .readWrite)
        var currentKeyRO = ro
        currentKeyRO["VolumeReadOnly"] = nil
        currentKeyRO["WritableVolume"] = nil
        currentKeyRO["ReadOnlyVolume"] = true
        precondition(try! DiskValidation.confirmedMount(
            byUUID: currentKeyRO, byMountPoint: currentKeyRO,
            expected: identity, mode: .readOnly).mode == .readOnly)
        var onlyWritable = rw
        onlyWritable["VolumeReadOnly"] = nil
        onlyWritable["WritableVolume"] = true
        precondition(try! DiskValidation.confirmedMount(
            byUUID: onlyWritable, byMountPoint: onlyWritable,
            expected: identity, mode: .readWrite).mode == .readWrite)
        var conflictingKeys = rw
        conflictingKeys["ReadOnlyVolume"] = true
        precondition(isMountNotConfirmed(failure {
            _ = try DiskValidation.confirmedMount(
                byUUID: conflictingKeys, byMountPoint: conflictingKeys,
                expected: identity, mode: .readWrite)
        }))
        precondition(isMountNotConfirmed(failure {
            _ = try DiskValidation.confirmedMount(byUUID: ro, byMountPoint: ro, expected: identity, mode: .readWrite)
        }))
        precondition(isMountNotConfirmed(failure {
            _ = try DiskValidation.confirmedMount(byUUID: rw, byMountPoint: rw, expected: identity, mode: .readOnly)
        }))
        precondition(isMountNotConfirmed(failure {
            _ = try DiskValidation.confirmedMount(byUUID: rw, byMountPoint: ro, expected: identity, mode: .readWrite)
        }))
        precondition(isIdentityChanged(failure {
            _ = try DiskValidation.confirmedMount(byUUID: info(identity: other, mounted: true, mountPoint: mount, readOnly: false),
                                              byMountPoint: rw, expected: identity, mode: .readWrite)
        }))
        precondition(isIdentityChanged(failure {
            _ = try DiskValidation.confirmedMount(byUUID: rw,
                                              byMountPoint: info(id: "disk999s3", mounted: true, mountPoint: mount, readOnly: false),
                                              expected: identity, mode: .readWrite)
        }))
        precondition(isIdentityChanged(failure {
            _ = try DiskValidation.confirmedMount(byUUID: rw,
                                              byMountPoint: info(mounted: true, mountPoint: "/Volumes/Other", readOnly: false),
                                              expected: identity, mode: .readWrite)
        }))
        precondition(isMountNotConfirmed(failure {
            var contradictory = rw
            contradictory["WritableVolume"] = false // VolumeReadOnly=false + WritableVolume=false
            _ = try DiskValidation.confirmedMount(byUUID: contradictory, byMountPoint: contradictory,
                                              expected: identity, mode: .readWrite)
        }))
        precondition(isControlInProgress(failure {
            _ = try DiskValidation.confirmedMount(byUUID: info(mounted: true, mountPoint: mount, readOnly: false, repairRunning: true),
                                              byMountPoint: info(mounted: true, mountPoint: mount, readOnly: false),
                                              expected: identity, mode: .readWrite)
        }))
        precondition(failure {
            _ = try DiskValidation.confirmedMount(byUUID: info(mounted: false), byMountPoint: info(mounted: false),
                                              expected: identity, mode: .readWrite)
        } != nil)

        // Contrat CLI Rust et recours manuel sûr, sans nom de volume dans le shell.
        let repair = try! HelperInvocation(action: .repair(uuid: uuid, node: node, job: job))
        precondition(repair.arguments == ["repair-disk", uuid.uuidString, node, job.uuidString])
        let manualRepair = repair.manualRecovery(
            helperPath: "/Applications/Ex Fix's.app/Contents/Helpers/exfix")
        precondition(manualRepair.command.contains("'/Applications/Ex Fix'\\''s.app/Contents/Helpers/exfix'"))
        precondition(manualRepair.command.contains("repair-disk \(uuid.uuidString) \(node) \(job.uuidString)"))
        precondition(manualRepair.verification.contains("diskutil info -plist \(uuid.uuidString)"))
        precondition(manualRepair.note.contains(node))
        precondition(!manualRepair.command.contains("Synthetic"))
        precondition(!manualRepair.verification.contains("Synthetic"))
        let manualRepairNoJob = try! HelperInvocation(action: .repair(uuid: uuid, node: node, job: nil))
        precondition(manualRepairNoJob.arguments == ["repair-disk", uuid.uuidString])
        let mountOnly = try! HelperInvocation(action: .mountReadOnly(uuid: uuid))
        precondition(mountOnly.arguments == ["mount-ro", uuid.uuidString])
        let checkOnly = try! HelperInvocation(action: .checkReadOnly(uuid: uuid))
        precondition(checkOnly.arguments == ["check-disk", uuid.uuidString])
        precondition(isInvalidIdentity(failure {
            _ = try HelperInvocation(action: .repair(uuid: uuid, node: "disk999s2; rm -rf /", job: job))
        }))
        precondition(Shell.quote("a b'c") == "'a b'\\''c'")

        let directory = URL(fileURLWithPath: "/private/tmp/exfix-test-\(UUID().uuidString)")
        let jobURL = try! TerminalJobBuilder.make(
            helperPath: "/Applications/Ex Fix's.app/Contents/Helpers/exfix",
            invocation: checkOnly, expectedNode: node, id: job, directory: directory)
        let script = jobURL.script
        precondition(script.hasPrefix("#!/bin/bash\n"))
        precondition(script.contains("umask 077"))
        precondition(script.contains("/usr/bin/sudo --"))
        precondition(script.contains("check-disk"))
        precondition(script.contains(uuid.uuidString))
        precondition(!script.contains(node))
        precondition(jobURL.manual.note.contains(node))
        precondition(jobURL.manual.verification.contains(uuid.uuidString))
        precondition(script.contains("'/Applications/Ex Fix'\\''s.app/Contents/Helpers/exfix'"))
        precondition(script.contains("write_status"))
        precondition(script.contains("started"))
        precondition(script.contains("PIPESTATUS"))
        precondition(script.contains(TerminalTools.bash))
        precondition(script.contains(TerminalTools.sudo))
        precondition(script.contains(TerminalTools.tee))
        precondition(script.contains(TerminalTools.mv))
        precondition(script.contains(TerminalTools.printf))
        precondition(script.contains("\"$$\""))
        precondition(TerminalTools.requiredExecutables.allSatisfy { $0.hasPrefix("/") })
        precondition(TerminalTools.requiredExecutables.contains(TerminalTools.terminalExecutable))
        precondition(TerminalTools.terminalApp.hasPrefix("/"))
        precondition(!script.contains("\nsudo "), "sudo doit être un chemin absolu")
        precondition(!script.contains("\ntee "), "tee doit être un chemin absolu")
        precondition(!script.contains("\nmv "), "mv doit être un chemin absolu")
        precondition(!script.contains("\nprintf "), "printf doit être un chemin absolu")
        precondition(!manualRepair.note.contains("relance"))
        precondition(!manualRepair.note.contains("Réessaie"))
        precondition(!script.contains("fsck_exfat"))
        precondition(!script.contains("verifyVolume"))
        precondition(!script.contains("osascript"))
        precondition(!script.contains("do shell script"))
        precondition(!script.contains("administrator privileges"))
        precondition(!script.contains("diskutil mount"))
        precondition(!script.contains("Synthetic"))
        let mountJob = try! TerminalJobBuilder.make(
            helperPath: "/bin/echo", invocation: mountOnly, expectedNode: node, id: job, directory: directory)
        precondition(mountJob.script.contains("mount-ro"))
        precondition(mountJob.script.contains(uuid.uuidString))
        let repairJob = try! TerminalJobBuilder.make(
            helperPath: "/bin/echo", invocation: repair, expectedNode: node, id: job, directory: directory)
        precondition(repairJob.script.contains("repair-disk"))
        precondition(repairJob.script.contains(node))
        precondition(repairJob.script.contains(job.uuidString))
        precondition(repairJob.manual.command.contains("repair-disk \(uuid.uuidString) \(node) \(job.uuidString)"))
        precondition(failure {
            _ = try TerminalJobBuilder.make(helperPath: "relative/exfix", invocation: checkOnly,
                                            expectedNode: node, id: job, directory: directory)
        } != nil)

        // Diagnostic : inspection vs action, EPERM/EACCES/EIO, annulation, refus et statut incertain.
        precondition(HelperDiagnostic.classify(output: "", exitCode: 0, phase: .action) == nil)
        let denied = HelperDiagnostic.classify(output: "Error: Operation not permitted (os error 1)", exitCode: 1, phase: .action)
        precondition(isActionDenied(denied))
        precondition(denied?.localizedDescription.contains("EPERM") == true)
        precondition(denied?.localizedDescription.contains("inspection") == false)
        precondition(denied?.localizedDescription.contains("pas été modifié") == false)
        precondition(denied?.localizedDescription.contains("n’est pas confirmé") == true)
        precondition(denied?.localizedDescription.contains("relance l") == false)
        let deniedInspection = HelperDiagnostic.classify(output: "Error: Operation not permitted (os error 1)", exitCode: 1, phase: .inspection)
        precondition(isInspectionDenied(deniedInspection))
        precondition(deniedInspection?.localizedDescription.contains("inspection") == true)
        let permissionDenied = HelperDiagnostic.classify(
            output: "Error: Permission denied (os error 13)", exitCode: 1, phase: .action)
        precondition(isActionPermissionDenied(permissionDenied))
        precondition(permissionDenied?.localizedDescription.contains("pas été modifié") == false)
        precondition(permissionDenied?.localizedDescription.contains("n’est pas confirmé") == true)
        let ioFailure = HelperDiagnostic.classify(
            output: "Error: Input/output error (os error 5)", exitCode: 1, phase: .action)
        precondition(isIOFailure(ioFailure))
        precondition(ioFailure?.localizedDescription.contains("pas été modifié") == false)
        precondition(isIOFailure(HelperDiagnostic.classify(
            output: "Error: Input/output error (os error 5)", exitCode: 1, phase: .inspection)))
        let cancelled = HelperDiagnostic.classify(output: "", exitCode: 130, phase: .action)
        precondition(isCancelled(cancelled))
        precondition(cancelled?.localizedDescription.contains("pas été modifié") == false)
        precondition(isCancelled(HelperDiagnostic.classify(
            output: "execution error: User canceled. (-128)", exitCode: 1, phase: .action)))
        let refused = HelperDiagnostic.classify(
            output: "Réparation refusée : bitmap incohérent", exitCode: 1, phase: .action)
        precondition(isHelperRefused(refused))
        precondition(refused?.localizedDescription.contains("bitmap incohérent") == true)
        let closed = HelperDiagnostic.classify(output: "", exitCode: 143, phase: .action)
        precondition(isOutcomeUncertain(closed))
        precondition(closed?.localizedDescription.contains("incertain") == true)
        precondition(closed?.localizedDescription.contains("pas été modifié") == false)
        precondition(isOutcomeUncertain(HelperDiagnostic.classify(output: "", exitCode: 129, phase: .action)))
        let diskFailure = failure {
            throw DiskSafetyError.identityChanged("Volume remplacé")
        }
        precondition(diskFailure?.localizedDescription.contains("Volume remplacé") == true)
        let preserved = ActionReport.failure(
            .actionDenied("EPERM (os error 1)."),
            output: "SKII synthétique\nError: Operation not permitted",
            helperStarted: true)
        precondition(preserved.contains("SKII synthétique\nError: Operation not permitted"))
        precondition(preserved.contains("EPERM"))
        precondition(preserved.contains("Dernière phase") == false)
        precondition(preserved.contains("pas été modifié") == false)
        let notStarted = ActionReport.failure(
            .inspectionDenied("EPERM (os error 1)."),
            output: "fuite de statut précédent",
            helperStarted: false)
        precondition(notStarted.contains("Aucun lancement du helper n’a eu lieu."))
        precondition(notStarted.contains("fuite de statut précédent") == false)
        precondition(notStarted.contains("Dernière phase") == false)
        precondition(TerminalTracking.parseResult("0\n") == 0)
        precondition(TerminalTracking.parseResult("1\n") == 1)
        precondition(TerminalTracking.parseResult("") == nil)
        precondition(TerminalTracking.parseResult("not-a-number") == nil)
        precondition(TerminalTracking.parsePID("12345\n") == 12345)
        precondition(TerminalTracking.parsePID("0") == nil)
        precondition(TerminalTracking.parsePID("") == nil)

        // Course résultat/PID, résultat valide, résultat absent/illisible et annulation.
        precondition(TerminalTracking.poll(
            cancelled: false, result: { nil }, started: { "12345" }, alive: { _ in true }) == .waiting)
        var reads = 0
        let raced = TerminalTracking.poll(
            cancelled: false,
            result: { reads += 1; return reads == 1 ? nil : "0\n" },
            started: { "12345" },
            alive: { _ in false })
        precondition(raced == .finished(0))
        precondition(reads == 2)
        precondition(TerminalTracking.poll(
            cancelled: false, result: { "1\n" }, started: { "12345" }, alive: { _ in true }) == .finished(1))
        precondition(TerminalTracking.poll(
            cancelled: true, result: { "0\n" }, started: { "12345" }, alive: { _ in false }) == .cancelled)
        var absentIsUncertain = false
        if case .uncertain = TerminalTracking.poll(
            cancelled: false, result: { nil }, started: { "12345" }, alive: { _ in false }) {
            absentIsUncertain = true
        }
        precondition(absentIsUncertain)
        var unreadableIsUncertain = false
        if case .uncertain = TerminalTracking.poll(
            cancelled: false, result: { "illisible" }, started: { "12345" }, alive: { _ in false }) {
            unreadableIsUncertain = true
        }
        precondition(unreadableIsUncertain)

        // Nettoyage synthétique du répertoire de suivi, sans relance.
        let cleanup = FileManager.default.temporaryDirectory
            .appending(path: "ExFix-test-\(UUID().uuidString)")
        try! FileManager.default.createDirectory(at: cleanup, withIntermediateDirectories: true)
        try! Data("sortie synthétique".utf8).write(to: cleanup.appending(path: "output"))
        TerminalTracking.removeDirectory(cleanup)
        precondition(!FileManager.default.fileExists(atPath: cleanup.path))
        precondition(!FileManager.default.fileExists(
            atPath: cleanup.appending(path: "run.command").path))

        // Inspection externe synthétique, sans diskutil ni disque réel.
        let list: [String: Any] = [
            "AllDisksAndPartitions": [
                ["DeviceIdentifier": "disk999", "Partitions": [
                    ["DeviceIdentifier": node, "Content": "ExFAT"],
                    ["DeviceIdentifier": "disk999s3", "Content": "Microsoft Reserved"],
                ]],
                ["DeviceIdentifier": "disk998", "Partitions": [
                    ["DeviceIdentifier": "disk998s1", "Content": "ExFAT"],
                    ["DeviceIdentifier": "disk997s1", "Content": "ExFAT"],
                ]],
            ],
        ]
        let externalUUID = UUID()
        let volumes = try! Volume.parseExternal(list: list, info: { id in
            switch id {
            case node:
                return ["DeviceIdentifier": id, "Internal": false,
                        "VolumeName": "Synthetic", "FilesystemType": "exfat",
                        "MountPoint": "/Volumes/Synthetic", "VolumeUUID": externalUUID.uuidString,
                        "WritableMedia": true] as [String: Any]
            case "disk998s1":
                return ["DeviceIdentifier": id, "Internal": true,
                        "FilesystemType": "exfat"] as [String: Any]
            case "disk997s1":
                throw DiskSafetyError.inspectionFailed("disparu")
            default:
                throw DiskSafetyError.inspectionFailed("inattendu")
            }
        }, control: { id, _ in id == node })
        precondition(volumes.count == 1)
        precondition(volumes[0].id == node && volumes[0].name == "Synthetic")
        precondition(volumes[0].uuid == externalUUID && volumes[0].mounted)
        precondition(volumes[0].writable && volumes[0].checking)
        let deniedList: [String: Any] = [
            "AllDisksAndPartitions": [
                ["DeviceIdentifier": "disk996", "Partitions": [
                    ["DeviceIdentifier": "disk996s1", "Content": "ExFAT"],
                ]],
            ],
        ]
        precondition(isInspectionDenied(failure {
            _ = try Volume.parseExternal(list: deniedList, info: { _ in
                throw DiskSafetyError.inspectionDenied("EPERM")
            }, control: { _, _ in false })
        }))

        // Lecture concurrente stdout/stderr : stderr dépasse le tampon du pipe.
        let piped = try! ProcessRunner.run(
            executablePath: "/bin/sh",
            arguments: ["-c", "i=0; while [ $i -lt 4000 ]; do printf 'eeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeee' >&2; i=$((i+1)); done; printf ok"],
            captureLimit: 1024)
        precondition(piped.status == 0)
        precondition(String(decoding: piped.stdout, as: UTF8.self) == "ok")
        precondition(piped.stderr.count == 1024)

        print("Alertes, validation plist, identité, Terminal sûr, diagnostics et progression : OK")
    }
}

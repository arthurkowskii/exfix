import Foundation

@main
struct TestVolumeAlerts {
    @MainActor static func main() {
        let uuid = UUID()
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
        let monitor = DiskMonitor.shared
        for value in 0...100 {
            monitor.progress = value
            precondition(!monitor.phase.isEmpty)
            precondition(monitor.phase.contains("confirmé") == (value == 100))
        }
        print("Alertes, reconnexion, exclusions et étapes de progression : OK")
    }
}

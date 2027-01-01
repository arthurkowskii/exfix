use super::disk::{ClaimGuard, DiskInfo, Purpose};
use std::{
    cell::Cell,
    ffi::{c_char, c_int, c_void, CStr, CString},
    ptr,
    sync::atomic::{AtomicBool, Ordering},
    time::{Duration, Instant},
};

type Boolean = u8;
type CFAllocatorRef = *const c_void;
type CFStringRef = *const c_void;
type CFDictionaryRef = *const c_void;
type CFTypeRef = *const c_void;
type CFRunLoopRef = *mut c_void;
type DASessionRef = *mut c_void;
type DADiskRef = *mut c_void;
type DADissenterRef = *mut c_void;
type DADiskClaimCallback = unsafe extern "C" fn(DADiskRef, DADissenterRef, *mut c_void);
type DADiskClaimReleaseCallback = unsafe extern "C" fn(DADiskRef, *mut c_void) -> DADissenterRef;

const CF_STRING_ENCODING_UTF8: u32 = 0x0800_0100;
const RTLD_DEFAULT: *mut c_void = -2isize as *mut c_void;
const K_DA_RETURN_BUSY: i32 = 0xF8DA_0002u32 as i32;
static LIMITATION_WARNED: AtomicBool = AtomicBool::new(false);

#[link(name = "CoreFoundation", kind = "framework")]
extern "C" {
    static kCFRunLoopDefaultMode: CFStringRef;
    fn CFRunLoopGetCurrent() -> CFRunLoopRef;
    fn CFRunLoopRunInMode(
        mode: CFStringRef,
        seconds: f64,
        return_after_source_handled: Boolean,
    ) -> i32;
    fn CFRunLoopStop(run_loop: CFRunLoopRef);
    fn CFRelease(value: CFTypeRef);
    fn CFDictionaryGetValue(dictionary: CFDictionaryRef, key: *const c_void) -> *const c_void;
    fn CFStringGetCString(
        string: CFStringRef,
        buffer: *mut c_char,
        buffer_size: isize,
        encoding: u32,
    ) -> Boolean;
    fn CFUUIDCreateString(allocator: CFAllocatorRef, uuid: CFTypeRef) -> CFStringRef;
    fn CFStringCreateWithCString(
        allocator: CFAllocatorRef,
        string: *const c_char,
        encoding: u32,
    ) -> CFStringRef;
    fn CFGetTypeID(value: CFTypeRef) -> usize;
    fn CFStringGetTypeID() -> usize;
    fn CFUUIDGetTypeID() -> usize;
    fn CFBooleanGetTypeID() -> usize;
    fn CFBooleanGetValue(value: CFTypeRef) -> Boolean;
}

#[link(name = "DiskArbitration", kind = "framework")]
extern "C" {
    static kDADiskDescriptionMediaBSDNameKey: CFStringRef;
    static kDADiskDescriptionVolumeUUIDKey: CFStringRef;
    static kDADiskDescriptionDeviceInternalKey: CFStringRef;
    static kDADiskDescriptionMediaWholeKey: CFStringRef;
    static kDADiskDescriptionMediaWritableKey: CFStringRef;
    static kDADiskDescriptionVolumePathKey: CFStringRef;
    fn DASessionCreate(allocator: CFAllocatorRef) -> DASessionRef;
    fn DASessionScheduleWithRunLoop(
        session: DASessionRef,
        run_loop: CFRunLoopRef,
        mode: CFStringRef,
    );
    fn DASessionUnscheduleFromRunLoop(
        session: DASessionRef,
        run_loop: CFRunLoopRef,
        mode: CFStringRef,
    );
    fn DADiskCreateFromBSDName(
        allocator: CFAllocatorRef,
        session: DASessionRef,
        name: *const c_char,
    ) -> DADiskRef;
    fn DADiskCopyDescription(disk: DADiskRef) -> CFDictionaryRef;
    fn DADiskClaim(
        disk: DADiskRef,
        options: u32,
        release: Option<DADiskClaimReleaseCallback>,
        release_context: *mut c_void,
        callback: Option<DADiskClaimCallback>,
        callback_context: *mut c_void,
    );
    fn DADiskUnclaim(disk: DADiskRef);
    fn DADiskIsClaimed(disk: DADiskRef) -> Boolean;
    fn DADiskGetBSDName(disk: DADiskRef) -> *const c_char;
    fn DADissenterCreate(
        allocator: CFAllocatorRef,
        status: i32,
        string: CFStringRef,
    ) -> DADissenterRef;
    fn DADissenterGetStatus(dissenter: DADissenterRef) -> i32;
    fn DADissenterGetStatusString(dissenter: DADissenterRef) -> CFStringRef;
}

extern "C" {
    fn dlsym(handle: *mut c_void, symbol: *const c_char) -> *mut c_void;
    fn dlopen(path: *const c_char, mode: c_int) -> *mut c_void;
    fn sysctlbyname(
        name: *const c_char,
        oldp: *mut c_void,
        oldlenp: *mut usize,
        newp: *const c_void,
        newlen: usize,
    ) -> c_int;
}

const RTLD_LAZY_NO_LOAD: c_int = 0x1 | 0x10;

struct ClaimRuntime {
    done: bool,
    result: Option<Result<(), String>>,
    allow_release: Cell<bool>,
    lost: Cell<bool>,
    external_release_denied: Cell<bool>,
}

unsafe fn cf_string(value: CFStringRef) -> Option<String> {
    if value.is_null() {
        return None;
    }
    let mut buffer = vec![0u8; 4096];
    let ok = CFStringGetCString(
        value,
        buffer.as_mut_ptr().cast(),
        buffer.len() as isize,
        CF_STRING_ENCODING_UTF8,
    );
    if ok == 0 {
        return None;
    }
    let end = buffer.iter().position(|&byte| byte == 0)?;
    Some(String::from_utf8_lossy(&buffer[..end]).into_owned())
}

fn required_value(
    description: CFDictionaryRef,
    key: CFStringRef,
    label: &str,
) -> Result<*const c_void, String> {
    dict_value(description, key).ok_or_else(|| format!("Clé Disk Arbitration {label} absente."))
}

unsafe fn required_string_value(value: CFTypeRef, label: &str) -> Result<String, String> {
    if CFGetTypeID(value) != CFStringGetTypeID() {
        return Err(format!("Clé Disk Arbitration {label} de type invalide."));
    }
    cf_string(value).ok_or_else(|| format!("Clé Disk Arbitration {label} illisible."))
}

unsafe fn required_uuid_value(value: CFTypeRef, label: &str) -> Result<String, String> {
    if CFGetTypeID(value) != CFUUIDGetTypeID() {
        return Err(format!("Clé Disk Arbitration {label} de type invalide."));
    }
    let text = CFUUIDCreateString(ptr::null(), value);
    if text.is_null() {
        return Err(format!("Clé Disk Arbitration {label} illisible."));
    }
    let result = cf_string(text).ok_or_else(|| format!("Clé Disk Arbitration {label} illisible."));
    CFRelease(text as CFTypeRef);
    result
}

unsafe fn required_bool_value(value: CFTypeRef, label: &str) -> Result<bool, String> {
    if CFGetTypeID(value) != CFBooleanGetTypeID() {
        return Err(format!("Clé Disk Arbitration {label} de type invalide."));
    }
    Ok(CFBooleanGetValue(value) != 0)
}

unsafe fn repair_running_key() -> CFStringRef {
    let name = c"kDADiskDescriptionRepairRunningKey".as_ptr();
    let mut symbol = dlsym(RTLD_DEFAULT, name);
    if symbol.is_null() {
        let handle = dlopen(
            c"/System/Library/Frameworks/DiskArbitration.framework/DiskArbitration".as_ptr(),
            RTLD_LAZY_NO_LOAD,
        );
        if !handle.is_null() {
            symbol = dlsym(handle, name);
        }
    }
    if symbol.is_null() {
        return ptr::null();
    }
    *(symbol as *const CFStringRef)
}

// Required DA description keys are mandatory and type-checked: MediaBSDName,
// Internal, Whole, VolumeUUID (CFUUID), plus MediaWritable for repair; their
// absence or wrong type is refused. VolumePath must be absent. When the
// RepairRunning symbol is available, the key must be present and false; its
// absence is refused. Only when the symbol itself is unavailable is fallback
// allowed, and only if runtime_major_version() proves macOS < 26; the
// remaining description checks, diskutil plist revalidation and active
// exclusive claim are then used. This fallback is NOT proof that Apple's disk
// check is not running: it is warned as a limitation and never treated as
// clean. macOS >= 26 or an undetermined runtime version is refused for lack
// of proof (no default pre-26 classification).
fn parse_major_version(text: &str) -> Option<u32> {
    text.trim_matches(|c: char| c == '\0' || c.is_whitespace())
        .split('.')
        .next()?
        .parse()
        .ok()
}

fn runtime_major_version() -> Option<u32> {
    let mut buffer = [0u8; 64];
    let mut length = buffer.len();
    let status = unsafe {
        sysctlbyname(
            c"kern.osproductversion".as_ptr(),
            buffer.as_mut_ptr().cast(),
            &mut length,
            ptr::null(),
            0,
        )
    };
    if status != 0 || length == 0 || length > buffer.len() {
        return None;
    }
    let text = std::str::from_utf8(&buffer[..length]).ok()?;
    parse_major_version(text)
}

fn repair_running_verdict(
    os_major: Option<u32>,
    symbol_available: bool,
    description_value: Option<bool>,
) -> Result<Option<&'static str>, String> {
    match (symbol_available, description_value) {
        (true, Some(true)) => Err(
            "Contrôle macOS en cours. Attendre sa fin avant de réessayer.".into(),
        ),
        (true, Some(false)) => Ok(None),
        (true, None) => Err(
            "Contrôle macOS indisponible : clé Disk Arbitration RepairRunning absente alors que le symbole est disponible."
                .into(),
        ),
        (false, _) => match os_major {
            Some(major) if major < 26 => Ok(Some(
                "limite : contrôle RepairRunning Disk Arbitration indisponible ; seules les vérifications diskutil, les contrôles Disk Arbitration et le claim exclusif sont appliqués.",
            )),
            Some(major) => Err(format!(
                "Contrôle macOS indisponible : indicateur RepairRunning non vérifiable sur macOS {major} (limite)."
            )),
            None => Err(
                "Contrôle macOS indisponible : version de macOS indéterminée, RepairRunning non vérifiable (limite)."
                    .into(),
            ),
        },
    }
}

fn warn_limitation(message: &str) {
    if !LIMITATION_WARNED.swap(true, Ordering::Relaxed) {
        eprintln!("ExFix : {message}");
    }
}

fn dict_value(dict: CFDictionaryRef, key: *const c_void) -> Option<*const c_void> {
    unsafe {
        let value = CFDictionaryGetValue(dict, key);
        (!value.is_null()).then_some(value)
    }
}

unsafe fn busy_dissenter() -> DADissenterRef {
    let message = CFStringCreateWithCString(
        ptr::null(),
        c"ExFix utilise cette partition.".as_ptr(),
        CF_STRING_ENCODING_UTF8,
    );
    let dissenter = DADissenterCreate(ptr::null(), K_DA_RETURN_BUSY, message);
    if !message.is_null() {
        CFRelease(message as CFTypeRef);
    }
    dissenter
}

unsafe extern "C" fn release_callback(_disk: DADiskRef, context: *mut c_void) -> DADissenterRef {
    if context.is_null() {
        return busy_dissenter();
    }
    let runtime = &*(context as *const ClaimRuntime);
    if runtime.allow_release.get() {
        return ptr::null_mut();
    }
    runtime.external_release_denied.set(true);
    busy_dissenter()
}

unsafe extern "C" fn claim_callback(
    _disk: DADiskRef,
    dissenter: DADissenterRef,
    context: *mut c_void,
) {
    if context.is_null() {
        return;
    }
    let state = &mut *(context as *mut ClaimRuntime);
    state.result = Some(if dissenter.is_null() {
        Ok(())
    } else {
        let status = DADissenterGetStatus(dissenter);
        let text = DADissenterGetStatusString(dissenter);
        match if text.is_null() {
            None
        } else {
            cf_string(text)
        } {
            Some(message) if !message.is_empty() => Err(format!("statut {status} : {message}")),
            _ => Err(format!("statut {status}")),
        }
    });
    state.done = true;
    CFRunLoopStop(CFRunLoopGetCurrent());
}

pub struct DaClaim {
    session: DASessionRef,
    disk: DADiskRef,
    run_loop: CFRunLoopRef,
    runtime: Box<ClaimRuntime>,
    claimed: bool,
}

impl Drop for DaClaim {
    fn drop(&mut self) {
        unsafe {
            self.runtime.allow_release.set(true);
            if self.claimed {
                DADiskUnclaim(self.disk);
                self.claimed = false;
            }
            DASessionUnscheduleFromRunLoop(self.session, self.run_loop, kCFRunLoopDefaultMode);
            CFRelease(self.disk as CFTypeRef);
            CFRelease(self.session as CFTypeRef);
        }
    }
}

impl ClaimGuard for DaClaim {
    fn is_held(&self) -> bool {
        if !self.claimed || self.runtime.lost.get() {
            return false;
        }
        let held = unsafe { DADiskIsClaimed(self.disk) != 0 };
        if !held {
            self.runtime.lost.set(true);
        }
        held
    }

    fn check(&self, info: &DiskInfo, purpose: Purpose) -> Result<(), String> {
        if !self.is_held() {
            return Err("Exclusivité Disk Arbitration perdue.".into());
        }
        if info.device_identifier.is_empty() || info.volume_uuid.is_empty() {
            return Err("Identité Disk Arbitration incomplète.".into());
        }
        unsafe {
            let description = DADiskCopyDescription(self.disk);
            if description.is_null() {
                return Err("Description Disk Arbitration indisponible.".into());
            }
            let result = (|| {
                let bsd = DADiskGetBSDName(self.disk);
                if bsd.is_null() {
                    return Err("Nom de périphérique Disk Arbitration indisponible.".into());
                }
                let bsd = CStr::from_ptr(bsd)
                    .to_str()
                    .map_err(|_| "Nom de périphérique Disk Arbitration illisible.")?;
                if bsd != info.device_identifier {
                    return Err("Cible Disk Arbitration différente.".into());
                }
                let media_bsd = required_value(
                    description,
                    kDADiskDescriptionMediaBSDNameKey,
                    "MediaBSDName",
                )?;
                if required_string_value(media_bsd, "MediaBSDName")? != info.device_identifier {
                    return Err("Cible Disk Arbitration différente.".into());
                }
                if dict_value(description, kDADiskDescriptionVolumePathKey).is_some() {
                    return Err("Volume monté pendant l’exclusivité.".into());
                }
                let internal = required_bool_value(
                    required_value(description, kDADiskDescriptionDeviceInternalKey, "Internal")?,
                    "Internal",
                )?;
                if internal {
                    return Err("Partition interne selon Disk Arbitration.".into());
                }
                let whole = required_bool_value(
                    required_value(description, kDADiskDescriptionMediaWholeKey, "Whole")?,
                    "Whole",
                )?;
                if whole {
                    return Err("Disque entier selon Disk Arbitration.".into());
                }
                let volume_uuid = required_uuid_value(
                    required_value(description, kDADiskDescriptionVolumeUUIDKey, "VolumeUUID")?,
                    "VolumeUUID",
                )?;
                if !volume_uuid.eq_ignore_ascii_case(&info.volume_uuid) {
                    return Err("UUID Disk Arbitration différent.".into());
                }
                if purpose == Purpose::Repair {
                    let writable = required_bool_value(
                        required_value(
                            description,
                            kDADiskDescriptionMediaWritableKey,
                            "MediaWritable",
                        )?,
                        "MediaWritable",
                    )?;
                    if !writable {
                        return Err("Support en lecture seule selon Disk Arbitration.".into());
                    }
                }
                let key = repair_running_key();
                let repair_running = if key.is_null() {
                    None
                } else {
                    dict_value(description, key)
                        .map(|value| required_bool_value(value, "RepairRunning"))
                        .transpose()?
                };
                if let Some(limitation) =
                    repair_running_verdict(runtime_major_version(), !key.is_null(), repair_running)?
                {
                    warn_limitation(limitation);
                }
                Ok(())
            })();
            CFRelease(description as CFTypeRef);
            result
        }
    }

    fn release(&mut self) -> Result<(), String> {
        if !self.claimed {
            return Ok(());
        }
        unsafe {
            self.runtime.allow_release.set(true);
            DADiskUnclaim(self.disk);
            let start = Instant::now();
            while DADiskIsClaimed(self.disk) != 0 && start.elapsed() < Duration::from_millis(250) {
                CFRunLoopRunInMode(kCFRunLoopDefaultMode, 0.01, 0);
            }
            if DADiskIsClaimed(self.disk) != 0 {
                return Err("Libération de l’exclusivité Disk Arbitration impossible.".into());
            }
            self.claimed = false;
        }
        Ok(())
    }
}

unsafe fn cleanup_claim_resources(session: DASessionRef, disk: DADiskRef, run_loop: CFRunLoopRef) {
    DASessionUnscheduleFromRunLoop(session, run_loop, kCFRunLoopDefaultMode);
    if !disk.is_null() {
        CFRelease(disk as CFTypeRef);
    }
    if !session.is_null() {
        CFRelease(session as CFTypeRef);
    }
}

pub fn claim(bsd_name: &str) -> Result<DaClaim, String> {
    let name = CString::new(bsd_name).map_err(|_| "Nœud de périphérique invalide.".to_owned())?;
    unsafe {
        let session = DASessionCreate(ptr::null());
        if session.is_null() {
            return Err("Exclusivité Disk Arbitration indisponible (session).".into());
        }
        let run_loop = CFRunLoopGetCurrent();
        DASessionScheduleWithRunLoop(session, run_loop, kCFRunLoopDefaultMode);
        let disk = DADiskCreateFromBSDName(ptr::null(), session, name.as_ptr());
        if disk.is_null() {
            cleanup_claim_resources(session, ptr::null_mut(), run_loop);
            return Err("Exclusivité Disk Arbitration indisponible (périphérique).".into());
        }
        let runtime = Box::into_raw(Box::new(ClaimRuntime {
            done: false,
            result: None,
            allow_release: Cell::new(false),
            lost: Cell::new(false),
            external_release_denied: Cell::new(false),
        }));
        DADiskClaim(
            disk,
            0,
            Some(release_callback),
            runtime.cast(),
            Some(claim_callback),
            runtime.cast(),
        );
        let start = Instant::now();
        while !(*runtime).done && start.elapsed() < Duration::from_secs(10) {
            CFRunLoopRunInMode(kCFRunLoopDefaultMode, 0.05, 0);
        }
        if !(*runtime).done {
            // The daemon may still invoke the callbacks; keep their context and
            // references alive rather than risk a use-after-free on timeout.
            return Err("Exclusivité Disk Arbitration indisponible (délai dépassé).".into());
        }
        let runtime = Box::from_raw(runtime);
        let result = runtime
            .result
            .as_ref()
            .cloned()
            .unwrap_or_else(|| Err("réponse Disk Arbitration absente".into()));
        if let Err(reason) = result {
            cleanup_claim_resources(session, disk, run_loop);
            return Err(format!("Exclusivité Disk Arbitration refusée : {reason}"));
        }
        if DADiskIsClaimed(disk) == 0 {
            cleanup_claim_resources(session, disk, run_loop);
            return Err("Exclusivité Disk Arbitration non confirmée.".into());
        }
        Ok(DaClaim {
            session,
            disk,
            run_loop,
            runtime,
            claimed: true,
        })
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    fn runtime(allow_release: bool) -> ClaimRuntime {
        ClaimRuntime {
            done: false,
            result: None,
            allow_release: Cell::new(allow_release),
            lost: Cell::new(false),
            external_release_denied: Cell::new(false),
        }
    }

    #[test]
    fn release_callback_denies_external_release_but_allows_explicit_release() {
        let denied_runtime = runtime(false);
        let context = (&denied_runtime as *const ClaimRuntime).cast_mut().cast();
        unsafe {
            let dissenter = release_callback(ptr::null_mut(), context);
            assert!(!dissenter.is_null());
            assert_eq!(DADissenterGetStatus(dissenter), K_DA_RETURN_BUSY);
            assert!(denied_runtime.external_release_denied.get());
            assert!(!denied_runtime.lost.get());
            CFRelease(dissenter as CFTypeRef);
        }

        let allowed_runtime = runtime(true);
        let context = (&allowed_runtime as *const ClaimRuntime).cast_mut().cast();
        unsafe {
            assert!(release_callback(ptr::null_mut(), context).is_null());
        }
        assert!(!allowed_runtime.external_release_denied.get());
        unsafe {
            let dissenter = release_callback(ptr::null_mut(), ptr::null_mut());
            assert!(!dissenter.is_null());
            assert_eq!(DADissenterGetStatus(dissenter), K_DA_RETURN_BUSY);
            CFRelease(dissenter as CFTypeRef);
        }
    }

    #[test]
    fn repair_running_requires_false_on_macos_26_and_reports_fallback() {
        // Ces tests couvrent le verdict pur et les callbacks de claim.
        // Les clés réelles de DADiskCopyDescription nécessitent un objet Disk
        // Arbitration vivant et ne sont donc pas revendiquées comme testées
        // sur matériel ; aucun périphérique réel n'est utilisé ici.
        assert_eq!(parse_major_version("26.4.1\n"), Some(26));
        assert_eq!(parse_major_version("14.6"), Some(14));
        assert_eq!(parse_major_version(""), None);
        assert_eq!(
            repair_running_verdict(Some(26), true, Some(false)),
            Ok(None)
        );
        assert!(repair_running_verdict(Some(26), true, Some(true))
            .unwrap_err()
            .contains("Contrôle macOS en cours"));
        assert!(repair_running_verdict(Some(26), false, None)
            .unwrap_err()
            .contains("indisponible"));
        assert!(repair_running_verdict(Some(26), true, None)
            .unwrap_err()
            .contains("indisponible"));
        let fallback = repair_running_verdict(Some(15), false, None)
            .unwrap()
            .unwrap();
        assert!(fallback.contains("limite"));
        assert!(fallback.contains("claim exclusif"));
        let missing_key = repair_running_verdict(Some(15), true, None).unwrap_err();
        assert!(missing_key.contains("RepairRunning"));
        assert!(missing_key.contains("absente"));
        assert!(repair_running_verdict(Some(26), true, None)
            .unwrap_err()
            .contains("absente"));
        assert!(repair_running_verdict(None, false, None)
            .unwrap_err()
            .contains("indéterminée"));
        assert!(repair_running_verdict(None, true, None)
            .unwrap_err()
            .contains("absente"));
        assert!(repair_running_verdict(Some(27), false, None)
            .unwrap_err()
            .contains("macOS 27"));
    }
}

#[cfg(target_os = "macos")]
mod da;
#[cfg(target_os = "macos")]
mod disk;
#[cfg(target_os = "macos")]
mod plist;

#[cfg(target_os = "macos")]
pub(crate) fn validate_uuid(uuid: &str) -> Result<(), String> {
    if uuid.len() != 36
        || !uuid.bytes().enumerate().all(|(i, c)| {
            if matches!(i, 8 | 13 | 18 | 23) {
                c == b'-'
            } else {
                c.is_ascii_hexdigit()
            }
        })
    {
        return Err("UUID invalide".into());
    }
    Ok(())
}

#[cfg(target_os = "macos")]
pub(crate) mod progress {
    use std::ffi::{c_char, CString};

    extern "C" {
        fn notify_register_check(name: *const c_char, token: *mut i32) -> u32;
        fn notify_post(name: *const c_char) -> u32;
        fn notify_set_state(token: i32, state: u64) -> u32;
        fn notify_cancel(token: i32) -> u32;
    }

    pub struct Job(CString, i32);

    impl Job {
        pub fn new(id: &str) -> Result<Self, String> {
            super::validate_uuid(id)?;
            let name = CString::new(format!("local.exfix.progress.{id}")).unwrap();
            let mut token = -1;
            if unsafe { notify_register_check(name.as_ptr(), &mut token) } != 0 {
                return Err("Suivi de progression indisponible.".into());
            }
            Ok(Self(name, token))
        }

        pub fn send(&self, percent: u8) {
            unsafe {
                notify_set_state(self.1, percent.into());
                notify_post(self.0.as_ptr());
            }
        }
    }

    impl Drop for Job {
        fn drop(&mut self) {
            unsafe {
                notify_cancel(self.1);
            }
        }
    }

    #[test]
    fn publishes_progress_for_the_selected_job() {
        extern "C" {
            fn notify_get_state(token: i32, state: *mut u64) -> u32;
        }
        let id = format!("00000000-0000-0000-0000-{:012x}", std::process::id());
        let receiver = Job::new(&id).unwrap();
        let sender = Job::new(&id).unwrap();
        for expected in [1, 48, 50, 99] {
            sender.send(expected);
            let mut value = 0;
            assert_eq!(unsafe { notify_get_state(receiver.1, &mut value) }, 0);
            assert_eq!(value, u64::from(expected));
        }
        assert!(Job::new("invalid").is_err());
    }
}

fn main() {
    let args: Vec<_> = std::env::args_os().collect();
    if args.get(1).is_some_and(|s| s == "check-ro") {
        use std::os::fd::AsFd;
        let Some(size) = args
            .get(2)
            .and_then(|v| v.to_str())
            .and_then(|v| v.parse().ok())
        else {
            eprintln!("exfix check-ro SIZE < PARTITION");
            std::process::exit(2)
        };
        let result = std::io::stdin()
            .as_fd()
            .try_clone_to_owned()
            .and_then(|fd| exfix::check_partition(&fd.into(), size));
        if let Err(e) = result {
            eprintln!("ExFix : vérification interrompue : {e}");
            std::process::exit(1)
        }
        println!("ExFix : contrôles FAT, répertoires et bitmap réussis.");
        return;
    }
    #[cfg(target_os = "macos")]
    if args.get(1).is_some_and(|s| s == "rescue-ro") {
        let Some(folder) = args.get(2) else {
            eprintln!("exfix rescue-ro DIRECTORY < IMAGE");
            std::process::exit(2)
        };
        if let Err(e) = exfix::rescue::serve(folder.as_ref()) {
            eprintln!("{e}");
            std::process::exit(1)
        }
        return;
    }
    #[cfg(target_os = "macos")]
    if args.get(1).is_some_and(|s| s == "mount-ro") {
        if let Err(e) = disk::run_mount_ro(&disk::MacBackend, &args[2..]) {
            eprintln!("{e}");
            std::process::exit(1)
        }
        return;
    }
    #[cfg(target_os = "macos")]
    if args.get(1).is_some_and(|s| s == "check-disk") {
        if let Err(e) = disk::run_check_disk(&disk::MacBackend, &args[2..]) {
            eprintln!("{e}");
            std::process::exit(1)
        }
        return;
    }
    #[cfg(target_os = "macos")]
    if args.get(1).is_some_and(|s| s == "repair-disk") {
        if let Err(e) = disk::run_repair_disk(&disk::MacBackend, &args[2..]) {
            eprintln!("{e}");
            std::process::exit(1)
        }
        return;
    }
    if args.get(1).is_some_and(|s| s == "repair") {
        if args.len() != 4 {
            eprintln!("Usage: exfix repair INPUT.img OUTPUT.img");
            std::process::exit(2)
        }
        match exfix::repair(args[2].as_ref(), args[3].as_ref()) {
            Ok(report) => println!("{report}"),
            Err(error) => {
                eprintln!("{error}");
                std::process::exit(1)
            }
        }
        return;
    }
    if args.get(1).is_some_and(|s| s == "recover-orphans") {
        if args.len() != 4 {
            eprintln!("Usage: exfix recover-orphans INPUT.img OUTPUT.img");
            std::process::exit(2)
        }
        match exfix::recover_orphans(args[2].as_ref(), args[3].as_ref()) {
            Ok(report) => println!("{report}"),
            Err(error) => {
                eprintln!("{error}");
                std::process::exit(1)
            }
        }
        return;
    }
    let Some(path) = std::env::args_os().nth(1) else {
        eprintln!("Usage : exfix <image brute de partition>");
        std::process::exit(2)
    };
    match exfix::inspect(std::path::Path::new(&path)) {
        Ok(report) => println!("{report}"),
        Err(e) => {
            eprintln!("{e}");
            std::process::exit(1)
        }
    }
}

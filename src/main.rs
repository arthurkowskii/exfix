#[cfg(target_os = "macos")]
fn validate_uuid(uuid: &str) -> Result<(), String> {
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
fn disk_info(uuid: &str) -> Result<String, String> {
    use std::process::Command;
    let out = Command::new("/usr/sbin/diskutil")
        .args(["info", uuid])
        .output()
        .map_err(|e| e.to_string())?;
    if !out.status.success() {
        return Err("Partition introuvable".into());
    }
    Ok(String::from_utf8_lossy(&out.stdout).into_owned())
}

#[cfg(target_os = "macos")]
fn field(data: &str, key: &str) -> String {
    data.lines()
        .filter_map(|line| line.trim().split_once(':'))
        .find(|(k, _)| *k == key)
        .map(|(_, v)| v.trim().to_owned())
        .unwrap_or_default()
}

#[cfg(target_os = "macos")]
fn mount_readonly(uuid: &std::ffi::OsStr) -> Result<(), String> {
    use std::process::Command;
    let uuid = uuid.to_str().ok_or("UUID invalide")?;
    validate_uuid(uuid)?;
    let before = disk_info(uuid)?;
    if !field(&before, "Volume UUID").eq_ignore_ascii_case(uuid)
        || field(&before, "Device Location") != "External"
        || field(&before, "File System Personality") != "ExFAT"
        || field(&before, "Mounted") != "No"
    {
        return Err("Partition externe exFAT démontée requise.".into());
    }
    println!("{} · {uuid}", field(&before, "Volume Name"));
    let status = Command::new("/usr/sbin/diskutil")
        .args(["mount", "readOnly", uuid])
        .status()
        .map_err(|e| e.to_string())?;
    let after = disk_info(uuid)?;
    if !status.success()
        || field(&after, "Mounted") != "Yes"
        || !field(&after, "Volume Read-Only").starts_with("Yes")
    {
        return Err("Montage en lecture seule non confirmé".into());
    }
    println!("Lecture seule : {}", field(&after, "Mount Point"));
    Ok(())
}

#[cfg(target_os = "macos")]
fn repair_disk(uuid: &std::ffi::OsStr) -> Result<(), String> {
    use std::process::Command;
    let uuid = uuid.to_str().ok_or("UUID invalide")?;
    validate_uuid(uuid)?;
    let before = disk_info(uuid)?;
    if !field(&before, "Volume UUID").eq_ignore_ascii_case(uuid)
        || field(&before, "Device Location") != "External"
        || field(&before, "File System Personality") != "ExFAT"
        || field(&before, "Mounted") != "No"
        || field(&before, "Media Read-Only") != "No"
    {
        return Err("Partition externe exFAT démontée et inscriptible requise.".into());
    }
    let node = field(&before, "Device Node");
    let Some(suffix) = node.strip_prefix("/dev/disk") else {
        return Err("Nœud de périphérique inconnu.".into());
    };
    if suffix.is_empty() || !suffix.bytes().all(|c| c.is_ascii_alphanumeric()) {
        return Err("Nœud de périphérique invalide.".into());
    }
    let raw = format!("/dev/rdisk{suffix}");
    let size_out = Command::new("/bin/sh")
        .args([
            "-c",
            &format!("/usr/sbin/diskutil info -plist {uuid} | /usr/bin/plutil -extract TotalSize raw -o - -"),
        ])
        .output()
        .map_err(|e| e.to_string())?;
    let size: u64 = String::from_utf8_lossy(&size_out.stdout)
        .trim()
        .parse()
        .map_err(|_| "Taille de la partition illisible.".to_owned())?;
    println!("{} · {uuid} · {raw}", field(&before, "Volume Name"));
    let report = exfix::repair_dirty_in_place(std::path::Path::new(&raw), size)
        .map_err(|e| format!("Réparation refusée : {e}"))?;
    println!("{report}");
    let status = Command::new("/usr/sbin/diskutil")
        .args(["mount", uuid])
        .status()
        .map_err(|e| e.to_string())?;
    let after = disk_info(uuid)?;
    if !status.success()
        || field(&after, "Mounted") != "Yes"
        || field(&after, "Volume Read-Only") != "No"
    {
        return Err("Volume réparé mais montage en lecture-écriture non confirmé.".into());
    }
    println!(
        "Monté en lecture-écriture : {}",
        field(&after, "Mount Point")
    );
    Ok(())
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
        if let Err(e) = args
            .get(2)
            .ok_or("Usage: exfix mount-ro UUID".to_owned())
            .and_then(|id| mount_readonly(id))
        {
            eprintln!("{e}");
            std::process::exit(1)
        }
        return;
    }
    #[cfg(target_os = "macos")]
    if args.get(1).is_some_and(|s| s == "repair-disk") {
        if let Err(e) = args
            .get(2)
            .ok_or("Usage: sudo exfix repair-disk UUID".to_owned())
            .and_then(|id| repair_disk(id))
        {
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

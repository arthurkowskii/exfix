fn main() {
    let args: Vec<_> = std::env::args_os().collect();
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

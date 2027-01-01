use crate::reader::{Disk, Entry, Stream};
use percent_encoding::{percent_decode_str, utf8_percent_encode, NON_ALPHANUMERIC};
use std::{
    fs::File,
    io::{Error, Result},
    os::fd::AsFd,
    path::Path,
    process::Command,
    sync::Arc,
};
use tiny_http::{Header, Request, Response, Server, StatusCode};

fn invalid() -> Error {
    Error::other("Métadonnées exFAT invalides ou flux inaccessible")
}
fn header(k: &str, v: &str) -> Header {
    Header::from_bytes(k, v).unwrap()
}
fn prop(e: &Entry, url: &str) -> String {
    let kind = if e.dir { "<D:collection/>" } else { "" };
    let size = if e.dir { 0 } else { e.len };
    format!("<D:response><D:href>{url}</D:href><D:propstat><D:prop><D:resourcetype>{kind}</D:resourcetype><D:getcontentlength>{size}</D:getcontentlength><D:getlastmodified>Thu, 01 Jan 1970 00:00:00 GMT</D:getlastmodified><D:getetag>\"{}-{size}\"</D:getetag></D:prop><D:status>HTTP/1.1 200 OK</D:status></D:propstat></D:response>",e.first)
}
fn handle(r: Request, disk: &Arc<Disk>, base: &str) -> Result<()> {
    let method = r.method().as_str();
    if method == "OPTIONS" {
        return r.respond(
            Response::empty(200)
                .with_header(header("DAV", "1"))
                .with_header(header("Allow", "OPTIONS, PROPFIND, HEAD, GET")),
        );
    }
    let Some(path) = r.url().strip_prefix(base) else {
        return r.respond(Response::empty(404));
    };
    let mut entry = disk.root.clone();
    for part in path.split('/').filter(|p| !p.is_empty()) {
        let name = percent_decode_str(part).decode_utf8_lossy();
        let Ok(children) = disk.children(&entry) else {
            return r.respond(Response::empty(500));
        };
        let Some(child) = children.into_iter().find(|x| x.name == name) else {
            return r.respond(Response::empty(404));
        };
        entry = child;
    }
    let attr = |name: &'static str| {
        r.headers()
            .iter()
            .find(|h| h.field.equiv(name))
            .map(|h| h.value.as_str())
    };
    if method == "PROPFIND" {
        let url = format!(
            "{}{}",
            r.url().trim_end_matches('/'),
            if entry.dir { "/" } else { "" }
        );
        let mut xml = String::from(
            "<?xml version=\"1.0\" encoding=\"utf-8\"?><D:multistatus xmlns:D=\"DAV:\">",
        );
        xml.push_str(&prop(
            &entry,
            &url.replace('&', "&amp;").replace('<', "&lt;"),
        ));
        if attr("Depth") != Some("0") && entry.dir {
            let Ok(children) = disk.children(&entry) else {
                return r.respond(Response::empty(500));
            };
            for child in children {
                let name = utf8_percent_encode(&child.name, NON_ALPHANUMERIC);
                xml.push_str(&prop(
                    &child,
                    &format!(
                        "{}{name}{}",
                        url.replace('&', "&amp;").replace('<', "&lt;"),
                        if child.dir { "/" } else { "" }
                    ),
                ));
            }
        }
        xml.push_str("</D:multistatus>");
        return r.respond(
            Response::from_data(xml.into_bytes())
                .with_status_code(207)
                .with_header(header("Content-Type", "application/xml; charset=utf-8")),
        );
    }
    if !matches!(method, "HEAD" | "GET") {
        return r.respond(Response::empty(405));
    }
    if entry.dir {
        return r.respond(Response::empty(200));
    }
    let mut headers = vec![
        header("Accept-Ranges", "bytes"),
        header("Content-Type", "application/octet-stream"),
    ];
    let (pos, end, code) = if let Some(range) = attr("Range") {
        let Some((a, b)) = range.strip_prefix("bytes=").and_then(|v| v.split_once('-')) else {
            return r.respond(Response::empty(416));
        };
        let pos = a.parse().unwrap_or(u64::MAX);
        let end = b
            .parse::<u64>()
            .unwrap_or(u64::MAX)
            .saturating_add(1)
            .min(entry.len);
        if pos >= end {
            return r.respond(Response::empty(416));
        }
        headers.push(header(
            "Content-Range",
            &format!("bytes {pos}-{}/{}", end - 1, entry.len),
        ));
        (pos, end, 206)
    } else {
        (0, entry.len, 200)
    };
    if method == "HEAD" {
        return r.respond(Response::new(
            StatusCode(code),
            headers,
            std::io::empty(),
            Some((end - pos) as usize),
            None,
        ));
    }
    let stream = match Stream::open(disk, &entry, pos, end) {
        Ok(stream) => stream,
        Err(_) => return r.respond(Response::empty(500)),
    };
    r.respond(Response::new(
        StatusCode(code),
        headers,
        stream,
        Some((end - pos) as usize),
        None,
    ))
}
pub fn serve(folder: &Path) -> Result<()> {
    let disk = Arc::new(Disk::open(File::from(
        std::io::stdin().as_fd().try_clone_to_owned()?,
    ))?);
    let count = disk.children(&disk.root)?.len();
    if count == 0 {
        return Err(Error::other("Aucune entrée accessible"));
    }
    println!("{count} entrées à la racine.");
    let token = Command::new("/usr/bin/uuidgen").output()?;
    if !token.status.success() || token.stdout.len() < 36 {
        return Err(invalid());
    }
    let base = format!("/{}/", String::from_utf8_lossy(&token.stdout).trim());
    let server = Server::http("127.0.0.1:0").map_err(|e| Error::other(e.to_string()))?;
    let url = format!("http://{}{base}", server.server_addr());
    std::fs::create_dir(folder)?;
    let mut mount = Command::new("/sbin/mount_webdav")
        .args(["-S", "-o", "rdonly,noexec,nosuid,nodev", "-v"])
        .arg(folder.file_name().ok_or_else(invalid)?)
        .arg(url)
        .arg(folder)
        .spawn()?;
    let mut mounted = false;
    loop {
        let request = server.recv_timeout(std::time::Duration::from_secs(2))?;
        let idle = request.is_none();
        if let Some(req) = request {
            let _ = handle(req, &disk, &base);
        }
        if !mounted {
            if let Some(status) = mount.try_wait()? {
                if !status.success() {
                    let _ = std::fs::remove_dir(folder);
                    return Err(Error::other(format!("Montage refusé : {status}")));
                }
                mounted = true;
                println!("Monté en lecture seule : {}", folder.display());
            }
        } else if idle {
            let mounts = Command::new("/sbin/mount").output()?;
            if mounts.status.success()
                && !String::from_utf8_lossy(&mounts.stdout)
                    .contains(&format!(" on {} (webdav", folder.display()))
            {
                let _ = std::fs::remove_dir(folder);
                break;
            }
        }
    }
    Ok(())
}

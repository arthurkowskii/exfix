use crate::{u32_at, validate};
use percent_encoding::{percent_decode_str, utf8_percent_encode, NON_ALPHANUMERIC};
use std::{
    collections::HashSet,
    fs::File,
    io::{Error, Read, Result},
    os::{fd::AsFd, unix::fs::FileExt},
    path::Path,
    process::Command,
    sync::Arc,
};
use tiny_http::{Header, Request, Response, Server, StatusCode};

#[derive(Clone)]
struct Entry {
    name: String,
    dir: bool,
    first: u32,
    linear: bool,
    len: u64,
    valid: u64,
}
struct Disk {
    file: File,
    sector: usize,
    fat: u64,
    heap: u64,
    cluster: u64,
    count: u32,
    root: Entry,
}
fn invalid() -> Error {
    Error::other("Métadonnées exFAT invalides ou flux inaccessible")
}
fn long(b: &[u8], i: usize) -> u64 {
    u64::from_le_bytes(b[i..i + 8].try_into().unwrap())
}
impl Disk {
    fn open(file: File) -> Result<Self> {
        let mut b = vec![0; 24 * 4096];
        file.read_exact_at(&mut b, 0)?;
        if !(9..=12).contains(&b[108]) {
            return Err(invalid());
        }
        let sector = 1usize << b[108];
        validate(&b[..12 * sector], sector).map_err(Error::other)?;
        if b[110] != 1 || b[106] & !2 != 0 || b[107] != 0 {
            return Err(invalid());
        }
        let s = sector as u64;
        Ok(Self {
            file,
            sector,
            fat: u32_at(&b, 80) as u64 * s,
            heap: u32_at(&b, 88) as u64 * s,
            cluster: s << b[109],
            count: u32_at(&b, 92),
            root: Entry {
                name: String::new(),
                dir: true,
                first: u32_at(&b, 96),
                linear: false,
                len: 0,
                valid: 0,
            },
        })
    }
    fn address(&self, id: u32) -> Result<u64> {
        if !(2..self.count + 2).contains(&id) {
            return Err(invalid());
        }
        Ok(self.heap + (id - 2) as u64 * self.cluster)
    }
    fn chain(&self, e: &Entry) -> Result<Vec<u32>> {
        if !e.dir && e.len == 0 {
            return Ok(vec![]);
        }
        let mut ids = Vec::new();
        let mut seen = HashSet::new();
        let mut id = e.first;
        let mut cache = vec![0; self.sector];
        let mut loaded = 0;
        loop {
            self.address(id)?;
            if !seen.insert(id) || ids.len() >= 4_194_304 {
                return Err(invalid());
            }
            ids.push(id);
            if e.dir && ids.len() as u64 * self.cluster > 128 << 20 {
                return Err(invalid());
            }
            let complete = ids.len() as u64 == e.len.div_ceil(self.cluster);
            if e.linear {
                if complete {
                    break;
                }
                id += 1;
            } else {
                let offset = id as usize * 4;
                let pos = self.fat + (offset / self.sector * self.sector) as u64;
                if pos != loaded {
                    self.file.read_exact_at(&mut cache, pos)?;
                    loaded = pos
                }
                id = u32_at(&cache, offset % self.sector);
                if id == u32::MAX {
                    break;
                }
                if complete {
                    return Err(invalid());
                }
            }
        }
        if e.len != 0 && ids.len() as u64 != e.len.div_ceil(self.cluster) {
            return Err(invalid());
        }
        Ok(ids)
    }
    fn children(&self, e: &Entry) -> Result<Vec<Entry>> {
        if !e.dir {
            return Err(invalid());
        }
        let mut data = Vec::new();
        for id in self.chain(e)? {
            let at = data.len();
            data.resize(at + self.cluster as usize, 0);
            self.file
                .read_exact_at(&mut data[at..], self.address(id)?)?;
        }
        let mut entries = Vec::new();
        let mut d = data.as_slice();
        while !d.is_empty() && d[0] != 0 {
            if d[0] != 0x85 {
                d = &d[32..];
                continue;
            }
            let n = (1 + d[1] as usize) * 32;
            if n < 96 || n > d.len() {
                return Err(invalid());
            }
            let set = &d[..n];
            d = &d[n..];
            let sum = set
                .iter()
                .enumerate()
                .filter(|(i, _)| !matches!(i, 2 | 3))
                .fold(0u16, |v, (_, c)| v.rotate_right(1).wrapping_add(*c as u16));
            let stream = &set[32..64];
            if sum.to_le_bytes() != set[2..4] || stream[0] != 0xc0 || !matches!(stream[1], 1 | 3) {
                continue;
            }
            let chars: Vec<_> = set[64..]
                .as_chunks::<32>()
                .0
                .iter()
                .filter(|x| x[0] == 0xc1)
                .flat_map(|x| {
                    x[2..]
                        .as_chunks::<2>()
                        .0
                        .iter()
                        .map(|v| u16::from_le_bytes(*v))
                })
                .take(stream[3] as usize)
                .collect();
            if chars.len() != stream[3] as usize {
                continue;
            }
            let Ok(name) = String::from_utf16(&chars) else {
                continue;
            };
            let len = long(stream, 24);
            let valid = long(stream, 8);
            let dir = set[4] & 16 != 0;
            if name.is_empty()
                || name == "."
                || name == ".."
                || name.contains('/')
                || name.chars().any(char::is_control)
                || valid > len
                || dir && (valid != len || len == 0 || !len.is_multiple_of(self.cluster))
            {
                continue;
            }
            entries.push(Entry {
                name,
                dir,
                first: u32_at(stream, 20),
                linear: stream[1] == 3,
                len,
                valid,
            });
        }
        Ok(entries)
    }
}

struct Stream {
    disk: Arc<Disk>,
    ids: Vec<u32>,
    pos: u64,
    end: u64,
    valid: u64,
}
impl Read for Stream {
    fn read(&mut self, buf: &mut [u8]) -> Result<usize> {
        let d = &self.disk;
        let offset = self.pos % d.cluster;
        let mut n = buf
            .len()
            .min((self.end - self.pos).min(d.cluster - offset) as usize);
        if n == 0 {
            return Ok(0);
        }
        if self.pos >= self.valid {
            buf[..n].fill(0)
        } else {
            n = n.min((self.valid - self.pos) as usize);
            let id = self.ids[(self.pos / d.cluster) as usize];
            let skip = offset as usize % d.sector;
            let mut chunk = vec![0; (skip + n).next_multiple_of(d.sector)];
            d.file
                .read_exact_at(&mut chunk, d.address(id)? + offset - skip as u64)?;
            buf[..n].copy_from_slice(&chunk[skip..skip + n]);
        }
        self.pos += n as u64;
        Ok(n)
    }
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
    let ids = if method == "HEAD" {
        vec![]
    } else if let Ok(ids) = disk.chain(&entry) {
        ids
    } else {
        return r.respond(Response::empty(500));
    };
    let stream = Stream {
        disk: disk.clone(),
        ids,
        pos,
        end,
        valid: entry.valid,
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

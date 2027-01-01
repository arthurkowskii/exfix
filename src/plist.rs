use std::collections::BTreeMap;

#[derive(Debug, Clone, PartialEq)]
pub enum Value {
    String(String),
    Bool(bool),
    Integer(i64),
    Real(String),
    Date(String),
    Data(String),
    Array(Vec<Value>),
    Dict(BTreeMap<String, Value>),
}

impl Value {
    pub fn as_dict(&self) -> Option<&BTreeMap<String, Value>> {
        match self {
            Value::Dict(map) => Some(map),
            _ => None,
        }
    }
}

pub fn parse(input: &[u8]) -> Result<Value, String> {
    if input.len() > 4 * 1024 * 1024 {
        return Err("plist trop volumineux".into());
    }
    let text = std::str::from_utf8(input).map_err(|_| "plist UTF-8 invalide".to_owned())?;
    let mut parser = Parser {
        s: text.as_bytes(),
        i: 0,
    };
    parser.skip_misc()?;
    let (name, self_closing) = parser.open_tag()?;
    if name != "plist" || self_closing {
        return Err("racine plist absente".into());
    }
    parser.skip_misc()?;
    if parser.s.get(parser.i..parser.i + 2) == Some(b"</") {
        return Err("plist vide".into());
    }
    let value = parser.value()?;
    parser.skip_misc()?;
    parser.expect_close("plist")?;
    parser.skip_misc()?;
    if parser.i != parser.s.len() {
        return Err("données après le plist".into());
    }
    Ok(value)
}

struct Parser<'a> {
    s: &'a [u8],
    i: usize,
}

impl Parser<'_> {
    fn starts(&self, token: &[u8]) -> bool {
        self.s.get(self.i..self.i + token.len()) == Some(token)
    }

    fn skip_ws(&mut self) {
        while matches!(self.s.get(self.i), Some(b' ' | b'\t' | b'\r' | b'\n')) {
            self.i += 1;
        }
    }

    fn find(&self, token: &[u8]) -> Result<usize, String> {
        let rest = &self.s[self.i..];
        rest.windows(token.len())
            .position(|window| window == token)
            .map(|offset| self.i + offset)
            .ok_or_else(|| "plist tronqué".into())
    }

    fn skip_misc(&mut self) -> Result<(), String> {
        loop {
            self.skip_ws();
            if self.starts(b"<!--") {
                let end = self.find(b"-->")?;
                self.i = end + 3;
            } else if self.starts(b"<?") {
                let end = self.find(b"?>")?;
                self.i = end + 2;
            } else if self.starts(b"<!DOCTYPE") {
                self.skip_doctype()?;
            } else {
                return Ok(());
            }
        }
    }

    fn skip_doctype(&mut self) -> Result<(), String> {
        self.i += b"<!DOCTYPE".len();
        let mut quote = None;
        let mut depth = 0usize;
        while let Some(&c) = self.s.get(self.i) {
            self.i += 1;
            if let Some(q) = quote {
                if c == q {
                    quote = None;
                }
                continue;
            }
            match c {
                b'"' | b'\'' => quote = Some(c),
                b'[' => depth += 1,
                b']' => depth = depth.saturating_sub(1),
                b'>' if depth == 0 => return Ok(()),
                _ => {}
            }
        }
        Err("plist tronqué".into())
    }

    fn parse_name(&mut self) -> Result<String, String> {
        let start = self.i;
        while let Some(&c) = self.s.get(self.i) {
            if c.is_ascii_alphanumeric() || matches!(c, b'_' | b'-' | b'.') {
                self.i += 1;
            } else {
                break;
            }
        }
        if self.i == start {
            return Err("nom de balise plist absent".into());
        }
        let name = std::str::from_utf8(&self.s[start..self.i])
            .map_err(|_| "plist UTF-8 invalide".to_owned())?;
        Ok(name.to_owned())
    }

    fn open_tag(&mut self) -> Result<(String, bool), String> {
        if self.s.get(self.i) != Some(&b'<') || self.starts(b"</") || self.starts(b"<!") {
            return Err("balise plist attendue".into());
        }
        self.i += 1;
        let name = self.parse_name()?;
        let mut quote = None;
        loop {
            let Some(&c) = self.s.get(self.i) else {
                return Err("balise plist tronquée".into());
            };
            if let Some(q) = quote {
                self.i += 1;
                if c == q {
                    quote = None;
                }
                continue;
            }
            match c {
                b'"' | b'\'' => {
                    quote = Some(c);
                    self.i += 1;
                }
                b'/' if self.s.get(self.i + 1) == Some(&b'>') => {
                    self.i += 2;
                    return Ok((name, true));
                }
                b'>' => {
                    self.i += 1;
                    return Ok((name, false));
                }
                _ => self.i += 1,
            }
        }
    }

    fn try_close(&mut self, tag: &str) -> Result<bool, String> {
        if !self.starts(b"</") {
            return Ok(false);
        }
        let save = self.i;
        self.i += 2;
        let name = self.parse_name()?;
        if name != tag {
            self.i = save;
            return Ok(false);
        }
        self.skip_ws();
        if self.s.get(self.i) != Some(&b'>') {
            return Err("balise de fermeture invalide".into());
        }
        self.i += 1;
        Ok(true)
    }

    fn expect_close(&mut self, tag: &str) -> Result<(), String> {
        if self.try_close(tag)? {
            Ok(())
        } else {
            Err(format!("fermeture plist attendue : {tag}"))
        }
    }

    fn read_text(&mut self, tag: &str) -> Result<String, String> {
        let mut out = String::new();
        let mut start = self.i;
        loop {
            let Some(&c) = self.s.get(self.i) else {
                return Err("plist tronqué".into());
            };
            if c == b'<' {
                if self.i > start {
                    let text = std::str::from_utf8(&self.s[start..self.i])
                        .map_err(|_| "plist UTF-8 invalide".to_owned())?;
                    out.push_str(text);
                }
                if self.starts(b"<![CDATA[") {
                    self.i += b"<![CDATA[".len();
                    let end = self.find(b"]]>")?;
                    let text = std::str::from_utf8(&self.s[self.i..end])
                        .map_err(|_| "plist UTF-8 invalide".to_owned())?;
                    out.push_str(text);
                    self.i = end + 3;
                    start = self.i;
                    continue;
                }
                if !self.starts(b"</") {
                    return Err("balise inattendue dans le texte plist".into());
                }
                if !self.try_close(tag)? {
                    return Err(format!("fermeture plist attendue : {tag}"));
                }
                return Ok(out);
            }
            if c == b'&' {
                if self.i > start {
                    let text = std::str::from_utf8(&self.s[start..self.i])
                        .map_err(|_| "plist UTF-8 invalide".to_owned())?;
                    out.push_str(text);
                }
                let end = self.find(b";")?;
                if end - self.i > 12 {
                    return Err("entité plist invalide".into());
                }
                let entity = std::str::from_utf8(&self.s[self.i + 1..end])
                    .map_err(|_| "entité plist invalide".to_owned())?;
                let decoded = match entity {
                    "amp" => '&',
                    "lt" => '<',
                    "gt" => '>',
                    "quot" => '"',
                    "apos" => '\'',
                    _ => {
                        let number = if let Some(hex) = entity
                            .strip_prefix("#x")
                            .or_else(|| entity.strip_prefix("#X"))
                        {
                            u32::from_str_radix(hex, 16).ok()
                        } else if let Some(dec) = entity.strip_prefix('#') {
                            dec.parse::<u32>().ok()
                        } else {
                            None
                        };
                        number
                            .and_then(char::from_u32)
                            .ok_or("entité plist invalide")?
                    }
                };
                out.push(decoded);
                self.i = end + 1;
                start = self.i;
                continue;
            }
            self.i += 1;
        }
    }

    fn value(&mut self) -> Result<Value, String> {
        self.skip_misc()?;
        if self.starts(b"</") {
            return Err("valeur plist attendue".into());
        }
        let (name, self_closing) = self.open_tag()?;
        match name.as_str() {
            "dict" => {
                let mut map = BTreeMap::new();
                if self_closing {
                    return Ok(Value::Dict(map));
                }
                loop {
                    self.skip_misc()?;
                    if self.try_close("dict")? {
                        return Ok(Value::Dict(map));
                    }
                    self.skip_misc()?;
                    let (key_name, key_self_closing) = self.open_tag()?;
                    if key_name != "key" {
                        return Err("clé plist attendue".into());
                    }
                    let key = if key_self_closing {
                        String::new()
                    } else {
                        self.read_text("key")?
                    };
                    let val = self.value()?;
                    if map.contains_key(&key) {
                        return Err("clé plist dupliquée".into());
                    }
                    map.insert(key, val);
                }
            }
            "array" => {
                let mut values = Vec::new();
                if self_closing {
                    return Ok(Value::Array(values));
                }
                loop {
                    self.skip_misc()?;
                    if self.try_close("array")? {
                        return Ok(Value::Array(values));
                    }
                    values.push(self.value()?);
                }
            }
            "string" => {
                if self_closing {
                    Ok(Value::String(String::new()))
                } else {
                    Ok(Value::String(self.read_text("string")?))
                }
            }
            "integer" => {
                if self_closing {
                    return Err("entier plist vide".into());
                }
                let text = self.read_text("integer")?;
                text.trim()
                    .parse::<i64>()
                    .map(Value::Integer)
                    .map_err(|_| "entier plist invalide".into())
            }
            "real" => {
                let text = if self_closing {
                    String::new()
                } else {
                    self.read_text("real")?
                };
                Ok(Value::Real(text.trim().to_owned()))
            }
            "date" => {
                let text = if self_closing {
                    String::new()
                } else {
                    self.read_text("date")?
                };
                Ok(Value::Date(text))
            }
            "data" => {
                let text = if self_closing {
                    String::new()
                } else {
                    self.read_text("data")?
                };
                Ok(Value::Data(text))
            }
            "true" | "false" => {
                let expected = name == "true";
                if !self_closing {
                    let text = self.read_text(&name)?;
                    if !text.trim().is_empty() {
                        return Err("booléen plist invalide".into());
                    }
                }
                Ok(Value::Bool(expected))
            }
            "key" => Err("clé plist hors dictionnaire".into()),
            _ => Err(format!("balise plist inconnue : {name}")),
        }
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    const FIXTURE: &str = r#"<?xml version="1.0" encoding="UTF-8"?>
<!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">
<!-- synthetic diskutil response -->
<plist version="1.0">
<dict>
    <key>DeviceIdentifier</key><string>disk42s3</string>
    <key>Internal</key><true/>
    <key>TotalSize</key><integer>32768</integer>
    <key>VolumeName</key><string>A &amp; B &lt;test&gt; &#x1F600;</string>
    <key>Nested</key>
    <array>
        <dict><key>Value</key><integer>-7</integer></dict>
        <string/>
    </array>
    <key>Empty</key><dict/>
</dict>
</plist>
"#;

    #[test]
    fn parses_diskutil_style_plist() {
        let Value::Dict(root) = parse(FIXTURE.as_bytes()).unwrap() else {
            panic!("dictionnaire attendu");
        };
        assert_eq!(
            root.get("DeviceIdentifier"),
            Some(&Value::String("disk42s3".into()))
        );
        assert_eq!(root.get("Internal"), Some(&Value::Bool(true)));
        assert_eq!(root.get("TotalSize"), Some(&Value::Integer(32768)));
        assert_eq!(
            root.get("VolumeName"),
            Some(&Value::String("A & B <test> 😀".into()))
        );
        assert_eq!(root.get("Empty"), Some(&Value::Dict(BTreeMap::new())));
        let Value::Array(items) = root.get("Nested").unwrap() else {
            panic!("tableau attendu");
        };
        assert_eq!(
            items[0].as_dict().unwrap().get("Value"),
            Some(&Value::Integer(-7))
        );
        assert_eq!(items[1], Value::String(String::new()));
    }

    #[test]
    fn rejects_ambiguous_or_malformed_plists() {
        let base = "<plist><dict><key>A</key><string>x</string>{}</dict></plist>";
        assert!(parse(base.replace("{}", "").as_bytes()).is_ok());
        for bad in [
            "<plist><dict><key>A</key><string>x</string><key>A</key><string>y</string></dict></plist>",
            "<plist><dict><key>A</key><string>x</string></dict></plist>junk",
            "<plist><dict><key>A</key><string>x</dict></plist>",
            "<plist><dict><key>A</key><string>&bogus;</string></dict></plist>",
            "<plist><dict><key>A</key><unknown/></dict></plist>",
            "<plist><array></plist>",
            "<plist></plist>",
            "not xml",
        ] {
            assert!(parse(bad.as_bytes()).is_err(), "{bad}");
        }
    }

    #[test]
    fn rejects_wrong_scalar_types() {
        for bad in [
            "<plist><dict><key>A</key><integer>abc</integer></dict></plist>",
            "<plist><dict><key>A</key><true>yes</true></dict></plist>",
            "<plist><dict><key>A</key><string>unterminated</string>",
        ] {
            assert!(parse(bad.as_bytes()).is_err(), "{bad}");
        }
    }
}

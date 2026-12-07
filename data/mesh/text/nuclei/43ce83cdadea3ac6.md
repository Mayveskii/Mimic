# Slot: 43ce83cdadea3ac6
## Domain
security/nuclei/info

## Invariant
Onion Website Supported via Onion-Location Header

## Context
tags: misc, osint, tor, onion, discovery
cwe: 
provenance: nuclei-templates/http/miscellaneous/onion-website-supported.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=header values=['(?i)onion-location:\\s*https?://[a-z0-9]+\\.onion'] cond=or

## Embedding
6+8L+Tf48wXZ8R3lGfwcEwITGeMPCwj+/CEB4fbLDOX0GQn5COL8CiEG9Q/zHRsM+wUTFPAMExAW+wUP9wHKEwP46PH0AgsF5ycOGRoLFQECF/bp/NjxBRQA8u8A+xD5AQPwfwMT7gIL6/jZAv0A6wfkCfjvE//s6/Ia/PUJER31Ew8I6vb1/hjn9e8J/wD//BwCDAT66xzeDPUPDvAQCfjxCjsKs/EnDQQBARPp7fnzCxD7/unqAOf48fX/Dvbt8fsVBwQRDPs0GN8A8/wQ5wj48QkH8PD9BSsiD/Dn6Ij46BXv5OsI7f4eGO7M/QsJ6hcOENvM6Av/OAoN6/7+A88EHh36Fe30BwPWBgn9CiMMD/INIhQD+gD+Dwz49gQi9usBFfLwGP/3AhX++ggK+Pg0B/Yg4PcU7vL38OstBpALDhHz8C3Y7wkUAPbyEhYM+AUIAQdRB+UB9vcCC/j1/QcAHfH7+/7qBsj+C+/1BxoGBgP9Aw8LF/Pi9xIHFfvw

## Metadata
- source: marked
- severity: info

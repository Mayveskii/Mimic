# Slot: bf1eea21b8f13ec8
## Domain
security/nuclei/info

## Invariant
Detect Gunicorn Server

## Context
tags: tech, gunicorn, discovery
cwe: 
provenance: nuclei-templates/http/technologies/gunicorn-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- regex part=header values=['gunicorn+'] cond=or

## Embedding
2fH+AS7jCArh4w/wAQIOCQQIAe0IDxX09xgI7//YBOQM9w4DBOwBGhEK9QsCCBgOAwYUB/IJAAIdFA4EBhnIDwAQAPP9/wwV7ScJAhb3BPD5Bvvt8v75GBAI8/wODO4GDgP7f+oG9AcVAtznCgAS/AryBOUFBwsT6/wg7/8MDisKEvoB9wUEAxDtAv319/b26xDzFPHy+xruBPgTIATyDP/3ACIR0/sJBPHjGgbp6fIBAhEKAe8AFgP7+O8EBPPxCP8P8xEFBPQf/vET5AYJ6PvxAPwGC9MEARUGCOz77Ij36v3j6v8J/QIVEfPb9ggE7PX9A+rj7hn/QBQC+woB8+n8FgEYDwLpBPriFer8+ggHDxb8E/MD6fH9/xYL7fAn8Pj8GOUBHxD4CgPv+PoODv4SBPIX8AYXB//19fYQC5wLLhXy7Bje8Pj9DfMD7hoT6QP/BQQ9CAL//wQBE/sC+/TyFfb38P/+CtbsBeL8AgTzBwP0Ag0SEPP3A/77DBvy

## Metadata
- source: marked
- severity: info

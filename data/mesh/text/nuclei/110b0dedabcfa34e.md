# Slot: 110b0dedabcfa34e
## Domain
security/nuclei/medium

## Invariant
MindPalette NateMail 3.0.15 - Cross-Site Scripting

## Context
tags: cve, cve2019, natemail, xss, mindpalette, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2019/CVE-2019-13392.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['</script><script>alert(document.domain)</script>'] cond=or
- word part=header values=['text/html'] cond=or

## Embedding
5PEB+B8E/QHr+goFFw8DBvAPCQQDAQ7u7gkC5ALQCPHx/A4T+foHCgoF7f/55gYPA+0Q9/URBAcT+vMMERXIFfkP9/DcBP8K9xkTGQTu9gPtBv0PCgr5EBD2//Ei+OoDEv3yf/YI9vEP7fHfAQ0KAxHj//wF7gQKDfoO8AUO9xT3ChIA/v4OFfv/FPcBBPn2Ah70DfwBBRje/PUGCAn+EQn8AyoA1gQS/frwAu3q9AMMChII9/36Fvv3A+/98/Lv7woECPgIGeYgFAQP7QcA7fQI/QEP8ugW8hEeCOMA6I/7AP/0/gAABwwWCfjQBQMb7On79fcA7RINKhcI9u8JDNAJBAINBwXs+fPi/vv09wgFCgT7FQH47QEHBxj09fAH+RTmGPX3GfcRDgPyBP4UAf8E9QAN+v0ZA/X65PYY+qEEBA/9+hHk7gf+CPj/+hQY+wL+/woyI/D78hQN+uf0DAMNAPj8EfsABfsECfYCAwrxAA38BRgOFOb28gkCAhfy

## Metadata
- source: marked
- severity: medium

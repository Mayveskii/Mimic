# Slot: 9b4d7bba9dc21eb3
## Domain
security/nuclei/medium

## Invariant
Emlog Pro v2.1.14 - Cross-Site Scripting

## Context
tags: cve, cve2023, emlog, xss, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2023/CVE-2023-41621.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=response values=["onmouseover='alert(document.domain)'bad=", 'emlog'] cond=and
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
5vj+7xXx7gD4DwX6BwYMDukWBAMFBgvZ6BT+8f7KBu/+AQYE9QQCDhMF9Pf16wH/+QIR/v8A+/UOAu0H/RHJFQkE+PP3D/f/+h0FHgjsBfntCPX0CA4EGx4D++oe++LyJwL/f/wOBe8W+PPs/wADBh3mBu////YHAvYT9wYP+iL8DP4HBQv4CwEPFPwABAXt9hL4BvbuBxjoAfYKBP8EBw/vBSwG1/0NCPX/9Qbn9v4NBgAT/fbwHwf76fsFCvPr9QQADgABCeAyIAQA4Qf7+QUD7wMV+eIF8RkZB98A6JDt9QX39AYC/AoWE/fM/wwX4fIJ/vP78Q4FLQYQ9fgFE9kPBf0dDP3xBvzo//cA7gz0ChrzEQH88P/8+RP66foSAA7wJAb8IPH7BA3vBP8TCPb5BAAS7wAT/vbv8u0OAKT+CBD3/Abg5woKBQMHARsT7Q399vM7FgD88Q8MDPfzGwsNCQL+D/HtBvv9AfcOBQ/uBgnsBwcREO/u+Ar8Cgrw

## Metadata
- source: marked
- severity: medium

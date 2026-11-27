# Slot: d3f8fda5819edb5e
## Domain
security/nuclei/medium

## Invariant
WordPress Securimage-WP-Fixed <=3.5.4 - Cross-Site Scripting

## Context
tags: cve2021, cve, wpscan, wordpress, wp-plugin, authenticated, securimage-wp-fixed_project, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2021/CVE-2021-34640.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['</script><script>alert(document.domain)</script>'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
+uz98gz88ADtEwzzDBb0/v4SAAsU+A/l3AAF7ffM9eHr+BsD8/79FwMG5QAH8gT9BwAJ9QIb+/gYEOoEDBG+Fw4VA+z+A+8GAxUPE/v49vr5HQ77CvoGACb699UP+uj6Ff3wf/L7APUR++0F9gEN+Rjh+Oz5AA0XEgARCwQBFBcPEgEABwkGBAIJHfXwBAPz/ifeIAHz9xbo//MMAw74BBP06yf/1RQI9/jv/Bnl6/73FQ0I+fPlFPX3AAYaGALn4v0WB/r3/+kj/QMI7gkJ+QME7wkGAfIH6iMUF/EN+Yn48gj84Qr2/wYdGPn1+/sb5PwA/fv97xf/LhEM9AQBDNkND/8L8QcEBgfcE/jxAQgCEP37EhMB8ff1/AH0BPgJ+wnjKv7zKgH9AA/6//f+EAQM+QYOC+saEfzn6O0E85oGDwjuAxni5/nwEQQOBwUA8xD67/svEvX6BhULAOD1AQcHDhT/B/vsCP77+OoMEgwCDwT47QQL/unzEv3z/wfv

## Metadata
- source: marked
- severity: medium

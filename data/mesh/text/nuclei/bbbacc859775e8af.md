# Slot: bbbacc859775e8af
## Domain
security/nuclei/critical

## Invariant
FasterXML jackson-databind - Deserialization Remote Code Execution

## Context
tags: cve, cve2020, jackson, databind, deserialization, rce, vkev, vuln
cwe: CWE-502
provenance: nuclei-templates/http/cves/2020/CVE-2020-9547.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["contains(interactsh_protocol, 'dns')", "contains_any(content_type, 'application/json', 'text/plain')", 'status_code == 200 || status_code == 400 || status_code == 500'] cond=and
- word part=body values=['JsonMappingException', 'InvalidTypeIdException', 'JdbcRowSetImpl', 'com.fasterxml.jackson.databind', 'javax.naming.NamingException'] cond=or

## Embedding
4PAE7yn9/iH9AhP8Ef4YAPoM/vkQBPTTDA0B9PzDDucVBf8JA/33BgwM4g707Pb+C/zy9PUFCgH/GOkI+wjdIQELAd3s+/D89SIJD/j3DADV8gf48w8GCCAI9f0KBNgPCAL/f/QO3PMa+unfAAf+AhDnAQL+DeoU/wMUAhj7CSAEEAUT7/oF/RX4Fur3/fLm+xDsBPDy/iXyBPkJEhAP+PrwECn13fUXBfj0DwTwBATxEQMS+AcDEgz5/BkGA+/99wwNAAAFD+ghE/kV3u358PUM6vcG+dge7B0GC+PzCYYN+vnu7f7/AfQMDuPa+vgH7/oVCPP4ABsJMu4V7ggTDuLrAP8fBA7zDQbZDOsB7Bj5+AMaCgL8+/oCERzz8+8J8BDtEN33Le4FFhHj/AwHDxYS7gkI/gIL9fLs6AD4B5v/GQnrERrT5xLrGw76BiIh+w/7BA4/EwEW+REY9QP7JAT18voACQf4DQfwAgAD7vD+AerxAh8KAfTv/gP4/gj9

## Metadata
- source: marked
- severity: critical

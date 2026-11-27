# Slot: 4e4d6fa8acbbe9d2
## Domain
security/nuclei/medium

## Invariant
Citrix ADC and Citrix NetScaler Gateway - Remote Code Injection

## Context
tags: cve, cve2020, citrix, vkev, vuln
cwe: CWE-94
provenance: nuclei-templates/http/cves/2020/CVE-2020-8194.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['<jnlp codebase="nonexistent.1337">'] cond=or
- word part=header values=['application/x-java-jnlp-file'] cond=or
- status part=body values=[200] cond=or

## Embedding
+ODs8R/0Dxb09hr1HQQLAfr4BwIUAwHq9gsF8fvI+wMECwLqAvwGCAsM6hr+9AH7BgcM7e8g+OIOBQ0SBg3MGQ8K/PD5BfcJ8hcSFPkMBvT4BAkFAw/5FSQJ7/oY++TzGO3yf+T84foQBQDiCRQFEhH6BwAUEwH0/O0M8QQIBSH5EQYPEA4SBv36Cfnz/AQBAyfq/fvnDxviGv4ZHhD2/P3jATz40PcOE/r18QP18v7wDvwO7/wBIA8D7v0C8tTz3BP/D/oFBOMmBAUT4Ono5wP98Q8Y/9IG7ioJC+8k744D/fXw8QIF7wUUHfjR+QgZ8vEM+eX8/gwOKP4O9A0PCdUJAg4e/Ab9+QfVIvT7ARH5BgIDGwf0/Pb8CCH27+kZ/gvwJeT0NgH5AfjnBgH77vL//wEC+AMb7v4L9vUR/JPzFPz0+AXm2gMBBv8B/RIp2ATp9QI2Cfn2/CYW/e4HDwsV+PgN/gL2DP309/r/8BDvCfAT+x0IAuXjEgznDP4A

## Metadata
- source: marked
- severity: medium

# Slot: cbe85cdd7f4e80df
## Domain
security/nuclei/critical

## Invariant
Websvn <2.6.1 - Remote Code Execution

## Context
tags: cve, cve2021, websvn, rce, oast, packetstorm, vkev, vuln
cwe: CWE-78
provenance: nuclei-templates/http/cves/2021/CVE-2021-32305.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['http'] cond=or

## Embedding
8eTz8CYA/xnwAQ4BDAgHAv0NDPwJBhHyAA7v5/3RBPL/BQn8B/X/GAkE6Ab5+QsDCgsH9vwJB98LDun9/PvPFQQVBAL/APAS8BcJDPQLB+vl9gL/BA33HiLy/v8e9doLGfv3f+377fYjAPDq/g8HCRbuE/QNEAQJAP0T9RIIFh4GCwYRBgIMCQn8B/X4Bfnw/BLuEvHjCSLyBfEYDRD+Agb39jMD0gAID/Ds+Qzt/QD4DPIQ8/7/CAEB7P8L+OTr/AwSCwbrEuEoGQUP2+rx7fEC+QQEBc798x0RCvAL94/9B+v2/P3p+/4UEfq/BPwa8e8HBOXr+BIHNAAd7gsFEtQHBwcb///r/w7cEej+7hn3/gcHBwn8/vz1BA0E7OwbAxn5GOL4Lv77CgLkBhEK+u0J+P8A/AAj9/f9/PYS+JwEFf/8ARTh0gANB/T9Bx4j4xPs9BQ4Bwj97xP9APMJA/n+//cODfT0DgL+/QH57gn4Bu/1ABcUCevtDA3yEA76

## Metadata
- source: marked
- severity: critical

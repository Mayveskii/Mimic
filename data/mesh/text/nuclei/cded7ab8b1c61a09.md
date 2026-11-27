# Slot: cded7ab8b1c61a09
## Domain
security/nuclei/high

## Invariant
Spam protection, AntiSpam, FireWall by CleanTalk < 5.153.4 - Unauthenticated Blind SQL Injection

## Context
tags: cve, cve2021, wpscan, wordpress, wp, wp-plugin, cleantalk-spam-protect, sqli, passive, vkev, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2021/CVE-2021-24295.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['compare_versions(version, "< 5.153.4")', 'contains(body, "Spam protection")', 'status_code == 200'] cond=and

## Embedding
7ebz/gfoCgv5/gABEPv3AQL8Bv4N8/32+Qb87e/KBvT/7wz8+fzyA/wF/gYE5QX1APb9+wQYD+oKDPUR+BTWFP0TAuwI//YH7xAVDfoQAQn/BwHxA/QMBxX88fQI+PP2Cv/qf+384+sNAf7lBAkM9xDwAvsW+fEL+v4VCQ4LCBsOEgr9CAgK8/b9Dvb19wX0+iTrA+vyAhAEBfP/Cgr3AQ/1+C3v4AIK9f38+Pnw6/T1AQAI8wH5EgXz+QscCPDx5/r2FgH/DOsY/vMI8gsC7gb+8g79BAAB+SAJDPUS9Zr2/vz46Av2BRQSEOr/CBcM7/sA+f8R7xQNLwz++hAMAtILAvQNAQT29QHbFPn3+ggOCwwMIhT47fvvAhH//+sABQ/vIvvoNQcCAgz5/e0MDAwFCfkLBgUUC/v28d4Q6K3+DxL6Ahjj5+/wGfsFBv8J7wEF+fc0EggEAg8HFOn7FvoRAggEAfXuFAEK/u4H/Rj7+gcSBAYDA+8CCQX0AQz5

## Metadata
- source: marked
- severity: high

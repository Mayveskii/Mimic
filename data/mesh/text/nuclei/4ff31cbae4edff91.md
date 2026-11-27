# Slot: 4ff31cbae4edff91
## Domain
security/nuclei/critical

## Invariant
Total Donations Plugin for WordPress < 2.0.6 - Arbitrary Options Update

## Context
tags: cve, cve2019, wpscan, wordpress, wp, wp-plugin, total-donations, passive, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2019/CVE-2019-6703.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['compare_versions(version, "< 2.0.6")', 'contains(body, "Total Donations")', 'status_code == 200'] cond=and

## Embedding
++oI8hH89gf0CBH6AgPzBwUD9f0Y9gf38vP+9wDOCff/8Q/7CAH6EvwI9fsQ8w8FBAQW9ggYCPcNCfcFAQjQDP8R+Pb6A/wHEQcQBAcCA/T9AQD2BvsJABX6/fEW/O8DDP7xf/UB8+wZ//LsBQwQCg7n9/L9BQEI/vwZCP4IDRUVGxAI9gAG9AoAFwf3DO/07xjrDg3z/h30/vURDPv1AQYA8iH73/sJAO/69gT1BfvvFwwD7gHzC/4I+PsPF/3t5P4UAej8EfYW9vYB7wEF+Af+8QgE/ukF6xQIDO/y+J/9+gb5+QLz8RgXEPP5AwUM4Pn+9AEK7wQCJA8A9/4WBM4NBuwHAQf9CPbjEP38AQYDB/YIDhn89fj98Q/6+fgHART4Juz1I//3BQTy+QAC//EAC/4W+AQRCvnx6e4C/q0GDwXz/wfa9f75Dv//EAb/+vz6+fwpB/nx/w4RAu/8C/IDCv4FBf79E/4E/usN/gUICwUN+gQOA+oJCQb/BA30

## Metadata
- source: marked
- severity: critical

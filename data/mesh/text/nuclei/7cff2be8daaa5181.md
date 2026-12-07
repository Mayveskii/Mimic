# Slot: 7cff2be8daaa5181
## Domain
security/nuclei/medium

## Invariant
WP Pricing Table - Reflected XSS

## Context
tags: cve, cve2024, codecabin, wp-pricing-table, wordpress, wp, wp-plugin, authenticated, xss
cwe: CWE-79
provenance: nuclei-templates/http/cves/2024/CVE-2024-13628.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(header, "wordpress_logged_in")'] cond=or
- dsl part=body values=['status_code == 200', 'contains_all(body, "></script><script>alert(document.domain)</script><script>","wp-pricing-table")'] cond=and

## Embedding
89//ARP4ABkBCBcMCBr4BAP38vwW8APp6vb36vbFB+v78hT1/OcNG/gN5gr+8f8DAw0M9gQVAAQYGu0H///BIwgg7vb1/v77EQ4gBwbw/vHxE/75FPr+Dhj/+OsM7tTwEf/4f/kO+PQI9+b0+f/8BRbf/v/z/BL8EP8kEAohESMIIvr1DQ0O8AcBFv/zAfb15B7tFQP49Bjy/OkcCAn/+xQC6UH1zgMA/Pr2CPXv/wT3DQH6DgHbDA386/wUDPDg1BUSD/QFF94j/fAj+v8CAwj6BRID+O8H4hgOEeLx/ov3+Ajt4Ar68xwbB/XiAv8W2/UH9wED+x4KNfb+/gn0DO0QE/D//gT8CgjaBwn2/P0IA+39FRvx7Pra9w36++sEABjjH/XnGhLy/Qbh/fkOBRIRDgkXA/0cAe7k2vQM+pMLCh/z+Afk5fUAE/4ICAwb9RAN6/dGKw7v9yUVDO36Hfv3CgMA/vD2EeX/AAQK8Q4OEgr28xMC/vbz7gIXAg71

## Metadata
- source: marked
- severity: medium

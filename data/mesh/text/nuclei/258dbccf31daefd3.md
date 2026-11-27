# Slot: 258dbccf31daefd3
## Domain
security/nuclei/critical

## Invariant
JBoss JMX/Web Console - Authentication Bypass via HTTP Verb Tampering

## Context
tags: cve, cve2010, jboss, auth-bypass, verb-tampering, jmx, kev, vkev
cwe: CWE-288
provenance: nuclei-templates/http/cves/2010/CVE-2010-0738.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_1 == 200 && (status_code_2 == 401 || status_code_2 == 403)'] cond=or
- dsl part=body values=["status_code_1 == 200 && (status_code_2 == 401 || status_code_2 == 403) && contains(body_1, 'jboss.system:type=ServerInfo')"] cond=or
- dsl part=body values=['status_code_1 == 200 && (status_code_2 == 401 || status_code_2 == 403)'] cond=or

## Embedding
6wD89wv2Cgn9BAgEBwod/PIL9Q0TDQnm7BQOAwnZAen9AP4B8/rzBBEB9fIL6AUNBP0JAA8MD/kFDvz/AADIExD/B/LtD//33xb4GQf4De/76gr8+/4AEhkT6+whC+UBF/X8cgD4+ecd+fPzEQoECxUE+vIFE+8PCPwZBRkCDR4GAAT/Aw4ADAEKEP3+BgDz/AbgFP/1Ci72BfYDBQr8/RLrAisL3f4V++3s/Of6+vYCEfgK7fvfEf8H8QYSAuDw5/oHCvzw9uA1GgsI+QML+gD44A8EDusC/hsKCOsJ9IH4AxAB+wHz/PoJBOHe9A8G5/8C7vH9BP8PNAwY6ggKC9gD+/ISDf/o/P/TDPEE+hIAARYSFgv8/fzzBRkI9On8+g8HGvD1Lwr19wjl7OP8CvYL/QEUAP8D/vHs+wAFAaDzBggCAB/U3g4DBu4BDR0QFAX1+vU+D/8K/hgS/OoHJxL/8fn/CunaD/39Be3/+BrvA/P87iMUCu7kBPL/ChTw

## Metadata
- source: marked
- severity: critical

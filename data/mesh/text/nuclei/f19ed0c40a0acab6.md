# Slot: f19ed0c40a0acab6
## Domain
security/nuclei/medium

## Invariant
Ditty (formerly Ditty News Ticker) < 3.0.15 - Cross-Site Scripting

## Context
tags: cve, cve2022, xss, ditty-news-ticker, wp, wordpress, wpscan, wp-plugin, authenticated, metaphorcreations, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2022/CVE-2022-0533.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code_2 == 200', 'contains(content_type_2, "text/html")', 'contains_all(body_2, "<img src onerror=alert(document.domain)>", "ditty")'] cond=and

## Embedding
6OL9+BDz9gP+CxT8CQgC/QXxCQUQEP/g+gX89/bV/wH0Agn2AAICEPX+8fkG+PQJ8v0L9PoKCwUXCfME+ALaHAAK8P7qGQEMCAsIAAbyBvH5DPvyDAD8Bhv19PIaBe76GvYCf/D5AOsQ+uTpDfsKARzpA9vuBxECAwEPCQESDiMFCfkN+xQL/wcAB/zs+Pvw8hvvBgb28hjp+PENCv72/w39/Qr42AMkCfQE++vy+/IPDxoO/vb1FO8EAv0PEwHs+fkFFfkIEukUAv3+/g3+4wLz9voMAfEI7ykADuH875D7BAv3AP8GEBYLBP3eAAYU9Pz4/vwE9BIPIRQB9/sSBNgKCv8G6voBDgXfCQb87PUEDfgHGAz88QXu+gby9/L/Agr1EQb7NAMCEhLs8fcLDw8JB/P+/+0ICvLw+vMM75QFAv3++vzu7gb8E/7y8w4bB/wJ/gE+HffmCxoK+fP0Ff4FBvwLFP76B/kP+QgOAAT/AQL8//0XA/YV9PP2BB/6

## Metadata
- source: marked
- severity: medium

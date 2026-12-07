# Slot: dfa7e9b40cefc67a
## Domain
security/nuclei/high

## Invariant
Dzzoffice 2.02.1 - Cross-Site Scripting

## Context
tags: cve, cve2021, dzzoffice, xss, vuln
cwe: CWE-79
provenance: nuclei-templates/http/cves/2021/CVE-2021-30203.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"text":"<img src=x onerror=alert(document.domain)>'] cond=or
- word part=header values=['text/html'] cond=or
- status part=body values=[200] cond=or

## Embedding
3vQJ8xTz7gTz8xfxDwEB8/4XBAAUCg7n9hgJ7PnLDPED/wgB//4CFBgF9AH1+AEDAAQX+fYE+vYUAvUABQq/HwsZ/ev1Afb87x4REQvhA/HyA/31BAv9Hh78DO0pBeYIIgb4f/gMAf0R/O/eBg0P/x7j/ekD+wcLB/YU/ggRAx/xCf0FBw/+AQMAB+39CQP7BhfnFPfs/x/yB+oKC/35AhH19DoB0v8UAPr67ATo+QkHCQsVBfzeFQoD9AMHC/Tx/QMPGv0H//YfGgD78vQA7wUB8wIT++gJ+B0QAOkL8ons9Afn9RH7/AgODe7a9f8i4fb4A+Pz+gn9LgUE7BENE9MS/gQJBf73+f7rD/X2+xH4Awj+EQr+7vzz8hb+8/YLBRLlJfr+HfMFBhPnCPgIJff9CvwU9QgW/Pvi8f0R/53zDA/3/BTe6AMBCvT89RUl9goC/wE5CO/75Q4EDvH5EgEFCPf8D/3s8O7/AeYLAw7uCQHf/hEVCPX6/hHtDAvo

## Metadata
- source: marked
- severity: high

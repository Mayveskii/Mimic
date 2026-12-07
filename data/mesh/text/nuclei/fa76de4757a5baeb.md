# Slot: fa76de4757a5baeb
## Domain
security/nuclei/critical

## Invariant
Registrations for the Events Calendar < 2.7.6 - SQL Injection

## Context
tags: time-based-sqli, wpscan, cve, cve2021, wp, wp-plugin, wordpress, sqli, registrations-for-the-events-calendar, roundupwp, vkev, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cves/2021/CVE-2021-24943.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['duration>=5', 'status_code == 200', 'contains(body, "Please enter the email you registered with")'] cond=and

## Embedding
8eT49gr2Bvz+/QYGFgrx8e76BPYL/vj44w0F9vjYBO/++Ajy/wIBEv4M7voP4QgE8hAK9woPAPcKC/YTAgXDIPMN//YA/fQDEBcP9vsCBPj9CRD0A/7+BxcH8u4V9/P4EgTzf+IM3gIC9PDR+P0BAxPqAvwZDgYJCe0TEA4MCR39CxgJ8g4T8frpE/Lp9AP09zHpDvrz7BPtE+wOFAr0/fIC9jIIzP0NAvbv/QYBFQnyAxERAfz7EA748fkmCfTj7/gNAfb6GOcP+/sQAff59Af2+RIE9/YQ5xn3Du4XEJUDAAHm9Qj8+xsOFPbgCP4F7QX7+/oD5QcMKRD08A4I+t8PB/oJ/vzwAwfcGfQY/gz/BwMKFxPx+Pbr/xzy/vwBCAzkH/3mM/z1Dvz3Aw8H6/sNCwISCAkM+/725fwC6JcQIw3+9vfr7N4CCv8OABEB8QT8CAEuIwMDChccDunsFwwDFgYE+QbyFP0A/vUI6BAIC/vzAP8NFOj4FQb5+Afy

## Metadata
- source: marked
- severity: critical

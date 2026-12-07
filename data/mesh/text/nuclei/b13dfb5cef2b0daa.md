# Slot: b13dfb5cef2b0daa
## Domain
security/nuclei/high

## Invariant
WordPress Plugin LayerSlider 7.9.11-7.10.0 - SQL Injection

## Context
tags: time-based-sqli, cve, cve2024, wp-plugin, wp, wordpress, layerslider, sqli, vuln, vkev
cwe: CWE-89
provenance: nuclei-templates/http/cves/2024/CVE-2024-2879.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/LayerSlider/assets/static/public/front.css']
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['.ls-clearfix:before'] cond=or
- dsl part=body values=['duration>=6', 'status_code == 200', 'contains(body, "<script>")'] cond=and

## Embedding
5uL6+QD/BPv6+gUMDQr59vv/+usE+P754wMB9AC+EOr19AEC8Pr9FgkL6/4G/gj+/wME7RETDfEYEwIT8gPJGPQe8/r3BAAFAw8OBAT+Bf4IAQbtBAT+BiH/99YT9vb6DvXvf+EI4wMNBPDlBgQJARbk9fYCBPkMBPD+GAINDxQSExAH8Q38+Pz7C+fm+v/z9CzoE/fy4xnxDekeB//z+PX55zP+y/UKAvsBAPzx/vzuERURCA36Bgv8+QIcGevo9hAQ8/kSF+gd/fYX7gH55gzu/xAG/foQ7BUKEvEU/IoB+//n9vjv9QsSFvrjDgQV5vH1/vn25g0EPQ8D8BMWBugQ9QME9gjrCBHfGvwM/AkCCv4IHh/16QD0/gj0CPP+DRnmKvTrMfoBCQH3+gsQAAEJCvcOBgkfAP3y5+YQ8pkOEQf18QTb7d74EvcOBgcJ+wYX9AI6Fwn5BxIRGOj9HAkJGQoI/frpHvgG/OsI9gYKDAz+CQ8QCfT0CQLtBAnn

## Metadata
- source: marked
- severity: high

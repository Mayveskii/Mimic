# Slot: dc5c4aa23eca0a56
## Domain
security/nuclei/high

## Invariant
Feiyuxing Information - Exposure

## Context
tags: misconfig, exposure, iot, wpa, wpa2, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/feiyuxing-info-leak.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/request_para.cgi?parameter=wifi_get_5g_host']

## Gate
- dsl part=body values=['status_code == 200', 'contains(body,"WPA2-PSK") || contains(body,"WPA-PSK")'] cond=and

## Embedding
+Ov6CCDwDwDk7//nFQgJE/D6APoX/RX0+hII9gTZ9P/5BwMK+vUFDwkE8wf+BQgD/v4mBgIODgIiDAgD+CbYDwUH++kFCwIF8hgXAxYEA/8AIf3x+vgDCArt4PUSB/r9Dv3xf+sCBhgH7uv18QgN/wvuGgELEQYI/QAeDfL+CA71A/z4/gYCEwfvEwsJ+v7d8y/sCwrt8h/nB/z5EA4D/gj57ir92/UMB+r4DP3t+/P1BRQC+/IIAvj97QcEBd3r6wD+8wgG++QUBO8F5Q394fj6+//9Bfj6/RMUAvzr7YEA+APm5PkKEBILFf3T//4K9gUSBfv07AYALBL08/4CCfEJ/P4Q8u379vfiG/LsAvn5Fx73DhYA6v/zAQgADen/+fnqEvryPAX1CQz58foHBwYTEvoe+voVBOv96u8V9Zv3MAnt7Bjh+QfwFvYACxYIAewP+v48DO8H+hgSA/UGAwMCAAH3AgX8DfQCDuMB9wkA9vcFEg4QCNv8DAIE+QQB

## Metadata
- source: marked
- severity: high

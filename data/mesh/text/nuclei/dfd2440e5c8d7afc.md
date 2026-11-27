# Slot: dfd2440e5c8d7afc
## Domain
security/nuclei/info

## Invariant
AEM Login Status

## Context
tags: aem, adobe, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/aem/aem-login-status.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/system/sling/loginstatus', '{{BaseURL}}/system/sling/loginstatus.css', '{{BaseURL}}///system///sling///loginstatus']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['CREDENTIAL_CHALLENGE'] cond=or

## Embedding
7vLtDSP+9AHtAgPsBhYGC/QWB/oHEBTw6xMJ8P3c6fcM+hAJ7vcE6yDx7vsNAw4JBvYpDgYRFQcM+voB8iPMG/zo9u/1DO379R4XFCgA/An1FOz2DwAFDhH/8gT2D/YCFQbsfwH+CPMDBfb7BwEKAhvvEvQJDwUGB/wP+Qj5/RD4+PX/+OsF/hjxE/j+B/f27xH2DfP99hf3/wP7HRIB+R3p7ij86PwH+//0DAjoBfoV+PMT9ufwGgwD+fYBBPHy+gIH7gX5DPQdH///4x309Ab+5Q0H4uID/xoUD/oF8oQF6Pby9fwOAgoFFO/YCPUI9QH+8u3r9QoFIwIB2fAEEOYq/fQJDPjx//fkDe0CAAn2Fg7+HQT66fv6EBYJ/fQV6un4GPEEHAz6CQsD9+wK8wMZ7usX6hEO/v37AfYfAakAHB/x+xbo9/ADD+7zAxwF7AP49fkqA/IR8xsX/AX/EwwS+/Hv//r0FtoC/esJAwb6+/sIGQgZC/D16AADD/jv

## Metadata
- source: marked
- severity: info

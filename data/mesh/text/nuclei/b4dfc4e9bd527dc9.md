# Slot: b4dfc4e9bd527dc9
## Domain
security/nuclei/info

## Invariant
MailHog Panel - Detect

## Context
tags: panel, mailhog, mail, smtp, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/mailhog-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['MailHog', 'SMTP server'] cond=and
- status part=body values=[200] cond=or

## Embedding
4xf+DCDxEQHn6wL0DQwAD/sW+vQQBgj6+iwB6+3PCfPyBSP28u719Q0BAATt9Bv/+/UUDRIc9QoWBfcI8SXMEwoN8+nqC/8E4yAPAg/vAxPtBfr98vT1DBvz8vHsCdjjCvH4f/8MAPUL8fH4+PX98P3b/NgGBPf59AQh7P8GDyoFFO7/DhgLIyLvC/kEDgvt5Q74C/T+ECb89wUIBwEKCf4D9zb90AkH/+vsEfcC5OoHEhcG/fL/Iwvu5/wQ7+AH+wwF+PT9A/IlD/ol1vIS4g7+/f4NE+EPAhQb/wLz4ooDDQnj5wAFBgwKHQfR/A0P0wYFAPzs8BsNPxj+//n+A/AMAuoL8BLu+PDWE/sA9hIEGAgLE/4K7fTpBw/98fcX9/HxFOX4Ggb6CQMA/QT8GAAi//gTAP8K/ggB4/YT9Y0fFSXv/RTq/+oCF/cI9yEb/t4B//tSCe/tAgnx+/rz+OsIFP7y7gTqD+jzCO31BQYAAPfnFxsYDPnzFgQVIAf/

## Metadata
- source: marked
- severity: info

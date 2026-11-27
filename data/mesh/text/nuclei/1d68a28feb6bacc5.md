# Slot: 1d68a28feb6bacc5
## Domain
security/nuclei/info

## Invariant
SAP Fiori Login Panel - Detect

## Context
tags: panel, sap, fiori, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/sapfiori-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/fiori', '{{BaseURL}}/irj/portal/fiori']

## Gate
- word part=body values=['fioriLogin', 'action="/fiori"'] cond=and
- word part=body values=['UIPPortalPath', '/irj/portal/fiori'] cond=and

## Embedding
7QIKBB4ADAz79QbwARYIBu4V/PgX/gDtABwJ6vrX/vr7+RIH7/oIAAgI9f4D8hsO8QsaAAYbBBQJ8vcSBRPCGggE/fDzFfsD8BIXBRfzDgz9FPLu9fQAFg37CP3/Be3rFQwEefwM/gAMBfkG/fYJ+A/q9eoAFfYFAPUa5AQUCRMEDun3BSkJDx72+AcBBxnp4gLxEfD1Ayjw+BAIIPkPDhL2+h4HzwUH9+/tDvnq8O8IAQgM7+r2HAr36vEN/d4B9wr9+w/55vUaEvkO6f/78wfv+h0SCtAL+RkQ+AD124EF9BLh6f749gMPIv7d+v4c3wPu+/75+QEKOREF9/v+//Eb9uwP+vQIDPPYDgMN+gLzDRUFG/v06/roCQgT/OsM89z3Hfn+FPnwGwP/8PUNFOoVAOkm/Poe/Pr67fIhEI8WIRzr7xLr9ewBEvT8+yoMBfsD9PI7CQr8/vYOCwL0C/8AEAPx++HmD9jrB9QEAv4ID/3uCB8M//zrAPcPEwDn

## Metadata
- source: marked
- severity: info

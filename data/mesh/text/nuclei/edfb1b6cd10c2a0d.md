# Slot: edfb1b6cd10c2a0d
## Domain
security/nuclei/low

## Invariant
AEM GQLServlet

## Context
tags: aem, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/aem/aem-gql-servlet.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}{{paths}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['excerpt', 'path', 'hits'] cond=and

## Embedding
9P/r9xTs9ADw+P3nEwoTCvYV//IG+wr27RAC6wfR9fj3//0I8fgDABHz7AsVBQIH//cPFPAACQITB/0D+BXTGPr5Av3wD/388RwKDA/+AA/1APH5BOr4EBr5+PEFDfcGCfDyfwL6+QMO9+/xDQwLACTwBO0GBvMJ/vkLBg7/+RAD9v0IBfEDAhz5JPn8BPD58Q3tAPgC+xb7AAgCExTwARH69y/73vX7Cv0AGgD1CvoSCQYN+/DyFwrz8vb+BOoABAAO8xL5D+8kGAMK3gD25AYCBAvx9eMFAgYWAvkK7or35/jq/////g8KHOrhAQMC/fUP7vfq8hT/LgcA6QoCDvIYA/gZH/74+PnjCPr0AQgABAgEEhEE6fAIDQwYBPIK9/z6G/j+GQr+/Afk6/H7/AUM7/8Q4hkNBQL5+AIe6aT+FxHr9xPi+f0GA/n2FRYQ9wgP/wQuDPYP8QoQ/AMFGAoIAPUBAAj+GvAKCe0B9gnvAAQCCAYOFOf07wn3CPPt

## Metadata
- source: marked
- severity: low

# Slot: 404b3af3ba35ceeb
## Domain
security/nuclei/info

## Invariant
Chainlit Panel - Detect

## Context
tags: panel, chainlit, llm, ai, chatbot, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/chainlit-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['chainlit', 'Assistant'] cond=and
- word part=body values=['og:url" content="https://github.com/Chainlit/chainlit'] cond=or
- status part=body values=[200] cond=or

## Embedding
4PsFBBTt/wj97f37CxkTEP4NA/wJ/AoD/xju6ATPF/f+9P8B7Pb+/xH8+f8I/xUI+QQa8ggF/QkI/v0QBCjTFPkL7fb4Hgz1BAoWBBLiGAf3/vjq6/D3BQAD7Ar8EOTx/PsAf/QLCwsN/+n6/PgC/Q7lBecFDvgA9fsS8PcGGicKDgT/BCgFExjoA/v3DQrm7gH6Ben8CCHyAwYIFPz7Fwb7+jAA0PsFCe//D+0F6u7mFQkQAev9IQv58/QO+u7+AxH5CgP76vAhEPYP3fP+4wkB+gAECd76DBkMBP344pD/DA/p3vb3BQobJf7n9A0F8fgGAf7w7vwHOQsDDPn8+PATB+sL8P7j8PTRCgQD/Az1AgANG/z84vn0+woS9/ka/e3tGPX/Ih0CAAzz+fYHEAEGD/QS6AEdEwn/7ucWApcbJBne/hTg9/EFFvMC+xYM++0FDftAEw4C/v3zCO4BBvwEA+/x8/zyEfH8DfT6BQAL/vzuDRgHAgEB/fwEEQnp

## Metadata
- source: marked
- severity: info

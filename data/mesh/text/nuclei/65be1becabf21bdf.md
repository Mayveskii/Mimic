# Slot: 65be1becabf21bdf
## Domain
security/nuclei/info

## Invariant
Agenta - Detect

## Context
tags: tech, agenta, ai, llm, llmops, detect, discovery
cwe: 
provenance: nuclei-templates/http/technologies/agenta-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title data-next-head="">Agenta: The LLMOps platform.</title>', 'src="/__env.js"'] cond=and
- status part=body values=[200] cond=or

## Embedding
4gAD/x/mDQD94Bf5/g4PDPYND/AVDAz89Bb74v7aAfwB/woU8e74/gP09Qf5CBMS8QkhA/MV/vYUExH8BSHLGwYM7fcBEhgR/BAYCxToDPb2CPb+6fb9EREC8gsLGevtCAP7f+0JAggRBObn+AwQCAro/9gVDgr57QMW9v0BDCsHFAYI8w0VAhvr9APuBAL03w8HE+7y/R3z/QAFJgHzEAAA7TICz/EGHP30HPXu6fnzBgwEBu3+GQMA5uwD9vkA/Qj7+AME+/AeA/AO8PQJ7AcD9//+CNH4CRkK/+z88I327gzg6gAAAw0NEPLW/AQK+PkMAPDp6gj/OA/6/QIK7+II//cMAvbsBPbuCPP6FAn8Bw/rCvkE6Pb4/RQR+vAd6fX0FekHLAfyBvn3+wESEvYJ9/oX/gIcBxb98fgJ9aIKNCPf/QXj+gAACu8U+ggW7/wDAv9KAP0IA/7tB/QJEfb9He7/8wn6DufxCuP++vwOCP7o+hQDEfX8B/gJCRXs

## Metadata
- source: marked
- severity: info

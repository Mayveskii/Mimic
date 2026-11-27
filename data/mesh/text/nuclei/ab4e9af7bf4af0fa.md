# Slot: ab4e9af7bf4af0fa
## Domain
security/nuclei/info

## Invariant
DocuSeal Detect

## Context
tags: tech, docuseal, signing, detect, discovery
cwe: 
provenance: nuclei-templates/http/technologies/docuseal-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['data-theme="docuseal"', 'og:site_name" content="DocuSeal"'] cond=and
- status part=body values=[200] cond=or

## Embedding
5AAHASDwBAD+6wfz/wYKBvgJDvgPCQH4/hv46gfXAPT2AxEO8vT1DQID+gb4CQMQ9QEh+fAH/wkZEQn8AR3QF/wI7PsGEg0C6xwUAgzg+/vqCf4C5/b7EBkB6/cNCefzCf38f+kGAgkW/+fhCPUS/f7mAd8JGwD1//Ud+vf9FCL9Du3+6AcHAx3rAwr7AP355RX/EfTxAiLj/P4GG/YBCwD69ysJ0f0JCPXzCwvw4/v3DwwJAPDuFQIN6/IRCAH6CfQH9/wIAvwRGPQG+gMN6xLyAAsBCeH2BBUOCPLu64768gzu5PX7AwMDGvXb9vkK9AIHC+/v6w3/LAn5A/oG+eD6DfIVAfv2CPrpEPHtCRgLBhDsEPbv8AME/w8M+vkV9eTuEu8IKQbwDQr+8vz+/fsN9esmBA0UAQ4EAvEKAp8WHxvt/hjl9/0ECfEL/Rgk9/L6+wY7Bfz8AAYOCu8FCAD2Gvz79f8IDe/p/+sHAgIKBwHuBgUOCgDz9vwICiD7

## Metadata
- source: marked
- severity: info

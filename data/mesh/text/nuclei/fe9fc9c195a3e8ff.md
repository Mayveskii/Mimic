# Slot: fe9fc9c195a3e8ff
## Domain
security/nuclei/info

## Invariant
PuppetDB Detection

## Context
tags: puppet, tech, exposure, discovery
cwe: 
provenance: nuclei-templates/http/technologies/puppetdb-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/pdb/meta/v1/version']

## Gate
- status part=body values=[200] cond=or
- word part=header values=['application/json'] cond=or
- regex part=body values=['"version"\\s:\\s"([0-9.]+)"'] cond=or

## Embedding
4fUG/Cf1B/336w3+EAYOEAANBPcMBg7r5Rr77f/VDuj8+hgJ+u7wCfj/4/z69wEK6vwOB/cJ/AEeDQP+BSDdE/wU8ujzCAgC9xsO+AbyB/r5Bgf7+/0EBwgM7/sTCvr5DPwOfwAP9ggN/PHpAQQO7wjo+/UFFAD7AQIi+/wCDR8IB/oB9AcLDQvvARP8+vzr5wv1Gt73/Bru/+8HEv34CAXu/SP90/oRBvzvEfr78u73FBERA+MBE/n+9QQLDPfu9foJAwr7++oYBfUM8g785AwGAQD5CeD+6hkVBe/07JAK7QXh4vzxAgkSDwLe8AEA8PcF/vP17RH1Nw///AP9++UKDQEJ8u/rD/XkFPX/CAMCCAsAD/YE6/H9FRIF/P0N5fbwGeX7LBUACAwH+f0EC/gLBvQWA/oYAAb+9fAR/6EbGxXy/BfmAPj9D/z/+hYU/fUJ/ANEGv75AQsKBewG+vz1F/T2+Pn/Efv3Cu4EBgIBBwX6AhYYBwT29/72Bhn3

## Metadata
- source: marked
- severity: info

# Slot: a2aea6ecd2f5f5a4
## Domain
security/nuclei/info

## Invariant
Janus WebRTC Server - Detect

## Context
tags: janus, tech, detect, webrtc, streaming
cwe: 
provenance: nuclei-templates/http/technologies/janus-webrtc-server-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Janus WebRTC Server', 'https://github.com/meetecho/janus-gateway'] cond=and
- status part=body values=[200] cond=or

## Embedding
9f8F+jfx+QLv7BLn8BUGBwMNBPwRAQPsAwMC6ALRBtv8BRDnCN30CQgD8Qj9CwoQ+A8UDAkI+wEZEgoD/wvTERIM/QsHCQoJ8yQBARj9BP/tBAb3Avj4BhMN9QAMCuj1CfoBf+8M+AcW/d/qFwcK/wX4COoPBgcO5P4j8g38JCcCEPsH+gYFFxbg6QL59Pnu8A36BPv9BiLo//0YFfr2+gD5/ykVzAQEBvPnEw355uzy/wz/DvMQFvoF8voPDPf08vAPBgzz7uovDPoG8vry6ff58/QLDcwAAhsNEPb934r4/Prw/PcGDQgWF/fH6w8I6vYI9Pft8BQFLQkO9/n69+cDHf8YAfLsBPjiB/X5BhAA/Qb8Hgf/8PH9Cx8V+v0Z7QH9Jd32KAj7DAvv2w0GCvMWBfofAP0GBxHz9+4T+pYCJQ3t9BDi7v4CAfcN+BoS/O31Bfw+AQL3+hENCvUU/PD8Efj08//vFujoAeP/+fcDB/cH+xIRAvTz//vxCyH5

## Metadata
- source: marked
- severity: info

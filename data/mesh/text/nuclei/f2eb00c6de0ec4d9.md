# Slot: f2eb00c6de0ec4d9
## Domain
security/nuclei/info

## Invariant
GDPR Cookie Compliance – Cookie Banner, Cookie Consent, Cookie Notice – CCPA, DSGVO, RGPD Detection

## Context
tags: tech, wordpress, wp-plugin, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/gdpr-cookie-compliance.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/gdpr-cookie-compliance/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
9fn/9A70E/D18gPzBA/5D/YB//0J+hP08wP49PLSA+8N8RAGCQD6CgX28QLuB/wM8fkZ9QAW9wkWBgz8BhTPCfcP8urx/wcH9g79DQjv+gIPKv77A/H3/Qz49OkMB+ACGAD5fwAE9AwS8wP49fkR9RHx7/gFE/758AEm9gYOByEDGPX99A8KCBX4EAX1Awjv6xHkEur2Cibt9fcZDPIMCAb29CgDywUIAvwB+P7u8Pb4CQcH8/D7Bv3/8gAND/QE7/cFBf72AfAQA/cP+xIQ8f//AAoIB+8O/wr/DgED6pP18BgQ5gX/BQkVIvDn8gQS/u8E+AAF+R0HMwb6CvsV+9AR9vAM9OsEDfHxAPboDwX2BgQBFAnv8P73/Pv2CP729Pz0FQkTIQ38DxD19v4OBQkPAgoSCvkR+gj8/uMZDaYMAh329Qvs5vznFwQJ+xID7QHw9fw4BvH+AgcBCuH6DgIQIAAA/fz/BvrtB+QE/P4NCP7xBAwNBfj/AP4L/RHt

## Metadata
- source: marked
- severity: info

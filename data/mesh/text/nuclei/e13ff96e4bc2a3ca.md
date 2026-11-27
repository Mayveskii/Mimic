# Slot: e13ff96e4bc2a3ca
## Domain
security/nuclei/info

## Invariant
Spectra Gutenberg Blocks – Website Builder for the Block Editor Detection

## Context
tags: tech, wordpress, wp-plugin, top-100, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/ultimate-addons-for-gutenberg.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/ultimate-addons-for-gutenberg/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
5fgAExr/8BED9AkF+AYOEgQH8fUeEgXr7v/t+vnF9OwPAR4O/PUKD/z7+wb4Fg0A8wAF/fQQDPkXE/wOBRXdFwEL4vL9DgYABBQYAQzrAvTx+PHzAP0ADAUJ6vIE/vT0AugGf+wXBOwN9+D5A/oI9hPr7+YBBAwF8/0h7/YLDhoeHPgS9xP//A/zDAL7GP7v5AvyCvz28h7w9/geFAEC++8D8i390fcB9/cBFwb4/O7yExgEAQL+DBH2CPIQEfz88hIH/fkG6PAK/+wK5gcJ8Rno9AMF/+r3CA8GDuvu3Iz87BPs7v/5AxECCvHmBe0N6v0F/wLt5Q35MgoV+vUM9+QCBgkCC/78CfncBAD79BDvEgELGfT35fz4/AX1/fcRAADvF+X2GwX+CRb57QsL9/oXBvYMB/cQ/QD9/PkT7KUMEQrw/Qrx9vf6H//7DQYMCRQJ+QdODvoSDhIAF/EGEvryHf0O9PH3EeT5/O35/f0S9goBEgQQAv4E+f4QCBv4

## Metadata
- source: marked
- severity: info

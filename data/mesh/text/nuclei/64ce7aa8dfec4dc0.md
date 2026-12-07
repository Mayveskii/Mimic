# Slot: 64ce7aa8dfec4dc0
## Domain
security/nuclei/info

## Invariant
WP Fastest Cache Detection

## Context
tags: tech, wordpress, wp-plugin, top-100, top-200, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress/plugins/wp-fastest-cache.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/wp-fastest-cache/readme.txt']

## Gate
- dsl part=body values=['compare_versions(internal_detected_version, concat("< ", last_version))'] cond=or
- regex part=body values=['(?i)Stable.tag:\\s?([\\w.]+)'] cond=or

## Embedding
5PcGBBnrAfz/7wP4/yj4Dwn++ewaAAPl9/YE7PrD9NIO+BgPBfnuGfsO6Az9GxcGBwATDfsRBPgfEvXy/BHbDQUM+enlC/UYAhoaChPtB/b6CP3u/e/1CBz69PsM++UAEAsDf/sbCPEc6fL3AAQT+A719ecMDAQX7gUt+PUCChcIGPoE9gb+8BL3Ce7zDg/u5xvxD+zu/RXy6/sWGQkRAff//BwS1vgFAPX6GPz0/urpChMACwv5GA75BPkUFPf25xMIAQ8SCOkU+usV5PP44RUC/e78COv++RwAFv/f7ooI9A0A2vnwARH7CvjpDv0I8/rtEvDp3RT2NQME9AP8+9kMEgP+AAP0DwjXAvnr/RH0GQP//gjy+Prw+g34+AEA4/jrFuIFHQD3EQr88AQGG/gt9fYYCQUQEAH09N8J9qAZKAvv8gnkCfb1JwMMChgD/vX99ew/DwAL/RcK+fUG/frtK/8J7v8MEN/4/NwJ+/YYEwMCAggKA/H8+gEgBhH/

## Metadata
- source: marked
- severity: info

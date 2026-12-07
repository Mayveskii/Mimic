# Slot: aae1cda42d21fd14
## Domain
security/nuclei/critical

## Invariant
WP Maps Pro (wp-google-map-gold) <= 6.1.0 - Unauthenticated Administrator Account Creation

## Context
tags: cve, cve2026, wordpress, wp-plugin, wp-maps-pro, unauth, priv-esc, intrusive, vkev
cwe: CWE-862
provenance: nuclei-templates/http/cves/2026/CVE-2026-8732.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "wpgmp_local")', 'status_code == 200'] cond=and
- word part=body values=['wpgmp_access=', '"wpgmp_access":', 'login_url', 'user_id'] cond=and
- word part=body values=['"success":true'] cond=or
- status part=body values=[200] cond=or

## Embedding
8tgI8AftDxH5CQ/4BQPx/fT+9g8U9QH98QP1+PfH9d4H9AP68xIA/QYC5/4U6AcEAfwUAgsgCwMEF/ADCQPIG/wp/vDp7+4D9w0VC/AXB//9FwUEC/L5FhP6BOUo9vj0DQPwf9sC8O0LAO7s8f0G9xHi/v71DPYOAewYBAgKBRkPFvoM/xMQ7gMEHv3uBPPxASbiDQAC+RPmC+sZDw32Bgz3BCsF2/kC9/3t9hgB/fX1CgUG5vnwDPf++v0dH/T23uQMEvP5FNkfBP716wb9+QcC9Aj1/fcK6BcUDPAO8pT17QbY6gT+CgIbCOsOCRoS8QgH+AQI9g4SJ/388/77/9MJBPoEC//xCv3hCgAFBQAU//4SDBb68QfjDA7s+PkT+vztM/nrIw3qA/YG9P758P4PDf4O/gD/ARL+7eIl+KbxEQsA/wvl7QbuCQMACgAK8hf9/vs7Df4IChEPA+jpJAINDgf4+PvxFg8JBPcPBv8IGu4FBAAUB+j5AwEDCwH0

## Metadata
- source: marked
- severity: critical

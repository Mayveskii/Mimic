# Slot: c44ecbbfe69d8e43
## Domain
security/nuclei/info

## Invariant
WordPress Detect

## Context
tags: tech, wordpress, cms, wp, discovery
cwe: 
provenance: nuclei-templates/http/technologies/wordpress-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/wp-admin/install.php', '{{BaseURL}}/feed/', '{{BaseURL}}/?feed=rss2']

## Gate
- regex part=body values=['<generator>https?:\\/\\/wordpress\\.org.*</generator>', 'wp-login.php', 'name="generator" content="wordpress', '<link[^>]+s\\d+\\.wp\\.com', '<!-- This site is optimized with the Yoast (?:WordPress )?SEO plugin v([\\d.]+) -', '<!--[^>]+WP-Super-Cache', '/wp-content/uploads/(.*)'] cond=or

## Embedding
7PcEAR73BwP06AgH+gwEBAsN/O4VBwT58A727P/a+eIG9yIN+/H+EAD5+AcCCRgP7QEW//wXCw4fDgQM/hPKDf8N8Pv6DA0NABkNCxbt/fv9DPjx8/P3DQ/85egLA+zwCvb5f+8PAPwT/dvtCgES8Q3k8OEBDQoC+fYk6/kACR8OGPUD8g0MAhjxBwDoDP/s5BbvDPz39yXv+fcVH/r+CgAD+C8GyP0GA/T7Fwnr7OzwGxkBBPgCEAEA+uwREfvv9vsN+QUKC/IK/+8N5Q0I7QXzAf0NAe0E/CQRC+by8JDt9wvm5fnv/xALEfve/wAP6wP+Bv/x4wgAMBsB+QIB/tcJF/H//wL0C/zlD/v1BA0HDf33CwH75f339QcF+vYX6PbvH+QBIRH3DAr56AMDDQsbCPQZ/PsY+wf18uca/qILIB7m8xne/fjwDu8H/xIIAfUE+P5ECwABDAn9CvQGDPP4G/f//f4AEN/x/d4KBwUUDg3/AxAOBO0B/vYKCx7x

## Metadata
- source: marked
- severity: info

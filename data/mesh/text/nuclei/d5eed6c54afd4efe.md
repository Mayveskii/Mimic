# Slot: d5eed6c54afd4efe
## Domain
security/nuclei/low

## Invariant
Drupal Directory Listing

## Context
tags: drupal, directory-listing, exposure, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/drupal-directory-listing.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=['{{BaseURL}}/sites/', '{{BaseURL}}/modules/', '{{BaseURL}}/themes/', '{{BaseURL}}/profiles/', '{{BaseURL}}/includes/', '{{BaseURL}}/misc/', '{{BaseURL}}/scripts/', '{{BaseURL}}/core/', '{{BaseURL}}/vendor/', '{{BaseURL}}/libraries/']

## Gate
- dsl part=body values=['!contains_all(body, "Index of /", "PARENTDIR")'] cond=or
- word part=body values=['Index of /', 'Last modified', 'Parent Directory'] cond=and
- status part=body values=[200] cond=or

## Embedding
+fIKDiHn8gf28g8CEQQYF/8YEO8UGBfv+AkH+f/n8ub79xLt6O378AQH4Pj1C/0Q//QgCvMJAPwkCPIKERzUEwACCOvx/gP26yUY6QzzCwgHGOroCP0GEB0L+fYP8eoSDQDwf/YT/AQA/ffzBA0W+AfrEd4ODAoCAuod/v0MCBcBDPf5AvT/Dhb5Gv/7A+TxBArnFfgB9BnjDfP/EwsFAgvu7zcA4voRAOvvCw759O4DGwUDAfz8DwcB0f8GFuj1//n5CRoJAPMhGfIM1QDx6wb+6A4A/OD36hEjE/f1944H4f7W7f4A8RoVDwHP/OgN5gcLEej59g4NOSLw8wwKAecM+vQH/vv5B/nnCv72ExoABgr8GAX17/IBBg0NC/r97vjpEesAEAT1DQfg+gr98gYIAwEb/P4ZDf4C4gEe/ZfxFgnh+xXpCOsECvDtARcBFg4G8gtNBff+9BIBBQn+Evr7CgP2CvnwC/EMDuAOCw8ABvr3EQ4F9+Do5gP5EP/y

## Metadata
- source: marked
- severity: low

# Slot: f16a58bcff93d1cb
## Domain
security/nuclei/info

## Invariant
RCDevs WebADM Panel - Detect

## Context
tags: panel, rcdevs, webadm, login, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/rcdevs-webadm-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/webapps/index.php', '{{BaseURL}}/websrvs/index.php', '{{BaseURL}}/admin/login_uid.php']

## Gate
- word part=body values=['WebADM', 'RCDevs Security', 'www.rcdevs.com'] cond=and
- status part=body values=[200] cond=or

## Embedding
8AcE/hr6Aw3+7Qn9EBoXDOgWDv0NDBLj+iLz9AjeAvf89x388voG+AQC+wv6CBQC+QEe/hAC8wMIAP4N+RbVHAwG+fL/Ev/4+BEHBAzvCvv6DPf2Cf4IExb+9/P3A9v0Gfz/f+8F+gMH//b3AfUEABHqCN3/GQP96PUo+AAHBR79EPAD/xcRGTDsAPoBCg3u7/j1HOz4ASz3APcGEfkHBRPyBTAA1PkAAOzpC/Xt7eD2CxQNBenwEQH46fH5/+IB8gEH/gvs9OMbHAIM5/r56gX37w8S/+X9ChsNEP//54P5BQzm/Pz8AAETIvvi9P4T4/H0+u34/wcMMwwF+QIFB+sIDOsR+vP8/vrVBwL8/B79CBIIE/oE7QjtCAcQAfYQ8OHoHu8AHAwBBvvx/P8G//cXA/YT8f8FCgIC7uYVAZoOFRLo+Bbr6/kAAvn8AycU9/n1Bgg/Cwn/CfsIBvr6AwT+GQbx7/DmD+z3BOH8AQQEBfT0CRYPDvL5AvIMDRL1

## Metadata
- source: marked
- severity: info

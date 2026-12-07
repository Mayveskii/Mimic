# Slot: f8c4d1f9eece69f2
## Domain
security/nuclei/info

## Invariant
File Browser Login Panel - Detect

## Context
tags: panel, filebrowser, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/filebrowser-login-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/login', '{{BaseURL}}/static/img/icons/favicon-32x32.png']

## Gate
- word part=body values=['File Browser</title>', 'window.FileBrowser'] cond=or
- dsl part=body values=["status_code==200 && ('1052926265' == mmh3(base64_py(body)))"] cond=or

## Embedding
4QT7+yL3B/X18gT8Ah0K+/kJ+vcE/BXw8RTy7frT++T07w3y/PgI+hMT+Av+/xkH/Pcc9QEF9QQK+/0b/BnCGhL97uz3DuwI8h8WBCL1/gr2GP35+AL5Bgb68/v8/eXkERj9f+sC//sP+/4FDPwMBAjfAuz3Efz/9ukd8AEHEBYHFusCDxkIFRb3+/j9AhDt4/3xCPXvCjne9/n8FPwJBQf1+ykL4AwD+vXpBwDs7/X9BAoRAeTqJQgL5/kMBef/+fcH+gLz4+QzHP8Y5QMA8Rnk9QMT/NP6BRYSEfvq4oH7+wrv4/oI8AcPKvzh/vYT4vsGE/TxBBAQMxkQAQcH/uQTA+cW+PsABO/YBf8P/QvzEwQMF/Ly9wXrCBkOCPUN9uLsEfMEGQj9Bgz9/e78Fvkf/vMZ+AUWBg0A5e4QB40SFCHz9hv0+/ULAez68x0QEwEKAfNGCA/5CvIOCgfrEPwJCgfy8PTuFOnu/tsJBgIEDQHsEQsRB/j8/wAQGxPr

## Metadata
- source: marked
- severity: info

# Slot: ea8c953bfe24bed0
## Domain
security/nuclei/high

## Invariant
Meta Box <= 4.16.2 - Arbitrary File Deletion

## Context
tags: cve, cve2019, wordpress, wp, wp-plugin, meta-box, file-deletion, passive
cwe: CWE-862
provenance: nuclei-templates/http/cves/2019/CVE-2019-14793.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/plugins/meta-box/readme.txt']

## Gate
- dsl part=body values=['contains(body, "Meta Box")', 'compare_versions(version, "<= 4.16.2")'] cond=and

## Embedding
9OoD9xvl/Aj1Bhf9CwL/+f/89gEm9gbw7wPx+OHBDvoI+Q36+Qn0FP8HAfry/vwFEP/9+AcVCQYTDfAS+grSFwIi9/ABAOP5/BcZA/vuBAL1/ff7AwoBBgf2++8iBOf7Ewj0f+P86/AcAOzvEv8D/hHjC/b7Cfj/B/cb9gMNDRgVEAUTAggXAgj3B/vu/PLz8Bfm/xT//iPvB+0MEAf///388zbv5v0EAAMG5xnq/+sFEwcK+fv4Efj/Bu8XH+j86/IBCQX/Ad8c//gG6gYA8P/t5OsF+vcI8BIQDvnp+Zz3/vfu8Pj7/RAYFe/wBhMb5vEDAvj/5hb/MwMP+hQVD9wBB+0OBQn7+gPWC//5DAERDAYLCxwO/fT5AhH8CvkMAhDlFuz3KwL29xDZCv/0BhYUBf8K9f0Q/wj25+8C+ZsCFBb6Cwrw7P3oCPzpEvsEAhP+7vQ4C/v4CQ/9A/T/EvMD9f8CDOzwDff4AfAIAxP8DRL1/gUMD/D1AwgKFBEB

## Metadata
- source: marked
- severity: high

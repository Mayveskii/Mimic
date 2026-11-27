# Slot: be1bedbda28b5758
## Domain
security/nuclei/high

## Invariant
MAGMI - Cross-Site Request Forgery

## Context
tags: cve, cve2020, magmi, magento, tenable, magmi_project, vkev, vuln
cwe: CWE-352
provenance: nuclei-templates/http/cves/2020/CVE-2020-5776.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains_all(body, "Profile", "saved")'] cond=and
- dsl part=body values=['status_code == 200'] cond=or
- dsl part=body values=['status_code == 200', 'contains_all(body, "PHP Extension", "PHP Version")'] cond=and

## Embedding
3uXy9xT4ARbbBAXuEQwIEOsCBgEP+BLx9AwC8vnRDfL+9AwD7AQBAQwK/vr29wQGEPwICBAd/wgfAvgKBwHTEgYQAd30+vL86hYSFvQAAe3o/QXyARYPMCv+7eIu+uL8HQn3egL8/vkF+vvlGPMCAgTfCwQC+fMO+fET9fUJ/x8IF/b38vwKD/fzIfrpAujw/wj3HfjwAxb2+v0JDAH39Bvv/UP90vgR7/T0AP36/vn4FfgM+QHtIvv7+QEH++n9/xgKBPz+EvUgAvYF4ggH+QMY9gsP/+n/AhwZB+/58IH47Pvz4v0I+wElIvTe8/YR6gf6AfXz+QoJMwr15AgWBN0N+v4ADf8A8gTvDvn4+gUcAxMMBwMB8fgD+xL4+t4PAAT5K/EFL/b2FxLj/v0LCB/6AggQ5PQGAwDv5/kHAaUNFgkF8g3g4wgADQH9BhEV9gv5+wBAENj88foNAOcJDxUMDvAH/PXf+ucB+/MADgT6BPkG/hgZE/AAHRcDEwHq

## Metadata
- source: marked
- severity: high

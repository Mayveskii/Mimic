# Slot: b84e8ec0c6bd91cf
## Domain
security/nuclei/high

## Invariant
pfSense - Arbitrary File Write

## Context
tags: cve2021, cve, pfsense, rce, authenticated, vuln
cwe: CWE-74
provenance: nuclei-templates/http/cves/2021/CVE-2021-41282.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["contains(body, 'c3959e8a43f1b39b0d1255961685a238')", 'status_code==200'] cond=and

## Embedding
4vX16Bzs5gTtBRD7B/kG/wD9AAcS7/7l6hAL9/DBD/TrAQ/6/QMKCAcB7xX7/foFCBQJ/vwP+PMK/vj+CBXKCREL8vn7FfQN8yEOA/bp9Qvq/+kH9g4IEhz8+fUjAvIAIwT+f+Xj+gUcCvrhCQQIDRLUG9r8Fu/8Bf0V9gn4BhIFI/YO/QsRCv/6Fv0AFPz7GSjuGfwECRnuAvP7HPj0AA/7/zPqzggRAu/06gnm8/X7BgYY+AH/CQkB6AEHAOj/8vUH+gYIA+EcGAgS8ffy/vT3/wMHCL//6xQX/vXy7Iz3/e7/6vUP7gQaDu7sAvoS7vMQ9u3sDAsPLAYR+gEYCNoU8vYoBwQM/gHQAfXz/QcK/wj5Axjo9hj//hf7AP8b/AfpFfMAKfz9DP/qC/vvFAcA/Psd+A0U9vkC+P4Q8In9DQgAAA/o2RkF/gH5AQoW+xHpCfs8+fr++RQHDQDxAQYIAxQBBPLv8wf9++kJCAvwCwz2BBYTFuL+CRH+IQnt

## Metadata
- source: marked
- severity: high

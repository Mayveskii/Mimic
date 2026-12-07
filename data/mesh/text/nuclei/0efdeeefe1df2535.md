# Slot: 0efdeeefe1df2535
## Domain
security/nuclei/low

## Invariant
Gitea - User Enumeration

## Context
tags: tech, gitea, enumeration
cwe: 
provenance: nuclei-templates/http/misconfiguration/gitea-userenum.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/explore/users/sitemap-1.xml']

## Gate
- word part=body values=['/schemas/sitemap/', 'lastmod'] cond=and
- status part=body values=[200] cond=or

## Embedding
9vDyAR3oCQT+9PTyEQsP++wSA+UUBgLz9Q7q8PXQ/gIGEQ/77+n9GxoN5QIJIfAM+v8VBOYSBgkeE/wC+wnfFv0A9e3zEBYB9iMDCQUE/gX0DggJ9vfwEQwKCAIgFvrvDPTwf/kDCgsR/+ngAQAOCQ3zBtsICQj8+gEN+wwJAhn7DwAj+BL5Ax/m+v8E//bv/Rv2DO/6Ahr2Av8TJAz7E/oC6CQS3fwIDOP2FesDB/4NBxMZ9/37/vQP9uwMA/QD8//19AX8/QEXEQAf7gb24QHz8/32Atj2+gIU//X94YwI//zz6/b36RYRD+DV9Pf18PEN/Pnu/vkKLw/8Cf4Q++0JB/gOEvX2/gHlEfrv/wkKCAcADf7y6f0ODg70AucM4vEDC+0XJQr6BA/68PwB6/Yh/vsT+v8LBxQF8AUY8qIOGwUF8w3m9usGEfr5AxAP//cHEvc8CQb++w0SFPAKGwP/DxD3/QbaAev2EucD7wD0/f3zEAoEAO/m/AEHBADr

## Metadata
- source: marked
- severity: low

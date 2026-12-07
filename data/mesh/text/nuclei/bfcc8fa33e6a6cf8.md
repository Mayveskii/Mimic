# Slot: bfcc8fa33e6a6cf8
## Domain
security/nuclei/critical

## Invariant
ZenTao CMS - SQL Injection

## Context
tags: cnvd, cnvd2022, zentao, sqli, vuln
cwe: CWE-89
provenance: nuclei-templates/http/cnvd/2022/CNVD-2022-42853.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['c8c605999f3d8352d7bb792cf3fdb25'] cond=or

## Embedding
4//r9Qz2B/rr+BEBDgMIAfEIBvf+/QD45A4R9ALEBObn8QXw9e4LCCEJ5Q4G7v8RCh0SAfch/fIZ/gIOChvQGvcI/+vzDf7m7iQEBPvzA/31/fbuBgf2GQr5Be8i/O8LEQj0f/0F5PUICATmEfwE6Rjk9fAfB/n3CPANCwv7ARL7BwUC7f0CDQvyBvjr///w/BXr/O72+h3zGOEQCAv8A/jq8z8O1esbEgPxC+r3Bej6EAYfAw0IE//27/4H+O308xEB7gb2/eUsB+sL9vX/8e719BcKE+kJ/BIZAfIM64QJ5une/wj6EBYACO7e+voc9ewFBAAB6wwJLQwB6CMEAe8X+vYIAPr89QrhIfr6BxAL8SvmEQX+8AEHDQz7Bevt+gvxLfLoI+sAHvrv8AUK+v8ZCfwZGwgg8AgD5vQj7psBFBj9AhDx4PcFB+gKAQQD9RP4AwxBMP8BAAj6GekDFgsYE/IU+f7SEe0KB/n8+RALBgUFABIGCfL2BQr/BA/p

## Metadata
- source: marked
- severity: critical

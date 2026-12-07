# Slot: 52e9b4d21cfb1fde
## Domain
security/nuclei/critical

## Invariant
Core Chuangtian Cloud Desktop System - Remote Code Execution

## Context
tags: rce, fileupload, intrusive, cloud, chuangtian, vuln
cwe: CWE-77, CWE-434
provenance: nuclei-templates/http/vulnerabilities/other/core-chuangtian-cloud-rce.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_2 values=['{{md5(string)}}'] cond=or

## Embedding
6+zt7h36EhLmAwsBI+wLBggI+f8N7wHr/g368PzK8O8G+xL+AO/7Cg8E6A38AgH9CAkV8e8EB/oVFfMD/hrQHx0HAuoBA+wMBhoJBP3+7O/8COgKAhT+FgsDCQMTDuEYBwD9f+r+8fkk/vf1AhIA+BbrCeQOCOn2CAoY9REGBxIGBBEUBf8RBBP9E+/+BAnx/BP6C//r9QX2/vAAEg8D9wPy+DD/1AUSAQbm+w3p+e73/goO7PYWDgcF9QcK/t8B+AkH+wTqBOc0HRD+6uv9BfYAARgG+eEG+g8MBfn57YX59OP4AQTzA/UoFu/a+QMQ6/wMAu7V8gQWM/0T8v4KD9cW+PkRBQHq/AbYFP3mBQ71Awb4IP8I7xb6DA38APYb8AX4Eu8GLOgBBwnt9AAFB/MWB/AB+f8k9v746OEbBZb4BAj49xPm6hDyCOv8EAkS+Q71/wQ6EwP/+hv+Cuj+CgT7BAQE+QLtD+7v/e/38Rf1/fgGBgwaD+T0AxH9GhT9

## Metadata
- source: marked
- severity: critical

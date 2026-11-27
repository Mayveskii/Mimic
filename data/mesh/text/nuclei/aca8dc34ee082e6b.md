# Slot: aca8dc34ee082e6b
## Domain
security/nuclei/critical

## Invariant
Huawei Router - Authentication Bypass

## Context
tags: auth-bypass, router, edb, huawei, vuln
cwe: CWE-288
provenance: nuclei-templates/http/vulnerabilities/other/huawei-router-auth-bypass.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- status part=body values=[200] cond=or
- word part=body values=['DeviceName', 'SerialNumber', 'HardwareVersion'] cond=and

## Embedding
8PDyFgz6+gPxEQzvEf0fCvEFBQMSEBEB+x0I9xHRA/v5Ag345vYOCw/5/f4ICw4UAfcQFwAZCeYYCQ0VEw7UFvwA/fjvERD17yEGIAnu/Az4/u0LEu3+DvgG8/UPHuPtHPPxf+sG+QAV9er2/RgZ9BP4GPMGFfz/8/4U9/P0BBAIEfv7CQ7m/AP4EPMHA/3s8PfvGfTj/Cv18/AZCwn4A//o9CcDzvgF8+/i/e4A8f8G9ugF6+j6C/UC6P8V9t4N4vwL8ff0AdksERH47wEA7AP4+QL+DP/uDRoNAQP/543l8Q/n7fDx/Q4UJO3o+wkQ7/Qa+Pzt/QUVMAoM7wAFE/AO9QT3Gfj1CvXjDQb7EBMCEBYKEwYH9xP5CfgHAPcP8/MEEvz6JhHxCxX48/PyBPYR9wIO9wgj/gP5BvAV7674FQQDAhTs4PIFBAD7AQ4O//EK+fMxB/UA8Rb79+f3GQ8MBgn2//DjEdoFCvH1ARoCEO/mDQ8QCNzgAAwUDAML

## Metadata
- source: marked
- severity: critical

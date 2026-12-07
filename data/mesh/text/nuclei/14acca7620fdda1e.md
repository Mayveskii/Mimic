# Slot: 14acca7620fdda1e
## Domain
security/nuclei/info

## Invariant
Adobe Experience Manager Login Panel

## Context
tags: panel, aem, adobe, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/adobe/adobe-experience-manager-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/libs/granite/core/content/login.html']

## Gate
- word part=body values=['<title>AEM Sign In</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
5QMEGRUS/gj2+e33BhsLEe8QBPsPBRTx6Rvt7v3P8gQM+SYD6gsJ+RIG8vMT9Bb3/u4r/AsP+xgJ6fD99RjFKv0G8ufvBuf98wMbDBr2A/74EfTgB/oGCgj5/vvuAe7nHAv1f/8D//EJB/r///0F9w3vB/gCDAD9BQAc+PwFBRj/8vwAABIQCSPtCwQDIAn22wgDBOgGAB3+AwYKHQYFBxTq/zsC2QAE8vr0CvL69fkHBP8EC+f5GwT4+fP7/eoC9BAK+gzp/+QcGgcS5hj15g0I2gYO8+gN/iQLD/sM54QK4QTh9AH7BhEMFfvk++0T7ggA/Prt+woQMvz/8fQJEuQP+vEODOHxAPLp/fkLBgL3CwwGCP7+4P7yCgoC9+kT9OD0HdkFChP8AAP/+fkH6fkmA+UU6fUQ8vH65/ETAKUkHx/5Bgbu/O0GB/AGDSkK8vP/+AAvBfkI+AciBPn7H/kUC/nr/gf9EO8B+uoMBuv+BQD9FhYZ///18/kOHfz0

## Metadata
- source: marked
- severity: info

# Slot: 9f11eb778cdac4dc
## Domain
security/nuclei/high

## Invariant
Kubeflow Unauth

## Context
tags: kubeflow, unauth, misconfig, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/kubeflow-dashboard-unauth.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/pipeline/apis/v1beta1/runs?page_size=5&sort_by=created_at%20desc']

## Gate
- word part=body values=['{"runs":[{"id":', 'resource_references'] cond=and
- word part=header values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
7+j1+Sfl+AHyCQzgE/ISCfgiAvYXBxf/BBz84QbRAvT5EQcV/PUDCAAFAQAH/gEQ/fgaEfcRBwQoBvsDEQfGCQQEA+v1BRAD7x0VFQMAABD3E9v5/vT2Bg0QA/oT+e36A+8AfPEM9gEa/+TqAw0IBQrlDeoGAu8M+wQU+P///wz8AfL+/v75/iD8B/f4/urw9hD1GgD/5xXwAgHxCBb2CQvf7x0E2gkPBPrmB/z8AwALGQ4K+/v4Gfb27/f3E8/08vwMAAj0AecgH/r31gb77wLw+wv+D+L5BRMX/fj954EE7gLo+fgMAxscFu3X+QsC9f4OAez56PsJNBQA5vkCFuANCfIMDP719/zsHf3pAQgD+xUAFAwG+wkFBycWAOsT9fL1E/cJIf8ADAwG9fcB/ukb/Psh8QEa/wz57vIpCKfzEQPl+yfk6f30EfL1CSMT/QYGDf4wFesB6gwVCfn6EQ8U/Q3nBfvpEAH7ANcS+QnnEPDyHg8QFOP25f37Dffj

## Metadata
- source: marked
- severity: high

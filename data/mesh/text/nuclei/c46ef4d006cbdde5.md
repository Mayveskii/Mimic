# Slot: c46ef4d006cbdde5
## Domain
security/nuclei/critical

## Invariant
vLLM 0.8.3 - 0.14.0 - Information Disclosure

## Context
tags: cve, cve2026, vllm, llm, ai, disclosure, exposure, intrusive
cwe: CWE-209
provenance: nuclei-templates/http/cves/2026/CVE-2026-22778.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains(body, "\\"id\\":")'] cond=and
- dsl part=body values=['status_code == 400', 'contains(body, "_io.BytesIO object at 0x")'] cond=and

## Embedding
/ewABiHvBP72+Af3CQkBHPr6BPof+BH17hD3//jRCP8F/xEC6APyBwYC7/b/+Qf9AvoZ//YX//gTAfsC/hLVE/QP8O0DAvUB/QcTCw/0/fr7Fv/0/fsFChvx+fEODecAGPDof+0K6gYe/fT1/vcLChHvBgAd/wD5+woRB/8DDBQFBQUVAfwL/Pz8EfrrCvby+i3sBPXxBhXi+//zDQz3EQnx9EHz3vUTFPsCBf3q9AH8CvcN8e0BGPwR6/UH/+0B/AD+BgQA/+MUBwIO5/cC5Q0H8/sEAfEU+hQQB+4D8pP69gLkAAz3AwkHGPLc+wIaBfQO9e7y+AQILwXqCAAQ994I+ukb/AT7++/iCPYEBvkBBw4XFxH18PX7+Az+8/YM+QnyHfb5Hf3t+wfk+/EDBg0FCu8C9wQVEf/x+u0V7qH3DRjv+Q7q6fr5//EFCQgZ9P0VBAM3Fe8P+RwHBvcEEhEFA/f7B/4DDPYBA+4S/g/y/gH5DxoGC/kB/Qf8/Av4

## Metadata
- source: marked
- severity: critical

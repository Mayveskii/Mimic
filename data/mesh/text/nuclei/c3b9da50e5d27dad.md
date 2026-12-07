# Slot: c3b9da50e5d27dad
## Domain
security/nuclei/info

## Invariant
Apache Answer - Detection

## Context
tags: detect, tech, apache, discovery
cwe: 
provenance: nuclei-templates/http/technologies/apache/apache-answer-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/answer/api/v1/siteinfo']

## Gate
- word part=body values=['"code":'] cond=or
- word part=header values=['application/json'] cond=or
- status part=body values=[200] cond=or

## Embedding
5/35DCTlAgYB5wkCAAcPFwoP/gMJEf/z9woA7vrUAOgM+RAa/eTwCQj09gX1Dg//+f4G+vr7CQAVD//9+hvKGfcR8/P8EwEG8xoECQ3+Dv0BAPEB9fX1HBoD9fH+A+vzBPr7f+r9++MOCebhCQQV9RP1+vUOCvXx+P4h5wgBEiL/Evr78/z5BxX4CQ709Pn82RL9//XqBiTt7/0OEu38/wvw9DAR1PYJGfn+EQrz6vL9HBcKC/IAIwP67/cDA+b1/wQE9xYKBvkaEO4Q5P4L8AEK//j4CNzxAw8SEvbx+4v0//vs5vv2CRIKF/rQ+wUQ8Qf9E/388REANiP+8AYB9+cTEO4J//37BfPrCen89xQQDA7+Dgnz4vAG/Q8R7v8Y8fXwEOL+KhAT+RLz7Az0FvgV+vol9QEVBBH+/OIK/psIEgnuCxjp8wn5H/P+BQsUAAP0Bgk6CgYAAgb8+vAGEfj5CPb9+QH5DOP8BPQI+wUACAH1+wwCBPns+/4BFiPl

## Metadata
- source: marked
- severity: info

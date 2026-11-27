# Slot: ceeac2da7b4dc76b
## Domain
security/nuclei/medium

## Invariant
UEditor - PHP Arbitrary File Upload

## Context
tags: ueditor, file-upload, rce, intrusive, vuln
cwe: CWE-434
provenance: nuclei-templates/http/vulnerabilities/ueditor-arbitrary-file-upload.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_2 values=['PHP Extension', 'PHP Version'] cond=and
- status part=body values=[200] cond=or

## Embedding
5dn0+ibj9P3oBAgMAe0HCvj/6BAh/ATp7gX3/PnHCOwF6BX4/PEQ9v0S4PHvAvkJ/w4XCPwOA+UiCgQH7xfVGf4E+AD9DPQF5iUY+xXr9hcE+uTxAwcJCxYH6ukbCv0FFQvwfd/6CvIOCf7rAQkNBg7nHO4FBPD/Avwc9gDxDRQVHg0H/wX4Cg3pG//8COzm8xrqEAnq6hvlBOcSBvEB9Pfp+Tr85/4RD/fn+hT0+fMHBQ/4B/38Ivr/7wceGeQQ6vz3BwX3FN4qEwEK+fsO/+gD6P/9+NIC6hYfCwLo/oHw6+3u7AH69xAQGe7sAgkb5PsKAALtABALNCAP7QEhDeYU9/UeDfYE/v/aFf7u/hH3CgEHEBD85RIKBR/7DvYX+fnsFfMJNw8A9w7X/QP9+RoI/vkI6QAn8AYA6OMf6IL+DQP8+xXs6gfs+/HoAQP3CxroAwdS+vz96ycF9vAOBfUOAhgA/QDaDvfz8vAIDgf0FAf/CRULE/kKERMODhX1

## Metadata
- source: marked
- severity: medium

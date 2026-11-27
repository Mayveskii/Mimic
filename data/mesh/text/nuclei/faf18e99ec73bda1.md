# Slot: faf18e99ec73bda1
## Domain
security/nuclei/info

## Invariant
SuperAdmin Login Panel - Detect

## Context
tags: panel, superadmin, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/superadmin-ui-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/#/login']

## Gate
- word part=body values=['Superadmin UI - 4myhealth'] cond=or
- status part=body values=[200] cond=or

## Embedding
6QcF9CIAC/f28QUBDiAIBvEVA/sUERHw+Rv57wHQCPP89R4A8wQT8w4LAPsGBBwH9P8lBwMe/QoF9/sZ9hfHEwkD++/uCAL69AwGAw31DAQECf31+Pr5Dxbw/PkG/+v1BwP5f/gK7wQKAfYD//oDAA/kA+P8DPj3+/Uq7PsSDRL6//UEByIKDiT8Av3+/hLo4gXqCO7/CS/5A/4JFQYJAQvqAR0R1Af6++zmCfv99PMFAQoL/PToFgD89O0F9tj/5wAH/g3n8uwhGfQS8vf46gvz7BYSDd4G+hIQA/8C1IoC+wjq7gf69gIMHwji+gUQ6vT2AwT+/gYPPQ0TAwT6BvQSBuYU+vH3EfLVCwMM8QD6EA8AE/oI7v/pCwwR+PkM89X5Fe4GEwP8BgT6+fkL++QXCPEZ9/4XDP366ewY+p4bFhXq9RDr8+kKCQMG7yMUAP8E/AI/DQ339PsFBv/sEP0FFv3h9PzjFvDzC9f8CwIBBPzvDhUSBvf2AvIOFQHp

## Metadata
- source: marked
- severity: info

# Slot: f1dbcfa12cf2b6ab
## Domain
security/nuclei/info

## Invariant
Moveit File Transfer - Detect

## Context
tags: tech, moveit, discovery
cwe: 
provenance: nuclei-templates/http/technologies/moveit-transfer-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/human.aspx']

## Gate
- word part=body values=['stylesheet_MOVEit', 'moveit.transfer', 'MOVEitPopUp', 'MOVEit Automation'] cond=or
- status part=body values=[200] cond=or

## Embedding
7O8E/R7xDgP39BTw+f4F/wYN9PcLChL4/w3/7ejV9ePsAhoT/ez2CwYF9gEBFA/+9wAQBvsPAw4XAwMGCiXWEggD7Pv6CgAJ6ywU7Bj96AT1Cfr45vkABwr/+wQLCuzwDAkHd+oLBBEK+O3wDAMGAgHrCO37Fvv++Ako7uoDEhkCFPUG6QT+DAzc7vsA/Qnn5ggACg78+yXk9fMHIPj0Cvry7SMN1P8AD+7xEA/07Ov1/wz9DO8IFRAO9/wIFvf2+PsGAP4L+PciBvAP6Pb88QT/AAIRBtP39w8ZAen0AoH59RAA6/gABQ4cFPDYCv34Av4DA+3j9hcAMQwKAQEN+eYNBvwTBwLy+wHnHP78BhcEBQn8BgDy9QIJ/QUNA/UQ4fb4CfkVHwkJBhDtBAD9CfoZBO8gBfgQARb/7fMO+p4KIhPlABrrAP/1APsF9AscBfYC/vlIC/v+9AwSAuwN8PT5FwAE4AX8CensBez9/PQHCArz+AoSBO7uBAj9DRL/

## Metadata
- source: marked
- severity: info

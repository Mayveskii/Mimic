# Slot: a3cd040d4bda8a6c
## Domain
security/nuclei/high

## Invariant
Flowise Installation Wizard - Exposure

## Context
tags: misconfig, exposure, install, flowise, intrusive, vuln, ai
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/flowise-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/organization-setup']
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body, "Flowise - Build AI Agents, Visually")', 'status_code == 200'] cond=and
- dsl part=body values=['contains_all(body,"{{name}}","{{email}}","organization")', 'status_code == 201'] cond=and

## Embedding
9AD7Bxvo//r6//7nEvcVGAQL/PoLBxfy9AgD+A3YDfH6AP0M7vwB/gAI2v75Bgn4/v0nA/oLAP4aDAQQ9RnaFQj+B+MEDfn+6RsYCg/5BQMHFe76/PsEBQ/37fkBCwoMB+v2e+wTASMK9t78//YL+hHoEOwBAQUUBPgU/vIICw/1+wAHAgwBAwoBB/n7BQHtCBnlFQXu7A/o/vH+CQT3DgLu7RwO1/oFBP70BPT8+OoBCBENDPH/CAf65fT1COn5AwQIB/768uAXBg/81BP45PYG7gAOBun69xQcC/r27YH77vzx5QT5/BMQBw7xAwgI7QIHAPHx5wIIMxD39wcEDO8BB/wMAPr+BPndGwABG/n3/hwGFh4A5RL6CAj5EOEB9gfnI/r9JAL5Awf1/QX4AvwSBO8d7/sQ/P4B7wke76P7Ig7kAgvsB/PrCvcC+xEW/wQB/v41Bu8B7BYO/gAGDAgG/gT3BP73Ff0H+OkKCPz4Bwn2EB4IA937CgbsFwXl

## Metadata
- source: marked
- severity: high

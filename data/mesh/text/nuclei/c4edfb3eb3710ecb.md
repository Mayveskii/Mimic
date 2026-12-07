# Slot: c4edfb3eb3710ecb
## Domain
security/nuclei/info

## Invariant
Ecessa WANworX - Login Panel

## Context
tags: panel, ecessa, sdwan, wanworx
cwe: 
provenance: nuclei-templates/http/exposed-panels/ecessa-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['webmaster@ecessa.com'] cond=or
- status part=body values=[200] cond=or

## Embedding
7goI/Aj//fr6APfwGwMSCvMM/fIQ+wbn+gr64gXN/RD17wIRAPgB+xQD/gUP8xf7Cv4jCw4FAQv76wMK9R6+HhTw/PwEEwD1CQ4TDg72Bwn9GQj/DfYCBAL68PcE/OPwBQ8Af/EADP8V8gn8+QT5/ArrBt0A/fcG7vAL6wQN+g8JAwcI/R0F/xD7++oF+Rrw7f4A9PH//xvxCQEADgcN/RL1Ch8F0f8G6/n9+u/n9vQT/QkW9dnwFRLz7QAL7eD28iIF6vP18/UtIwkS+Q38+hX88x4jANH//RAc+vkJ2Yj58xEJ9AgRBP8ZDgXc7gcZ6/r4/Pn6/gETMAgP+wETCuUHAPofCuX4EO3WBwkH/gDmBBj8EwoK7fjzAQcF+9z88ez6Ff31H/b8BAHwCfAJAOofBgQj/QAjCP4B6/gLEJUWBw/2CRHw6/MQFf4C+h0OAQUE+/UtChIHAQsA+Q7rFvMP+fjeCvDmEuUPAQD//w31Bf7/EhANAeXu7vgEF/Xm

## Metadata
- source: marked
- severity: info

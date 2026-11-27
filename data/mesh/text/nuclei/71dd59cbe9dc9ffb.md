# Slot: 71dd59cbe9dc9ffb
## Domain
security/nuclei/info

## Invariant
IRS phishing Detection

## Context
tags: phishing, irs, government, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/irs-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Pay your taxes. Get your refund status. Find IRS forms and answers to tax questions. We help you understand and meet your federal tax responsibilities.'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"irs.gov")'] cond=or

## Embedding
7/32BC72G/318gkL+xEQEQD/DPobBgj4/xXs6unSBur39igB9vYLDwP78v/6AgkTAgwVCvkcEvYbEAQF+hbDBQIP++fz+BcJ4RYBFBH+7wz1F/zt+efzEhr99gMAAQTsEQX0dPf7DecV++jpBvkL9hPn8+8VGPrn/gAkBO/4BicIJvr67PYDDgLpCAb4B/r17Q8KBfT6AiPm7vz7GQUNAwDyAzsUzfMNCv35Gfz47OH+FQcJ//D2DfsF8PcPENr42v4J9Qn/CwMMD/gK6P4N2QEK/QcM+OP2/xMJDP/99IHz5vfx3//0+hIMFvHc/AwE7QsK/f4D4wDwLRIB8P/0BtcLEQgP+/r18vHoBwb96RcUFvUHEvwB7OwHBxH89vYe+9L2E+4COAXl9hkE5AQEBgEj/ekZAv8t5A//Au0cCJ0PIBYB8x7k+/MKEPv8BBMb+PYQ+fdACO/sBRAX9vz39wEDGfoF/Qv8/uL9B/gO+BEIB/PvCRUKAvj+/vYHDP3v

## Metadata
- source: marked
- severity: info

# Slot: 63b5ce19ab8ec3bd
## Domain
security/nuclei/info

## Invariant
BJ's Wholesale Club phishing Detection

## Context
tags: phishing, bjs, ecommerce, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/bjs-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=["BJ's Wholesale Club", "BJ's Wholesale Club is a leading operator of membership warehouse clubs."] cond=and
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"bjs.com")'] cond=or

## Embedding
/+/q+DbtDAYA8gL58g4UDQ/zA/sFBfn6/QgA++jVA+wNBRj0A/8eBQ358f/7GBAQAgcG/+8aC/8YFgoKABPUDvgF7eD4CxcI7hf/DwL9/Qj1DwPn3vD4Bxb/CAr4+ezu9/X+ffIIEvYK+/HyAP0E8xzw3uoRIQHs+f4vCOQIBCUKFfgC7wwKBwICGQ/9CQvs9wwQ/ff29hng+vT+Mwb7/+kEEC8QywMJ9+/nEvIF6vr/CAMB7fXlDP787/kUGd/w2Q0N6wH/BfgPD/AG6QkW4/wP8fkFAPP//RAIBPEK6YEE9Qjy5/j2CRMWFPXf/CUE4wb78vf26P/4NxYE7QIJBu4EAf4GBv319/3tB/sC9/oXG/sWEv8A7uUGDA7++94U9vL1Gu/6IQ7tBQ783/z///YZE/kgAvc3/AT98OocFaABHBIKBCXW/v4HBPv/+xAN//4PAAZFE/IGAhD+/fr8DQb6CvEWAvX87M7xEPIM/A4AAOz9CRQQAekI/AL/Bf7r

## Metadata
- source: marked
- severity: info

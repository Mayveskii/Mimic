# Slot: b6fe4af45eeadced
## Domain
security/nuclei/info

## Invariant
Xing User Name Information - Detect

## Context
tags: osint, osint-social, xing, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/xing.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.xing.com/profile/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=[' | XING</title>'] cond=or

## Embedding
6/L/+DD4H/j36RPpBgcSE/8C+/X/BP7n+iQD6QXZBQUG/BD3+Qf9DxkE/RL/DgAD9Q0eAfcnBwkZCvgJ8QfYHPD6/vH+DRcI+xIEBw/5Bv/wFv/0/PYBBAYC+foIDe7sEBDsf/YI9vgV+Nzj/PYA/gHuDvULAQLz+wIS+gQRDA/2GQMI6gP7DQz09/IT/gvz5hX8CPP1CRnd9PMBJAb+Df3w/SIDze0dGOz6APvyAwj8BwEL+Pr++PkP5vsW/+n8/AoE/xD7AOojCQME/PcM7AbyBAn5AO4A/gsRBfb724bqAAfl7wXzBxAOE+TmGQoa7g0A8Qjt+Oz0MBn+AvoK9e0HE/ESC/wGAgjmB/D+5g33ERcBGuvz2/z6+Qf89/gJ+OMAF+/5GwX0EAj43AD7CfYdCPcY+/4K+Qf//eEP+JYBEyD08yHf/goRC/Tz8SEJAPgN/vlGEgP+9Ab6Cu/3Af77IAbzAw3uAcz4CesEFQwGAvjxCRULCgj++v4WDgTu

## Metadata
- source: marked
- severity: info

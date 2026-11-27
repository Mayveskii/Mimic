# Slot: ae92da23abd4b41d
## Domain
security/nuclei/info

## Invariant
DigitalOcean API Test

## Context
tags: token-spray, digitalocean
cwe: 
provenance: nuclei-templates/http/token-spray/api-digitalocean.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"droplets":', '"meta":'] cond=and

## Embedding
4vEMBSnsAgrf6gXzAvwHEv4I9/UWDP7w+xAJ8w3YCvH6AQz58eb+/gj89wcBF/0X+RIc9/MCDgMQEQMG+hPNGQMP7Qb6BQkA9yQVBQf2BQ/8Bvn3/vjyExwAA/IKBu0CDfH5fO4H8vEJ9gPUCQERAQzt89UFC/L1AvsP+g8IFh3zB/r66PwIARPl+xHuCv4C9QcDEPn7BSbqCvcDEREEEQTzACj50gcI/vX3DQLx7PYGDRMW8u79CQwD7/0QAu/29BH/+wwABfokAgQN9f8H5QgD7/79/OsH/PkLHfz57IEA6w705gAECREcA/ngB/oZ8w0N8fn27hAAOxL4/wEAEecSAPQFE/H1CQLeHuLuBwX29wr6EPwA5fcD/AkT/vQM8f/rGO4LJgH7DAHy/Q4H+PsI//Uo/QIg/AIK+vgRCJ0EGSDt8i3x6gT9GPTy9iUK7vf/9QQ5BvMJCiYV//oL+vT0CP7yAPn2CPv99/L87Pr5AOb1+SAZAObs8AXv/wsE

## Metadata
- source: marked
- severity: info

# Slot: deed3a6ad54fff67
## Domain
security/nuclei/medium

## Invariant
Secret Token Ruby - File Disclosure

## Context
tags: redmine, devops, exposure, ruby, files, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/secret-token-rb.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/secret_token.rb', '{{BaseURL}}/config/initializers/secret_token.rb', '{{BaseURL}}/redmine/config/initializers/secret_token.rb']

## Gate
- word part=body values=['::Application.config.secret'] cond=or
- status part=body values=[200] cond=or

## Embedding
9uj2DB7sAv7r8vv1BPoLDfkC9P8T9BDt/Qrt9fXdCdwG/Qv/9vf2/wsF8AP8EwEE+e8aDfgHCP0hE/cL/h3RAw0Q6eAB//wM7RoD/Rf29gD/FPvw9fQIDBD++vQSA/L7Dvnwf+z5/P0J9fT3Fg4Y7w/zCOkQFvsKCQwX/fUCDBf+E+sG//oADwPyD/b/Df75AQv6D/b78iDm+PzxCPz0FfzgAiP72wIFEeX2/Qz88fEN7A4K+uQMG/gM7A0OD+YK5vsC/RX37f4REv4U4AIB9Aj57Qv6/+IN+v0T/Pjq74UM8A328AQB+xEkDejrBvkG8BEZBeH/5Q39NiP28/8G+toI+PkWDv0LAvbbHuz6Ch/6FhgOFgzm+/7+FhIJAfQI9ff7CfEAIA3uDhX8/fYN/f8REfsg/Aoe+vX58PEW+JX6Egnv9hzm6vv7E/3yBAoJ+P4SAwY8BvX7+SMSDAYT9gnu/gII/gj8Afr9/N4AAxrqAu/0GRsVCOb7+/8AAgn6

## Metadata
- source: marked
- severity: medium

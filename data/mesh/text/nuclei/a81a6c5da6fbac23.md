# Slot: a81a6c5da6fbac23
## Domain
security/nuclei/info

## Invariant
OpenShift Monitoring Plugin - Detect

## Context
tags: tech, openshift, discovery
cwe: 
provenance: nuclei-templates/http/technologies/openshift-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/plugin-manifest.json']

## Gate
- dsl part=body values=['status_code == 200', 'contains(to_lower(body), "openshift console monitoring plugin")'] cond=and

## Embedding
8ez9BS7jDQX78gf1CxIQDO0VBuEPBQ/0+R//7PzbBfD9AhYB9trxBQQA9AD4DBr76/4LAP8KEvoPCAsIBRzRBgAF6esN/BD96g4ECA319goJBgPz8esCFBoA7fwLAP4CDfD2f/IT7REb8ObxCgUU+hbs/On9Ef4E8wEq8AEMFBkEGv4M7AIIDRbuAQ7vAgXd4gn+Fu/j/yTh7/8TF/v5G+7w+SEP1wED/u3wFQHy9OL7Bg0ECvr9FQHu7O/6D+vtAxIF/fMP9gAeBvYV7AMJ3wb9BwwCDNwEAg8QBfjz4Ybt+RDu4Pj9AQcZKPrZBv4H8+4SBQDv5w8COAkO/fz2A9ENDe8Q/P8CBPrgDvP4Awj+Bf4NFALz6fH59xIQ+e4U6/v2E94LJAQBBQ/w6wccCv0JDekf9AEgCxP8BN0RBJkSIwXp+Bjq+/v2BO8EAB0RBf36DQhHCQX8/ggGAfkG/foDGgIB7wACDevx/+b6CwIDBQT3DQ4QC/3w8v/6Cx36

## Metadata
- source: marked
- severity: info

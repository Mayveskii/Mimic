# Slot: db11c1d762bee0fa
## Domain
security/nuclei/high

## Invariant
Joomla MarvikShop ShoppingCart 3.4 - Sql Injection

## Context
tags: joomla, marvikshop, sqli, unauth, vuln
cwe: CWE-89
provenance: nuclei-templates/http/vulnerabilities/joomla/joomla-marvikshop-sqli.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/index.php?option=com_oscommerce&osMod=mshop_pl_src&manufacturers_id=7&sort=products_sort_order&page=index.php&format=xml&task=showproducts&view=med&sort=latest&sortdir=%27']

## Gate
- dsl part=body values=['contains(body, "You have an error in your SQL syntax") && contains(body, "manufacturers_id") && contains(body, "products_price")', 'contains(content_type, "text/html")', 'status_code == 200'] cond=and

## Embedding
6/X+DBPmDQL3ABAPCgQYA/wF+/0HBPrz9AMG9fHQ/e4D8vQJ/eUNBwYD6QD/8AwP/AoBAQwHGO7/DwkUCh7HE/oI8+roAQP99iQOB/z+AgX+/AHt+fX5HBwLBf0M8ewH+Qb6f/UR6PcABv7tAfz5/BLy6wEV+vUGE/sHCwkD/Av4FgIC7gn69Pf8FPHW6/gD/Q79BPUA8Bj0EOUTDP388PTk8x/+0gYNBvj1CeoB/fQADxAX/wLxEe7z5gwN/e338vIA+f0DB+8vCOsU7gP58vn19SD7Bfj/6iIcDO0Z/IQZ+/3o8w/7ABAQFQL3BQoA+fEE6gD45AYKQCD15BAP9fMM9e/6Bwn49wPuEPj6Bxgg+xECD/wACgj2ExAD/fAM8AcCEQTsKAz3CgYD9goA+AsMCvMTBvkm4/wE5/cb/Kr2DBX+8wTa+vMCFgkJDAQE+An5CAo5KvAICwQEDekGGg8iBAP7/PrcFPcHBOH8+QAGGAYA9fL9AfL0+QUK/AHp

## Metadata
- source: marked
- severity: high

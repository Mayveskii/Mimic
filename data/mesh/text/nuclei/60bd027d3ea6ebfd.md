# Slot: 60bd027d3ea6ebfd
## Domain
security/nuclei/medium

## Invariant
WordPress Flexible Shipping - Log File Exposure

## Context
tags: wordpress, wp, wp-plugin, flexible-shipping, log, exposure, vuln
cwe: 
provenance: nuclei-templates/http/exposures/logs/wp-flexible-shipping-log.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/wp-content/uploads/wpdesk-logs/wpdesk_debug.log']

## Gate
- dsl part=body values=['status_code == 200', 'contains_all(body, "wpdesk.DEBUG","Sender payload")'] cond=and

## Embedding
A/r//SL38f7r8AgC8A4GDvsH6uwY9Q/x/PryBAPQ8fPx8g8IAf4NDREP8gX++w4G+gQc9wcRBfcg+fkU/BnJDAMJ+AHzEv0I9Scb/RT1/wYDD+/n+vv68Bv07uIR++zsGwP8fPUVC/4A9eED+BAP+gDx9+gQCPz/Bvct+/0LFg0bB/b6B/0H8xTyAQz3//3e6BnyCQbz5Sj39/EGDQH3Cwnr/yT9yhIQAOwDBhHu5fQNC/0F+Of8CgcC2wYGE/7n8AYNBwIJ/egUC/377hQD8//58gUVAOcR9h4REu/V9YH+Awjy1/T+AQoVB+vMEf4Y7gkM/vT47xEKMQkD8/wACdkLC/AJAP30B/3lD/jx+Qz8FAP9Dxb18Pn9DgsJCgAC8/7zGer7KgP5CArhCgb9Cv8cDPYh/vktCPj28d8T85MAGB/4CQ3y/+7xCfcABREAAQ3w7vVEFwT7+xoFDwUADfsCAw8IDeX5D/T39OoF/Af7FAQLDxEIEt35+/wDBBL+

## Metadata
- source: marked
- severity: medium

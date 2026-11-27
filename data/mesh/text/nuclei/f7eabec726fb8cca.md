# Slot: f7eabec726fb8cca
## Domain
security/nuclei/info

## Invariant
Buzznet User Name Information - Detect

## Context
tags: osint, osint-news, buzznet, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/buzznet.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.buzznet.com/author/{{user}}/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['<title>Author:'] cond=or

## Embedding
5vP6BDP+JAz4AQHwEBATGhD39/QNCBD6Ah/2+e7V/wIN9Rz1AwH+DxL6AQv9HwsA/w8eBPkeCvsGDfwG9Q3FF+cD+PHyAxkC8xoCBA79FwLrDQXkAvwEGAz77fsH/vjxCQrqf/X38wQd+uLp/wAKBQXrAu8U/f/h8wIn/wAXGRMGIBET6AoDCR7f7PcM+Qjn1g/sC/j3/BHf/uoELv72DQX4+iEJzPAQG+8F/Qb0/vr5CQcO7+cG8v0D8ekaBuH3AQ/49gv//fIMDwYJ7fj/7BXoBQP6/ujt+RkZAO4G5ontAQzz4f8ACg4QCdrbDA4W9Ar//Abx+fL9MR3/CP/3++gOIPwLAfb0+gfdCO4B9RT+Dg0PFAHs5wL/CAsC8vUM8OP7BOn5LgsCBgMH3gb/AvgjCvMW+/IT+P0BAeoSDZEZHBQD9xvgA+oPAgL98yEGA/EMBQA9BPj+AxYGEfnxAf4CGv76+wvx/9n0COMP/wAH9f3wDQYIBAPx7+4PDQbd

## Metadata
- source: marked
- severity: info

# Slot: 4fcfc0bb67d00cee
## Domain
security/nuclei/high

## Invariant
Seeyon Unauthorised Access

## Context
tags: misconfig, seeyon, unauth, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/seeyon-unauth.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['当前已登录了一个用户，同一窗口中不能登录多个用户', "<a href='/seeyon/main.do?method=logout'"] cond=and
- status part=body values=[200] cond=or

## Embedding
7+b5Bifp+gfj8Bb2GfwVCOMP//0P+woB8hv56gDJAvT2DxML+fT7EBT77/ECEgYEBwMJEvwKCwIZAwEA/BvTCfj4B+f+9BH75CEVEgf8BAUBFezsCPfrEwwI9P8RAe8EE/76fvsI+v4RDeb3BQsE9wXoDusOAP/5/f0QA/cI9Rj6C/f///X/+hLzHvgD+fEB9gzvHfcG9w/s+APtCwoEARP66iAB9AQTBO/jCAf6BfYE+/sZ++/zE/r7/QT6G+T+5/n2+gIC/eAlEvcE1wr84gj25gz0BuD0AAMc+fj06oH77wTl5PYA7QoXI+7k9wkC9wgK/fn27vwGKggF5/oEDecKEfQYHQP47/ztKPrrBgwQAhf7FwEP7AMHIRQYDewO8+cFH+r3Ewz8AgkE9fALBPr/+Pgr6hMSDvH/9PAk+pj8ExP1+jna4fEKHvLy/xMcDP0EFw08//gM9hIACfsHBQwHChH1B/7yFu//C+QBBBfp/QIAGxYSDdoB4QP3CfLt

## Metadata
- source: marked
- severity: high

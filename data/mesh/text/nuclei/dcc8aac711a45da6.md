# Slot: dcc8aac711a45da6
## Domain
security/nuclei/high

## Invariant
Oracle Fusion Middleware Weblogic Server - Remote OS Command Execution

## Context
tags: cve, cve2017, rce, oast, hackerone, weblogic, oracle, kev, vkev, vuln
cwe: 
provenance: nuclei-templates/http/cves/2017/CVE-2017-3506.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=interactsh_protocol values=['http'] cond=or

## Embedding
+PcG5hju/RTv/xT2Av4L9fMOA/n6BwPp+Rj14/DQBvb2Agb6Afz9CBj66wwH8v/+Awcg9v0PGekQFvUFAg/UEAoBEuzu++sGAhUICPv7Bejt9gL/7wr6FiYQAAca4O4ECf73f/sB9/MX+QDw/wsI+xPtB+4GCgb2/PQI/hUBDxkAAQv6AQAIDBDvBgPrBgftChP/C/Lw/R73BOcGERXr8xEBBDYO0gYlFgj/+gDzAer/FvkC+Ab2EvLw8vr97/n89RcT+QPz+PA1Cg4H7PT3+fkB/hELCNMK9CILC/8c6Yz1AwDtBP79+vQfHe7c+P8cAPIF/PX29RAZLPoc7BMLE9v9CA4S+fzz+wfaFuYGBw//CBH3Dw369//8/Qz17OoO7xb0KM7mKu3wD//xBQERBeYM/fsF/gId8/715/kXAZsCGgP6BQXS3AcKDu3yCh0n3ATy9Qkz/QL79Rr+D/j5Awv6+/0LCf/4BQQDCf3z7An/Bu8G+hT+E/vtCQLqHgwA

## Metadata
- source: marked
- severity: high

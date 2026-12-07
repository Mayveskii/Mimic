# Slot: d9f2b47fa09efffb
## Domain
security/nuclei/info

## Invariant
Netflix Conductor Version Detection

## Context
tags: miscellaneous, tech, netflix, conductor, api, misc, discovery
cwe: 
provenance: nuclei-templates/http/miscellaneous/netflix-conductor-version.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/api/admin/config', '{{BaseURL}}/api/sys']

## Gate
- status part=body values=[200] cond=or
- word part=header values=['application/json'] cond=or
- word part=body values=['CONDUCTOR_'] cond=or

## Embedding
7voXAyjs+g7v5RPv8v7+CwwFCAAN+foB8v394P+89OzxDAz5+/H1IwHu9QHw+wgSDB4NDfgD+QIXDwMBAgnD/gkM+fP+FAUF8BwC/xf87gv5BvL2BvgHAxb89PQFGd3lDOwJfwP+ChkP9/v/Df8IBxbrBOz9ChUH+/4z5fj8Eh0HFAgI9QMMDRD2CwXwBQ7+7Q/yD+8ODiLv7/sFLvn+Egbq+TkT0/oN+gHzFxT09O/nFRgED+b0Bvj//u0MD9nt/BMP8vj2+/IKC+4H5QoH3PYC+fIFD9/5/SEaAgnr6of26wfj8QD69xUEBv/P/vcK5BIBAPb16AHzMhEV4PwD+uH9FfYD/gLv+ATnBe/r/PoaEvsMBAkI7gYK/A0X7esPAv73D/IFHgHk9xUL/w0MDw8O8vgYAwcYCPkA/+EjBJMAJAvr7A7x9fcACvkH/x42+gAPCQpFB/YB/w0N/eYJA/j/Bf75/gIAFsv/DfUACffzDPvuCwkSAvb59e/2DBIH

## Metadata
- source: marked
- severity: info

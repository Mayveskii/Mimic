# Slot: f8ebd2faae38ae60
## Domain
security/nuclei/info

## Invariant
AKHQ Panel - Detect

## Context
tags: akhq, panel, login, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/akhq-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/ui/login']

## Gate
- word part=body values=['<title>AKHQ</title>', 'AKHQ_PREFIX_UI'] cond=or
- status part=body values=[200] cond=or

## Embedding
2QX+DBX7Dvv58fTuAxkUFPMR//AA+hD1/h355AfaAfr49gwE7v4F/h0JAAUDAxf9/foZDQcJCwsQ+vkN+CLMGgQJ/vAACgH5AxYS+gzrB/38CP33/fH7BQzwAPr5+/DhAfAGePsM8f4D+u7++/kHBwfcAOgHFAAB9O8g8gQHCCcaDgLyBh0RCyXwAPP5BAXf4gfwCursDCj3AgADDAAGCQbt9yz/3AP/EPX8F/MG6vD6GA38BOTkFBDt6P0d/N/59gcS7QP49vIgG/QV6AL87Qvp+RP6BuXyCREbBATu8YEEBw3s7/oF/wUNLgXb6v8G6ALzBPrt6w0INw8IAfb4C+cbAucT7u72+fPYFQYJ+gr6GAQCEvT/7P/0ERgX9PgV6tkCG/f9HA8BCQP28P0HAe0VAvcn7Q0T/BQD9OUVBZocDBPj9xfn8e8BFfAG9BwW/fESAQQ9CwX4B/3/+gb5DPYJDPf46/XlEu76C+j3/f8ECQr9EB4MB/75/gIYCxbn

## Metadata
- source: marked
- severity: info

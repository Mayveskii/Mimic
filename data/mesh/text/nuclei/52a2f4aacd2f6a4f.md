# Slot: 52a2f4aacd2f6a4f
## Domain
security/nuclei/info

## Invariant
DBeaver Database Connections - Detect

## Context
tags: dbeaver, files, exposure, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/files/dbeaver-database-connections.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/.dbeaver/data-sources.json']

## Gate
- word part=body values=['"folders": {', '"connection-types": {', '"connections": {'] cond=and
- status part=body values=[200] cond=or

## Embedding
2ePu+y/fC/r07AcBEAsEEQcP9vD+DRnr+hAU+QPYCNz68RT38OX/7gr87fnwAwoB/fcaAfAQ//QXD/sMEB7WEfQC/+P9CQAM6iAbAgjmCRD+Bfnw8Qb6C/4J5PcN+/T/AfX5fuQK8AwH/ufzDf8O7AXcCvMLC+0G9P8lBP39FxALDuz57AoHCBXuAAf+8gLp9xXnGPPvAynmCeEOFfX+BQb29iwJ2AEZDPnvCPkA+u/4Af0H/f71IQT34PoDCuj09P8K8Qr++eAlCuge1gLv8/fyAg4DC9/6/C0ZDP7y+YEQ9gX6+PX29QUTFvnX+Qz97/QEB/TuCAsGOAP57f//Ae4N+uQX+gD3C//aG/QEAwjzBhYGEgv96ADzGBoV+/kMAvPyFOr7Hwb6Cgzu7wYJFewKCPUvBhAwC/315fAf/I4OEwHuAxf2CuoLBu4L8icNDPz6+P9KCwn++xEHF/wLAgMEEQgA//H9C+78BOYNDBv4DgcKDhoDA/zy/Rv/DhDm

## Metadata
- source: marked
- severity: info

# Slot: be68b3a9bfcbcd3e
## Domain
security/nuclei/info

## Invariant
Steam User Name Information - Detect

## Context
tags: osint, osint-gaming, steam, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/steam.yaml

## Actions
- mimic:http_request method=GET paths=['https://steamcommunity.com/id/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['g_rgProfileData ='] cond=or

## Embedding
4/sI+SfqH/n+8P7n9gcQGQAU7vADAALv6Q717/LeBf4E/Qns/QgBBgoBABEJDwsP+A0UDfUeGgIOEgYL9QPCHvYG/eHoDQ4O8R3/+grxEAjtDgLg9fsMHA/47vgHFPYDCA/jf/cB4/4pAOP39fMD/gXv/PwTAgX3Bgcc+AASGxv9GPMA5/cOFA/2AgsA/hbs7g0NAvH/Dhjb++X6MPXzAgnlBR8BxvwfEvXvBQD0/e75FggQAwL49vj88PITBugCAf8MCxT0BvUdCPMI9AYB3gz2+gnuAef/+RAOB/366IoR8v3W1wPwChgcC+DqBQMF7BQI+wP38/X7TBwA9f8H+t0SDfMHCv73BBHtAvoA7wkFEg8JFwHu7PsGBw4D6vYR8t/9JOn5HAj2EwkF6g0HAfEfDA4F/fsS9/cD/egdAYoHHxQJ5BHq++kQCfrz8BoO9/8MBP1HDPoHABT6E9/1CwAIJA/0/fjy89PuAegIBgb4A/L1BxcW+/wD8vEVEv3k

## Metadata
- source: marked
- severity: info

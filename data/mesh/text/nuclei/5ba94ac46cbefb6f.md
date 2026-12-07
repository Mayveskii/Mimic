# Slot: 5ba94ac46cbefb6f
## Domain
security/nuclei/info

## Invariant
Garmin connect User Name Information - Detect

## Context
tags: osint, osint-health, garmin-connect, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/garmin-connect.yaml

## Actions
- mimic:http_request method=GET paths=['https://connect.garmin.com/modern/profile/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['window.ERROR_VIEW = null'] cond=or

## Embedding
7u4FChrqHgz76/jlChkMCwcFAfv8EgT7+CAE8AHe8/wBCwkA7wf/Fx3u6xYNHAwMAwgiDv0mBQoOBfkLCRLGHPX++O/cARIN8BQABQn4FAnnIAns/PACAgz+9O36BwH0BA/rf+QO6hUe9OLs/f4g9wP09P8I/w8A7f4n9f4IGhX8GRwK6Rf6Bxfr6AIU+gDo9BbsDvbyEhHp+t8LOwLyCQzx8RcUvPoVG+76DRb+/wT5GgD95/3y7PsT4+ocBu/xAgQE8fvz//gUA/sI9AH53QnvBRH//+nw+BYNCP8G6Ijz/hTb5gEIBQYVDtXo/gIL8gQIAQPw/vUBNxP77/v5+vcQEvMSC/HdAAj6C/AB4v4AEBEQBQrw8v/1/gES/O4I8uXyE+4BIQbzFgkG7woA+/YlC/cPA/wN9AUBD+sj95IWEAbq8RDj/O8TAvv7ACUf8PcMCAY6AfsP7BkNEe/pAQMMIQnz+gX6/uDwEOwFBwD89eX1CAgDB/n7+fIDCwDh

## Metadata
- source: marked
- severity: info

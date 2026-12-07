# Slot: cffbdf85964d7a9c
## Domain
security/nuclei/info

## Invariant
Fcv User Name Information - Detect

## Context
tags: osint, osint-hobby, fcv, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/fcv.yaml

## Actions
- mimic:http_request method=GET paths=['https://fcv.if.ua/index.php/component/comprofiler/userprofile/{{user}}/']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['сторінка профілю'] cond=or

## Embedding
6vcB9jL5JQoB8PzgBgUFB/wC+/j7BwLw/Rz97PzS8wcL+w769/sFEBH5Aw/yGQ4JAQsbDP8U/AYOD/gD8QvDF/MB+ub6BRAK6Bj4/wT7EgPeFQPg9vv/DxMM8/cMDfHwFAP0f/f87PMf8+XuAPoGDf7r//oRAf37Bv0a+v8IFBn3GAUL7gYKHhbs+QER/AXr4wnvEvzxCSbi+PQAJwb8Ef74AyEByvIiIOjq/hD8CQH8HBcL7vEF7/IP5vIfA+nz/gf9Ag8HDO4eAgcS6/gM5Qru/RL4At3v7woSAvoE74j2+w/j6v4BBwwPFNTYAQUH5P8G+wP6Afb+MhT89fYB+fT+DOoTEP389RPuCu8B7Q4CCA4QFAD26f0ADhb/+vIQ7+n7F+b+Kf70DgQD7QD8Df0U/QEW//wO+Qr+9vYWDJAKFBUB7xjb+fwOCvgH+ioN+fcGCvdECfz5/hABDfbu/voIJQjz/gTp/tjxB+YCBP0FAPfy/R7/DAb0+PoLCxHn

## Metadata
- source: marked
- severity: info

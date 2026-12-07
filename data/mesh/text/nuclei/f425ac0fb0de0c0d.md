# Slot: f425ac0fb0de0c0d
## Domain
security/nuclei/critical

## Invariant
Easy WP SMTP <= 1.3.9 - Missing Authorization to Arbitrary Options Update

## Context
tags: cve, cve2019, wordpress, wp-plugin, wp, file-upload, easy-wp-smtp, intrusive, vkev, vuln
cwe: CWE-862
provenance: nuclei-templates/http/cves/2019/CVE-2019-25141.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 302', 'contains(location, "options-general.php?page=swpsmtp_settings")'] cond=and

## Embedding
5+P+7A3u9wXlDQ4FC/f+/ALw5QUO//z36fkAB+7MA+r/+BH19gACCgsO/PH08BIB+vcZCBAeDP0XFen/8g7MDgEN6PLyBPgB+xAMBgYACwT8DvULA/Xy/x/7898X++gEFfLXf/QH8PEb/OXqAAMEBATl9/oI+gMECfcoDwEEExsZKwYJ/PcU+f8KDP/4APf49S7wFAP9+Bbp/fsFBAz8+/sI7Cz3xw0R+frr/BIA9/MCDgUL3/oHE/kC+vwVHO332/ITBfX3GeElAAQP6e0S9AUCA/n+/e0R3BoZ/vsM/J36Avv65gkA8BsgDvnsEAYZ3/8P8AIB8A0ELAcD7vobAM8GDfUMEQz8B/3hEvz9AQINCwoKFhoN9AYGCA/2B/IFAg/xHvHmIvz9Aw7y/QTsB/IL//cWAvkIC/Ho8vEW5aX/CBTyDBLa4/3yA/YHEgP9Bvv4+vs1B+7/DwkK/u/pC/AVAA/x/vLvCQoB8fMCDg4NCP0IEQwSDuvzDgYDFxIC

## Metadata
- source: marked
- severity: critical

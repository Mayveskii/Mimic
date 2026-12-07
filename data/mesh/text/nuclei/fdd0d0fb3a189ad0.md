# Slot: fdd0d0fb3a189ad0
## Domain
security/nuclei/high

## Invariant
ASUS RT-N16 - Default Login

## Context
tags: default-login, asus, rt-n16, vuln
cwe: 
provenance: nuclei-templates/http/default-logins/asus/asus-rtn16-default-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/']

## Gate
- word part=body values=['ASUS', 'RT-N16', 'System Status', 'Network Map'] cond=and
- status part=body values=[200] cond=or

## Embedding
+QX/+Rz8AAoF+QX78hYUCvQIB/MH+xfq/xAD9AHKBff5B/wD9v8HBxQI8fMdCxb/EAoYFwEXDvQfAQYE/gW/FQj/AvjkCPf0/iEZHQwDCAf5HvbwAgwB+wXt9/cOCuz7GP/zev0O+fMN9vXmAgYOBhXnFt0D9AkRA/kO6gX4+Bf3C+v7BA8ABBjo7QT++gT77w/1B/kAAynoCP8PEAH8+v7sBicN0AEP+u7kBwry/vgQBfkK9uToAgAK9PkA/O7+4fQKBQDv+uEdEf0H9Q3q5Av26/cOBMj49wwKBREH4YED+/3u6fcOBAsRJQHU+xsL9PsIAvH88QcCJA0Z9Qj9FOglCvkpE+nwBv7fF+r+8AsL+xPrFAn2++sBGAYA8uUK8OjsFur4Ff3/CQnx/w0N894Z9vks9AMkCAcE//Ma/qb+Hwv8AA/c0wQECwAB/xMm/QUD9PQl/gH67hMHEv/yEhMUBfvrAADlHN7zBOYO/gX6CfoAGREIFNz18AcED/z+

## Metadata
- source: marked
- severity: high

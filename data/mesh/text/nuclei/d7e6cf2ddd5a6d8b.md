# Slot: d7e6cf2ddd5a6d8b
## Domain
security/nuclei/info

## Invariant
QUEER User Name Information - Detect

## Context
tags: osint, osint-social, queer, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/queer.yaml

## Actions
- mimic:http_request method=GET paths=['https://queer.pl/user/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Spo\U000142eczność'] cond=or

## Embedding
8fz89yADEwwB9QfvCv8SE/4Q8fwGAgn6/Bf97PjeAwsH+h/89QT9ExH09A/+GwQH7QoTCgEdAwMfFfMB8RDWKOwA9PL0/w8D9RAJ/gv5DAntEwzm7fEDGgsM8O0MBv72Ew/5f/QD/AoZ/vTl8/QD+gfrBe0gCAzv+AUY/AAIDgz4Hf8H9v/8Dhfw/PMK/P/y+BH1C+MCDhvd+OgGK/f6Cgvw9R4LzfMYEu72AgsA+voCEw8F9vb59usI6/QXDvH4+vcG/w33+/kWCAT79/8J4hDu/Qbz/uf29g4bBvf85o0CBwnj3/z6BBkcHeL3BAsQ6gAE7P/08vkCMiH59voC8+ETEPoHD/n69gvyCvYI7AkGBgYFFO796foIAxT7APES9979B+z9JxDvB/gE8gTsCP8a+e8MB/oV9gYL/e4R+5YBFRr59Rrc+/4UDfgM9xgP8+oIBu48AvT0+wv/DOII+fkJHwLwAgb1/ebzCOMDDv8DCADrBR0MAAL97O4WCALm

## Metadata
- source: marked
- severity: info

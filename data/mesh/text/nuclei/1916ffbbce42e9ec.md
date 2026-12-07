# Slot: 1916ffbbce42e9ec
## Domain
security/nuclei/info

## Invariant
WordPress Theme Detection

## Context
tags: fuzz, wordpress, fuzzing, vuln
cwe: 
provenance: nuclei-templates/http/fuzzing/wordpress-themes-detect.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- status part=body values=[200] cond=or
- word part=body values=['== Description =='] cond=or

## Embedding
7fT7Ah0H/wP37AkGAAwCDw8g8fARCQv57wf68QTO+u4N7x8H8QMCFAkG8PgF/hES7/If+fwVDAchB/8S9A/OB/3//vr2DAAN/icOBBjx+fzxDu7sCvTsEBj49t4M/un6C/D/f+j5DfceA+b6DfwF+Rji/urzBwkQBvEl7wUO+xkVFvoL/AfvCRLyDfrsEAfp6QbiCv7z8yDq9gAeCQv+EP72Bh/34PoB/eP9Awry+vMBFxQKBPn8EAbt/vcNDu3g+P4Q/gADBOwUBfoG4wkK6gYBAfwNBvb89iQNDfHx4pDs8APp8An0/hQIDgXcCP4G8gAEAgD14gz0LyUQ6/71AOIZFQQB/gH1CPfnDvP+/g4DFwUHDvvt4/f+CA8DCfUL//b1Hff8HBHyDwcB9QEGBgoR/fQX7wQj+v0C7PYSCqT/Gh7x9xfS7/DvCfrs/xQG//8G9QtHCfbvA/z/BvYNE//2APf7Cff5E97r/d0MGQARGgf0Bxf9//ID9/8NAwzo

## Metadata
- source: marked
- severity: info

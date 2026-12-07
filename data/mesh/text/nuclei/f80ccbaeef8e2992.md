# Slot: f80ccbaeef8e2992
## Domain
security/nuclei/high

## Invariant
Canny Takeover Detection

## Context
tags: takeover, vuln
cwe: 
provenance: nuclei-templates/http/takeovers/canny-takeover.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- dsl part=body values=['Host != ip'] cond=or
- word part=body values=['Company Not Found', 'There is no such company. Did you enter the right URL?'] cond=and

## Embedding
7PXmCSvwDxH06v4AEAgIHPQD+QUG9wP9BgkB6/zJAPEM+Rb/6/oBDRr18wQCAAUO9AYU/fQFEgUhDPsMDBPQAgT2BgP7ChAE7x78Cgr9+gfoCOj3/g72HR/7+/kbDun0Df4If+0BA/MXAubhBggI/wvqDewQ+/X1Cv4K9PoCAhsPAvf86fT7+gfvAgTz7w7s6grmFPry/Czl8/YLEgT5BP3+9isB0/wGBfXr/v389Oj2DQUO4ufzEwn6/fIMEvEF7wb3/QMA+vEJE+336wH/7wf+/AQHCO319RoHC/QJ8I0F7ATn4gDuAAoIJvzZ9AcO/fID+/QE9QUBMBEM9QkKBPMOCQYMAvbt/QLfGgP1AhYAFBYPEQ8F5f8FCA0F/+gU8/DwDvP2GQz3BRDn//0T/PQL//Ij+BMWAgUP9/UUBp8KExf4FCHq8/f+EwX3+wUW/vwA8wFBDfX48gv9BfUCEQn4GPoAAfb8CffzEegL/wv8FvrqAR3+A+8GAfv/Bw37

## Metadata
- source: marked
- severity: high

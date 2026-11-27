# Slot: 74e5bd0ac42acbba
## Domain
security/nuclei/info

## Invariant
Tabletoptournament User Name Information - Detect

## Context
tags: osint, osint-misc, tabletoptournament, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/tabletoptournament.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.tabletoptournaments.net/eu/player/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['- Player Profile | T³ - TableTop Tournaments'] cond=or

## Embedding
8vQQ6BnxHgz29P/qBA0ECv4NCP0RDw//+x305f7LBAz09Qby+w8JABH8AgwLFRX8/hMUDA0YEAcSGf0EBBDKIOUJ/evmBw4Z8h4J+w/2DP7mHvjpAu4BEhYADfUDBPD3CATvePf68A4R8ezx9QEF8QP0/PULBvrx8vkP9wcUHBwDEw4K7AYFBhTr7fEK/wn86Ar5AfYEBBXk/ewIK/ryDwvv+x0HzPUZG+7v/AgE/wL0BAv8BOf98AAH6PcdD+/sAAwI+gT3/usgBQQK/QIM6wvu9AX0Ae/+Bwf+BPQE4oH3+Qzb7v8OAgcSBeToBQUG7/77AgLi8v8BNxIHAPP/9PMKEu36B/L7+Q/sCwb6+A8XFhAPHwT46fnwBwwF+vD+7uHwHe35H//iH/0M+gQN9wAhA/sS9PcX7AsFBPoXCYsDHhP38xntBvAOA/D6+CUZ9PYMDPxG9/31BREAEvPzA/sNKwTi6gb/BNIMAu8KDAADC/XnBQoFDfry6uwHDPXq

## Metadata
- source: marked
- severity: info

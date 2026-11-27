# Slot: 8f2b6ddf770abfec
## Domain
security/nuclei/info

## Invariant
League of Legends phishing Detection

## Context
tags: phishing, league-of-legends, riot-games, osint, discovery
cwe: 
provenance: nuclei-templates/http/osint/phishing/league-of-legends-phish.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['League of Legends is a team-based game with over 140 champions to make epic plays with. Play now for free.'] cond=or
- status part=body values=[200] cond=or
- dsl part=body values=['!contains(host,"leagueoflegends.com")', '!contains(host,"riotgames.com")'] cond=or

## Embedding
4gD4+SjwIf4R7gjt/PkLDQMH9e8O/gHtBhTt3OnVBP35Bgfv9QQJDQr9/wL+CAgOCgYZKfgODvQXFiEU+xTOFPMJ8e3vBRD9+BsPGATg9gLuGf3l5+3vBA35CQL8BvTy/v/1f+sGBggj7ufp9QYD9/788vMRCPn7/gUdAgoKByMXHe7+7PwDCw3sDgcPABfx9gIW+/Xw/BreDP3+HAAEBvDuAkAG1vn++fPkD/D75/HyEgsWAgD6BPjs+/cUF+L17QYU9w/eD/ANGQIJ6AEPzAHz8/389uz1/gIOBfAL3o0B/v/j7fj2FRsdC+/MAh4C9xEDCfH05gH3QRQE4/z0EuAYB/T9AfX3//TZAwgI/QEeCf8YIw0I8/L9CA4D9eQb/ujxIPfzLhXjCSz54AUI+fgXAPkX+P8d6gAFAOUP/Z4ROBz76SPo9QINAP34/wMY6g0Z+/5EDvcBCQv9+u337yTxFv8X8wsKAM/+DP4LBP8F+OQBBQgJCPsA/f8JFvv3

## Metadata
- source: marked
- severity: info

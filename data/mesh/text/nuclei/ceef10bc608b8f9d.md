# Slot: ceef10bc608b8f9d
## Domain
security/nuclei/info

## Invariant
Twitch User Name Information - Detect

## Context
tags: osint, osint-gaming, twitch, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/twitch.yaml

## Actions
- mimic:http_request method=GET paths=['https://twitchtracker.com/search?q={{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['Found Exact Match'] cond=or

## Embedding
6/799R/3JAIJ+/fj9hIbFf0D9fMLAgf1/gjz8v3a+Ov47wLt+QvrFhb9Agf/FAsF9hQIAwseDfwHCwEB8wPEEu8J9vf6BgoJ/BH8CRD6EAvqAAvf/QcKEBEC7gIMBvH6Cwjtf/0E7wYv7+30/PcHCAf0+QEF9wP7/AUl/AcRGRsNHQwU9AQKDhPo/PkMBxTp6AsB/u79ChHY/eoEHwEFCwjvDgwJzO8aDvXwAP77+vX0CgcICPL79foA6vQXB97x/gQFCBHzB/AlDfsM7P753BvsAvvs//Hr+xEJCP0A5ZT7AA7m5gAMDhcVEdneBg0F7wUB9APy+///NyUF8/8A9t4XGvAOFPT1Agrm////6woBEwwPEwbw5QUDAwsH5+0M/Ov5GOn5KQ3yBw0F4Q0MAPUbAvcZ8vwQ9AUG9eQMB5ERGBH56Rjn8vURDPYC/S4M7PwDDPpHCQb++hQHAeT5BgEHEwfs+Pn+ANz2A/EIBvz/BP7yEAwA+gb/7vAQDfvi

## Metadata
- source: marked
- severity: info

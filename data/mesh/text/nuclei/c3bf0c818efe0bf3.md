# Slot: c3bf0c818efe0bf3
## Domain
security/nuclei/high

## Invariant
Nagios XI Installer

## Context
tags: misconfig, exposure, install, nagiosxi, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/nagiosxi-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/nagiosxi/install.php']

## Gate
- word part=body values=['Nagios XI Installation'] cond=or
- status part=body values=[200] cond=or

## Embedding
7f71CCjx9///8AbnGAoaBvsLC/D++hLy6xoE9Ana+PjwAf0A6/cF/QQO8ggJBf8FC/0TCPYIBwshBvsLBBrSEQz9Be4CDP0H/ykbBQvz+v0NCeT8Cv//CwX9//MQAvYCBvTrfwP//Az/+uX4+wID7QXgGOYN9wAO/vwT+fT5/Q/0C/IF+wQECQL3D/v6/wTx/gntIgP18RnrEPT4C/71Bgbl+y4R4/wGBPTtCwr1BfgFAQYFEPX2DQTy7/b//d0B9gsABPgABeAZEg4A1g752Pr/+AoIE/IRChIiB/7z6owH5v7h6wX9AhUDAwftA/0P8AEJBfLt6gAELB/18QsECOkSAAAHBAP7AvnkF/3xGgXyBBj8FRv83AAHBwgGEt0AAf7zEfr7HQLtDhPv8AT//P4HAPgW8QMTBPQH9QUZ7KbrJwjt+BPrB//yAvT3ABEMAgQD+gAxE+0H6Ar6BPQN+An3FgUF+gzxE+kRAN/+Egb5BwoKCg0IAN/9AwUHGPX2

## Metadata
- source: marked
- severity: high

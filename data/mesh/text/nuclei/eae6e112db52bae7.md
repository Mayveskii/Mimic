# Slot: eae6e112db52bae7
## Domain
security/nuclei/info

## Invariant
Shell In A Box - Detect

## Context
tags: shell, emulator, detect, panel, login, shellinabox_project, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/shell-box.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Shell In A Box</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
7QIC6BbuCQDzAvb1EBQMAfUe+fEGCg727Bbz8QDUBPoC9A/79/YCChT9BQ0A+Ajy/vggCv8T9wQIDAoX8C/SDx4J8/j4GvT8CTAYCAzxCvvyDO3z7vcAEwoE6ff9C+fyE/Luf/QD+OMR+/jqCP4F9fjo/Or5BPr0/e8S7v8PCyD5GPgP7xYEIBkFAfvvAxvp5OoBCurzAgru//v9ERIJCf30CSH72vkEDODsDPn19eX+EhQYA+byAhTw6/oCEeYD7wwD9AUE+fYfDQAC3usC4hzs5RcUF+MR8wsc//D36o8GAxHp7Pb+/gMTBPjsBwII1/gJ+OTd8QsSMhQRAwf/Cd8SD/QaBArv9PzmDA/0DQkADAv2BfoIBuzzExUU+/0C4Oz1EugAIQnrFQcECf0RCQkU+Owc9gwfA/T/9/UQF5ISGh3w9xv5APL7//QF9x0h8gIF/P5DAAvr//L6Dg/1C/r1A/kD9vroDOLnANQKDgUBGgj9ExsWDfju+AYOIAcI

## Metadata
- source: marked
- severity: info

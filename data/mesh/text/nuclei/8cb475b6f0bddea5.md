# Slot: 8cb475b6f0bddea5
## Domain
security/nuclei/info

## Invariant
Trigger.dev - Detect

## Context
tags: tech, trigger-dev, detect, automation
cwe: 
provenance: nuclei-templates/http/technologies/trigger-dev-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Login to Trigger.dev</title>', 'href="https://trigger.dev"'] cond=and
- status part=body values=[200] cond=or

## Embedding
5vr//Sb3DAr03gH2AgwFDvcGDe8CCRH4AxMJ5wbgBeUE/wgF7+759gMI9AX7GRQJ8AEV/fsH/wAODhMABg3UDwQG8/n9Ew0D9BwM+A7t/Pz3Cvf29AYHEBoK7/0aAOr4B/j0f/D67xEaBOnmBv4S+wLdCuj+BREHBfkd5/YGBiz+GvEB6A8PCBnp/v3sBwLq7gfwC/H7+STjAQUXEfwHBP3u+CMF0+0RDPfwGgbq++cBCBUEEecPGvz+9e8IEAH9BggH8xEGAPIaEPUM7wMD7P3v9f0b+d78+iIHBu8H/Yn27wjg4PX0+QYhEPjb/wII6voFCezj8wsEKhYG+vr7AesFE/IYBg7zBwHmD+z6BBYDDwX3EfAE3gQB+A4L8vQZ8fjxEeoIJwzwDwrz9P73AAYTDe4h+wIQ+wEB8u0a/qQGKhfx6RfZ8P/4CPsRBx0S8f7+Ag88EQoH/fwTEvIMAAfwEfoB7grxD+zwBODu9P0LAwP0/goPCOzrA/0UCxP5

## Metadata
- source: marked
- severity: info

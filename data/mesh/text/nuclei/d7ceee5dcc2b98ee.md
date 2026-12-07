# Slot: d7ceee5dcc2b98ee
## Domain
security/nuclei/high

## Invariant
AmpJuke - Default Login

## Context
tags: default-login, ampjuke, vuln
cwe: 
provenance: nuclei-templates/http/default-logins/ampjuke-default-login.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body_3 values=['AmpJuke', 'Track', 'Logout', 'Random play'] cond=and
- status part=body values=[200] cond=or

## Embedding
9vEA8h0J/gD87gQABA8WEvEZBdoWAhXlAQoH//PMCvn19AAC9wH4GCUC9fkKCw8BDgAfAfsVGPAc8PoF5x/FG//67QfxEv/x7xYQCwr9AgHzDu7x/wMJ9Q/+/fAV+O38Fwf7ffcABwML9u3rCwcLCw3gCuEEAv8FBe8S+A0D8xcBDPYF9PfxDAnz9gj39vHx7wfpAAIH9CLNBP8MCv4G9O/1BCQK3v8S9OfkCAbv8/QT/PQP9vHuFgwC6PIBCu/+5fsVB+z7AvwjIAEN/hXt9A714voN/Mjv7/wdA/T+64EX+wYK2/YN+wMTIffL+BUG8PUGCOYD9RIEKxcE+f79CdwjA/UhCOwBBfTXHPzw8h7z/wrwFAH6+PTzIxcA8+oF9fz1GfH8H/j9ARDz+AoY7ugT+e0wBRUuCAj9+eweBKAHGAQB9hLa3P0jDgUNDBQXCwz17wE0B/b29h8GDvf9HBEh+wHgCPbrDun9FOMS8wr6DAb4GQ0EIOn78QsKIvX9

## Metadata
- source: marked
- severity: high

# Slot: c21c0c7a0a6b1aea
## Domain
security/nuclei/info

## Invariant
SugarCRM Login Panel - Detect

## Context
tags: sugarcrm, panel, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/sugarcrm-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}', '{{BaseURL}}/index.php?action=Login&module=Users']

## Gate
- word part=body values=['<title>SugarCRM</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
5wICABoMAwPx6gnx/iEHC/UTAfcQAQn5/BH0/fvM8fv+9hgE6gAL+xMB+gH+/BMDAAEW/Q8Y8hIO9gYB/h3JFAoG+uv8GwAH+A8MBRbyCgwBBv3r+/IJDhLvA+7v/93mCw/+f/8J/PkI+PQD/fsN+Q3sBO0DB/L57Pwb8AIKCyMGAQMQCh4FCCr7APT6BhTs4fHxBfT4CiXzBQYFIfEPDA/xCCME4gv/AO/6C/Tv7PwG/g0G+u/5FwoE7+gE8df18AEH/A3t6vQcC/kO9AID7RL3+BUFBtcCChYMBfP434YFCQz47Av+9goPJ/3d7QYW8QX/AvP/+gYHLhUBC/0FCO0R9+IL9u32Au3SFP4G/wwAEQsLFQD86fjrDgkL9OoL8d/yD/oFFAH8CQHt8+0L/PYX++sb+/0TCP7z5usbCZIfECD58x3z9+kLF/4EAhgY+uv6BwE9Ev4CCwkODPf8DPgKH/3l+vjsFt79CdEDCwb3CPrtGBIF+vz1APcEEgXq

## Metadata
- source: marked
- severity: info

# Slot: c5cfd6e9fc211bfa
## Domain
security/nuclei/medium

## Invariant
Rails/Ruby Console History - Exposure

## Context
tags: exposure, rails, ruby, config, vuln
cwe: 
provenance: nuclei-templates/http/exposures/files/rails-history-exposure.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/.irb_history', '{{BaseURL}}/.pry_history']

## Gate
- dsl part=body values=['status_code == 200', 'contains_all(body, "User.find", "Rails.application")', '!contains_any(body,"<!DOCTYPE","<html","<script>")'] cond=and

## Embedding
8voJCh/s+vz77fj2CAcKGvQTAPT9ACL27gf7BfngB/H5A/70/Pv3FgkJ6gbv8w33BAAV//cDAAIZCfkR/RfJCQAHAe7/DewJ7R8D+AUABPcEEfjs+vL6BxcL7PMYBvgEFf/9f+8F/gEFCe389/sN/A71G/QNCQX/Cf4Z/f8HHQ0GAf3+8P31DAr0Gf75//v18gH1D/Tv+hDxEvHyBv4BAvfhCh8C4vkCCPEFBAYABvkCDv8CD+kEEAX97QELE/Pw7/AFDQX1/+8CAfgA5A7z8wfr8AsHCfUE9AUPEP/z85UV+gz27fcBBQ4WBfLo8f0B8gAR9+MF7w/4Mxfq7wjzA/QG+vwcBwcNAADoDgUFAxH6DQgFFATx6QX8FA4M/PIN+/bzBv70JgzrCA75Bv8H+PMOCgsWCgAd/e7x6PkT+679IAn7/Av0BvYADgD3AxD/9O75BAMpDvcH+BMGD/v+BQzoBAsD9/vwDfz3Bd4DAwrpDPP7DhYI/vT7+f0KEwT4

## Metadata
- source: marked
- severity: medium

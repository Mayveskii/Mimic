# Slot: ece45d1f025f7f5cfa0a1f7e
## Domain
ai

## Invariant
bucketstore.go

## Context
	return protos
}

func (bs *BucketStore) ListGaps(protocol string) []string {
	dir := filepath.Join(bs.BaseDir, protocol)
	entries, err := os.ReadDir(dir)
	if err != nil {
		return nil
	}
	var gaps []string
	for _, e := range entries {
		if e.IsDir() {
			gaps = append(gaps, e.Name())
		}
	}
	return gaps
}

func (bs *BucketStore) LoadSummary(protocol, gap string) (*BucketSummary, error) {
	path := filepath.Join(bs.BaseDir, protocol, gap, "summary.json")
	data, err := os.ReadFile(path)
	if err != nil {
		return nil, err
	}
	var s BucketSummary
	if err := json.Unmarshal(data, &s); err != nil {
		return nil, err
	}
	return &s, nil
}

func (bs *BucketStore) SaveFindings(protocol, gap string, findings []ProtocolFinding) error {
	dir := filepath.Join(bs.BaseDir, protocol, gap)
	if err := os.MkdirAll(dir, 0755); err != nil {
		return err
	}
	data, err := json.MarshalIndent(findings, "", "  ")
	if err != nil {
		return err
	}
	path := filepath.Join(dir, "findings.json")
	if err := os.WriteFile(path, data, 0644); err != nil {
		return err
	}
	log.Printf("[bucket] saved %d findings for %s/%s", len(findings), protocol, gap)
	return nil
}


## Embedding
AgAF/gAAAP4BAAAAAP8GAAQAAf8IAAD7AQAAAAAAAP4B/wD/Bf8A/AD/AQAAAAAAAAAA/gAAAAAAAAD/AAAC/wAAAQAA/wIAAAAAAAIAAAACAAD/Af4DAAAABgAAAAEAAP0HAAAAAQAAAAD9BAABAAAAAAAAAAEAAv4DAAIAAAAA/wD/Av8A/gD/BAABAAAABf8A/wIAAf8A/wD8AP8EAAAAAP0A/AD/AQAA/gT/BAABAAAABf8B/wQAAAAAAAH+AAAF/wD+Af4AAAD/AAAB/wEAAQAA/wAABf8AAAD/AAACAAD/AAABAAAAAAAAAAUAAQAAAAH/AgADAAD9AwAAAAAAAPsB/wQAAgAAAAAAAAAAAAAAAP4AAAD/AAAB/wIAAP4E/wD/AAAA/wAAAv8AAAMAAP0A/gAAAAAA/wEAAP4CAAH/AwABAAAAAP8BAAD+BAABAAMAAP8AAAAAAAAIAAAAAAAY/gEAAP4AAAAAAP8B/gD8BP8AAAUAAv0AAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/bucketstore.go
- weight: 1.00


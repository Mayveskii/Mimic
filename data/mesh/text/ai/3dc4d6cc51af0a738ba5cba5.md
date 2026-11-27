# Slot: 3dc4d6cc51af0a738ba5cba5
## Domain
ai

## Invariant
slot.go

## Context
	if err := writeStr(s.WhyWorked); err != nil {
		return nil, err
	}
	binary.LittleEndian.PutUint32(u32[:], uint32(len(s.Analogies)))
	if _, err := body.Write(u32[:]); err != nil {
		return nil, err
	}
	for _, a := range s.Analogies {
		if err := writeStr(a); err != nil {
			return nil, err
		}
	}
	verified := byte(0)
	if s.VerifiedCycle {
		verified = 1
	}
	if _, err := body.Write([]byte{verified}); err != nil {
		return nil, err
	}

	return body.Bytes(), nil
}

func ReadSlotV1(r io.Reader) (*PatternSlot, error) {
	s := &PatternSlot{}
	read := func(buf []byte) error {
		_, err := io.ReadFull(r, buf)
		return err
	}
	readU32 := func() (uint32, error) {
		buf := make([]byte, 4)
		if err := read(buf); err != nil {
			return 0, err
		}
		return binary.LittleEndian.Uint32(buf), nil
	}
	readU64 := func() (uint64, error) {
		buf := make([]byte, 8)
		if err := read(buf); err != nil {
			return 0, err
		}
		return binary.LittleEndian.Uint64(buf), nil
	}
	readStr := func() (string, error) {
		l, err := readU32()
		if err != nil {
			return "", err
		}
		if l > 1<<20 {
			return "", fmt.Errorf("string too long: %d", l)
		}
		buf := make([]byte, l)
		if err := read(buf); err != nil {

## Embedding
AgAAAAEAAAABAAAAA/8AAAIAAAAAAAAAAP4A/wAAAP4A/gD/AAAC/gIAAgAAAAEAAvwAAAAAAP8A/gAAAP0D/QAAAwAC/gIAAP8AAAEAAAAA/QD+AP8JAAAAAAAB/wAAAQAEAAD+BAAAAAAACAACAAAAAAAA/gEAAAABAAAAAAAB/wMAAv8AAAIAAgAA/wEAAgAA/wIAAP4AAAH6AP8DAAD+AAAA+QAAAAAA/g/+AAABAAAAAwABAAD/AAAAAAD+AAACAAAAAQAAAAAAAv8A/QD9AAACAAAAAf8A/wD/AAAAAAEAAQAAAAAAAP8CAAQAAAAAAAAAAAAAAAH8AwAAAAAAAP0A/gYABP8AAAIAAP4EAAAAAAAAAAAAAAAB/wAAAPwAAAAAAf8BAAEAAgAA/QIAAwAAAAEAAAAAAAAAAP8FAAH/AAAAAAD9Af0AAAAABgACAAAAAAAAAAH/AAAC/wAAAP8YAAEAAPwBAAP/AgADAAD+AP8AAAb/Av8A/gD9

## Metadata
- source: /tmp/opencode/domain_ai_full/code_comments/slot.go
- weight: 1.00


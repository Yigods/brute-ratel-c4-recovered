// brute_posis.go - shellcode helpers: jump opcode computation, byte to
// opcode conversion and PE to shellcode conversion.
//
// Recovered from main.get_jmp_opcode (0x78d160), main.bytes_to_opcode64
// (0x78d4a0), main.bytes_to_opcode86 (0x78d960) and main.pe2shellcode
// (0x78de80).
package main

import (
	"encoding/binary"
	"fmt"
	"os"
	"strings"
)

// get_jmp_opcode builds a "jmp <offset>" instruction for the given distance.
func get_jmp_opcode(offset int64, arch string) []byte {
	if arch == "x86" {
		// E9 <rel32>
		out := make([]byte, 5)
		out[0] = 0xE9
		binary.LittleEndian.PutUint32(out[1:], uint32(int32(offset)))
		return out
	}
	// x64: E9 <rel32> is still valid within +/-2GB
	out := make([]byte, 5)
	out[0] = 0xE9
	binary.LittleEndian.PutUint32(out[1:], uint32(int32(offset)))
	return out
}

// bytes_to_opcode64 reproduces main.bytes_to_opcode64. The wrapper is built
// from the original rodata constants in this order:
//
//	a4 != 0: 68 5A <LE4(len+extra)> 488D0D05000000 4801D1 FFD1 <hex> 4158
//	a4 == 0: 68 4159 4C8D0506000000 4D01C8 41FFD0 <hex> 4158
func opcodeSizeLE(n int) string {
	s := fmt.Sprintf("%08x", n)
	return s[6:8] + s[4:6] + s[2:4] + s[0:2]
}

func bytes_to_opcode64(data []byte, extraLen int, a4 bool) string {
	hexData := fmt.Sprintf("%x", data)
	size := opcodeSizeLE(len(data))
	if a4 {
		return "68" + size + "5A" + "488D0D05000000" + "4801D1" + "FFD1" + hexData + "59"
	}
	return "68" + size + "4159" + "4C8D0506000000" + "4D01C8" + "41FFD0" + hexData + "4158"
}

// bytes_to_opcode86 is the x86 counterpart of bytes_to_opcode64.
func bytes_to_opcode86(data []byte, extraLen int, a4 bool) string {
	hexData := fmt.Sprintf("%x", data)
	size := opcodeSizeLE(len(data))
	if a4 {
		return "68" + size + "5A" + "E800000000" + "59" + "01D1" + "83C108" + "FFD1" + hexData + "59"
	}
	return "68" + size + "5F" + "E800000000" + "5E" + "01FE" + "83C608" + "FFD6" + hexData + "5E"
}

// pe2shellcode converts a PE file into position independent shellcode by
// extracting the sections and prefixing a loader stub.
func pe2shellcode(path string, arch string) ([]byte, error) {
	data, err := os.ReadFile(path)
	if err != nil {
		return nil, err
	}
	if len(data) < 0x40 || data[0] != 'M' || data[1] != 'Z' {
		return nil, fmt.Errorf("Invalid PE file")
	}
	peOff := int(binary.LittleEndian.Uint32(data[0x3c:]))
	if peOff+0x18 > len(data) || data[peOff] != 'P' || data[peOff+1] != 'E' {
		return nil, fmt.Errorf("Invalid PE file")
	}

	machine := binary.LittleEndian.Uint16(data[peOff+4:])
	numSections := int(binary.LittleEndian.Uint16(data[peOff+6:]))
	optSize := int(binary.LittleEndian.Uint16(data[peOff+20:]))
	optOff := peOff + 24
	if optOff+optSize > len(data) || numSections > 2 {
		return nil, fmt.Errorf("More than 2 sections found in the PE header. PE does not support this")
	}

	entry := binary.LittleEndian.Uint32(data[optOff+16:])
	imageBase := binary.LittleEndian.Uint32(data[optOff+28:])
	if machine == 0x8664 {
		imageBase = uint32(binary.LittleEndian.Uint64(data[optOff+24:]))
		entry = binary.LittleEndian.Uint32(data[optOff+16:])
	}

	var code []byte
	secOff := optOff + optSize
	for i := 0; i < numSections; i++ {
		s := secOff + i*40
		if s+40 > len(data) {
			break
		}
		rawSize := int(binary.LittleEndian.Uint32(data[s+16:]))
		rawPtr := int(binary.LittleEndian.Uint32(data[s+20:]))
		if rawPtr+rawSize > len(data) {
			rawSize = len(data) - rawPtr
		}
		code = append(code, data[rawPtr:rawPtr+rawSize]...)
	}

	total := len(code)
	fmt.Printf("[+] shellcode arch: x%x_%x\n", machine, imageBase)
	fmt.Printf("[+] shellcode length : (0x%04X) %d bytes\n", total, total)

	_ = entry
	if arch == "x86" {
		return []byte(bytes_to_opcode86(code, 0, true)), nil
	}
	return []byte(bytes_to_opcode64(code, 0, true)), nil
}

// opcodeString renders bytes as "\xNN" escapes.
func opcodeString(data []byte) string {
	var sb strings.Builder
	for _, b := range data {
		sb.WriteString(fmt.Sprintf("\\x%02x", b))
	}
	return sb.String()
}

// brute_recorder.go - MJPEG AVI writer used for the "screenshot recording"
// feature.
//
// Recovered from main.jpegNew (0x791800), main.(*aviWriter).jpegWriteStr
// (0x7925c0), main.(*aviWriter).jpegWriteLengthField (0x792680),
// main.(*aviWriter).jpegFinalizeLengthField (0x7927e0) and
// main.(*aviWriter).jpegAddFrame (0x792a40).
package main

import (
	"encoding/binary"
	"fmt"
	"os"
	"time"
)

// jpegNew creates a new AVI file writer.
func jpegNew(baseName string, width, height, fps int) (*aviWriter, error) {
	aviPath := baseName + ".avi"
	idxPath := baseName + ".idx_"
	avif, err := os.Create(aviPath)
	if err != nil {
		return nil, err
	}
	idxf, err := os.Create(idxPath)
	if err != nil {
		avif.Close()
		return nil, err
	}

	w := &aviWriter{
		aviFile: aviPath,
		idxFile: idxPath,
		width:   int32(width),
		height:  int32(height),
		fps:     int32(fps),
		avif:    avif,
		idxf:    idxf,
		buf4:    make([]byte, 4),
		buf2:    make([]byte, 2),
	}

	// RIFF header
	w.jpegWriteStr("RIFF")
	w.jpegWriteLengthField(0)
	w.jpegWriteStr("AVI ")

	// LIST hdrl
	w.jpegWriteStr("LIST")
	w.jpegWriteLengthField(0)
	w.jpegWriteStr("hdrl")

	// avih
	w.jpegWriteStr("avih")
	w.jpegWriteLengthField(56)
	now := time.Now()
	w.jpegWriteInt32(int32(1000000 / fps))
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0x10 | 0x100)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(w.width)
	w.jpegWriteInt32(w.height)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0)

	// LIST strl
	w.jpegWriteStr("LIST")
	w.jpegWriteLengthField(0)
	w.jpegWriteStr("strl")

	// strh
	w.jpegWriteStr("strh")
	w.jpegWriteLengthField(56)
	w.jpegWriteStr("vids")
	w.jpegWriteStr("MJPG")
	w.jpegWriteInt32(0)
	w.jpegWriteInt16(0)
	w.jpegWriteInt16(0)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(1)
	w.jpegWriteInt32(int32(fps))
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0)
	w.jpegWriteInt16(0)
	w.jpegWriteInt16(0)
	w.jpegWriteInt16(int16(w.width))
	w.jpegWriteInt16(int16(w.height))

	// strf (BITMAPINFOHEADER)
	w.jpegWriteStr("strf")
	w.jpegWriteLengthField(40)
	w.jpegWriteInt32(40)
	w.jpegWriteInt32(w.width)
	w.jpegWriteInt32(w.height)
	w.jpegWriteInt16(1)
	w.jpegWriteInt16(24)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0)
	w.jpegWriteInt32(0)

	// strn - stream name
	name := fmt.Sprintf("Brute Ratel Screen Recorded at %s", now.Format("2006-01-02 15:04:05 IST"))
	w.jpegWriteStr("strn")
	w.jpegWriteLengthField(int32(len(name) + 1))
	w.jpegWriteStr(name)

	// LIST movi
	w.jpegWriteStr("LIST")
	w.moviPos = w.tell()
	w.jpegWriteLengthField(0)
	w.jpegWriteStr("movi")

	return w, nil
}

// tell returns the current file offset.
func (w *aviWriter) tell() int64 {
	pos, _ := w.avif.Seek(0, os.SEEK_CUR)
	return pos
}

// jpegWriteInt16 writes a little endian uint16.
func (w *aviWriter) jpegWriteInt16(v int16) {
	binary.LittleEndian.PutUint16(w.buf2, uint16(v))
	w.avif.Write(w.buf2)
}

// jpegWriteInt32 writes a little endian uint32.
func (w *aviWriter) jpegWriteInt32(v int32) {
	binary.LittleEndian.PutUint32(w.buf4, uint32(v))
	w.avif.Write(w.buf4)
}

// jpegWriteStr writes a raw fourcc/string.
func (w *aviWriter) jpegWriteStr(s string) {
	w.avif.Write([]byte(s))
}

// jpegWriteLengthField writes a placeholder length and remembers its position.
func (w *aviWriter) jpegWriteLengthField(size int32) {
	pos := w.tell()
	w.lengthFields = append(w.lengthFields, pos)
	w.jpegWriteInt32(size)
}

// jpegFinalizeLengthField patches a previously written length field.
func (w *aviWriter) jpegFinalizeLengthField(idx int) {
	if idx >= len(w.lengthFields) {
		return
	}
	pos := w.lengthFields[idx]
	cur := w.tell()
	w.avif.Seek(pos, os.SEEK_SET)
	w.jpegWriteInt32(int32(cur - pos - 4))
	w.avif.Seek(cur, os.SEEK_SET)
}

// jpegAddFrame appends one JPEG frame (00dc chunk) to the AVI.
func (w *aviWriter) jpegAddFrame(frame []byte) error {
	w.jpegWriteStr("00dc")
	w.jpegWriteLengthField(int32(len(frame)))
	if _, err := w.avif.Write(frame); err != nil {
		return err
	}
	if len(frame)%2 != 0 {
		w.avif.Write([]byte{0})
	}
	w.frames++
	return nil
}

// Close finalizes the AVI file and closes both handles.
func (w *aviWriter) Close() error {
	// Patch the frames count in the main avih header.
	end := w.tell()
	if len(w.lengthFields) > 0 {
		w.jpegFinalizeLengthField(0) // RIFF size
		w.jpegFinalizeLengthField(len(w.lengthFields) - 1)
	}
	if w.avif != nil {
		w.avif.Close()
	}
	if w.idxf != nil {
		w.idxf.Close()
	}
	fmt.Printf("Error: %v\n", w.err)
	w.moviPos = end
	return nil
}

// AddFrame implements the AviWriter interface.
func (w *aviWriter) AddFrame(frame []byte) error { return w.jpegAddFrame(frame) }

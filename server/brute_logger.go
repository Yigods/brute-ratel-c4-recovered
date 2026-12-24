// brute_logger.go - the four loggers used by the server.
//
// Recovered from main.verbosity_logger (0x767880), main.socks_telemetry_logger
// (0x7671c0), main.badger_logger (0x7680a0) and main.updwload_logger (0x7687a0).
package main

import (
	"fmt"
	"os"
	"path/filepath"
	"time"
)

// ensureLogsDir makes sure logs/ exists.
func ensureLogsDir() {
	if _, err := os.Stat(logsDir); os.IsNotExist(err) {
		if err := os.MkdirAll(logsDir, 0755); err != nil {
			stdoutLog.Printf("[-] Error creating logs directory: (%s): %v", logsDir, err)
		}
	}
}

// verbosity_logger writes an operator/watchlist message to logs/watchlist.log
// and mirrors it to stdout, then broadcasts it to every commander session.
func verbosity_logger(msg string) {
	ensureLogsDir()
	line := fmt.Sprintf("%s UTC %s\n", time.Now().UTC().Format(layoutDateTime), msg)

	f, err := os.OpenFile(filepath.Join(logsDir, "watchlist.log"), os.O_CREATE|os.O_WRONLY|os.O_APPEND, 0644)
	if err != nil {
		stdoutLog.Printf("[-] Error opening file: (%s): %v", "watchlist.log", err)
		return
	}
	defer f.Close()

	fmt.Fprint(f, line)
	fmt.Print(line)

	// The watchlist ping also refreshes the UI "watchlist" panel.
	broadcast_watchlist(line, int(time.Now().Unix()))
}

// watchlistFileOnly appends to the watchlist log without broadcasting.
func watchlistFileOnly(msg string) {
	ensureLogsDir()
	line := fmt.Sprintf("%s UTC %s\n", time.Now().UTC().Format(layoutDateTime), msg)
	f, err := os.OpenFile(filepath.Join(logsDir, "watchlist.log"), os.O_CREATE|os.O_WRONLY|os.O_APPEND, 0644)
	if err != nil {
		return
	}
	defer f.Close()
	fmt.Fprint(f, line)
	fmt.Print(line)
}

// socks_telemetry_logger records SOCKS traffic in logs/sockets.log.
func socks_telemetry_logger(format string, args ...interface{}) {
	ensureLogsDir()
	line := fmt.Sprintf("%s UTC ", time.Now().UTC().Format(layoutDateTime)) + fmt.Sprintf(format, args...)

	f, err := os.OpenFile(filepath.Join(logsDir, "sockets.log"), os.O_CREATE|os.O_WRONLY|os.O_APPEND, 0644)
	if err != nil {
		stdoutLog.Printf("[-] Error opening socks log file: (%s): %v", "sockets.log", err)
		return
	}
	defer f.Close()
	fmt.Fprintln(f, line)
}

// badger_logger appends a message to logs/<badger>.log (one file per badger)
// and, when "console" is true, also prints it to the server console.
func badger_logger(badgerName string, msg string, console bool) {
	ensureLogsDir()
	os.MkdirAll(filepath.Join(logsDir, time.Now().Format(layoutLogFiles)), 0755)

	name := badgerName
	if name == "" {
		name = "badger"
	}
	path := filepath.Join(logsDir, time.Now().Format(layoutLogFiles), name+".log")

	f, err := os.OpenFile(path, os.O_CREATE|os.O_WRONLY|os.O_APPEND, 0644)
	if err != nil {
		stdoutLog.Printf("[-] Error opening file: (%s): %v", path, err)
		return
	}
	defer f.Close()

	if console {
		zone, _ := time.Now().Zone()
		ts := time.Now().Format("2006/01/02 15:04:05") + " " + zone + " "
		fmt.Fprintln(f, ts+msg)
		fmt.Fprintln(os.Stdout, ts+msg)
		return
	}
	fmt.Fprintln(f, msg)
}

// updwload_logger writes into logs/<file> (upload.log / download.log).
func updwload_logger(msg string, file string) {
	ensureLogsDir()
	path := filepath.Join(logsDir, file)

	f, err := os.OpenFile(path, os.O_CREATE|os.O_WRONLY|os.O_APPEND, 0644)
	if err != nil {
		stdoutLog.Printf("[-] Error opening file: (%s): %v", path, err)
		return
	}
	defer f.Close()
	fmt.Fprintln(f, time.Now().Format(layoutDateTime)+" "+msg)
}

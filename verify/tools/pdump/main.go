// pdump - drive the Brute Ratel commander websocket to register a payload
// profile (task 30) and generate payloads (task 36), saving the raw bytes.
//
//	pdump <https-base> <profile.json> <outdir> [types,csv] [arch] [repeat] [dnsType]
//
// Used by recovered/verify/tools/cmp.py to compare the original server against
// the reconstructed one.
package main

import (
	"bytes"
	"crypto/tls"
	"encoding/base64"
	"encoding/json"
	"fmt"
	"io"
	"net/http"
	"os"
	"path/filepath"
	"strconv"
	"strings"
	"time"

	"github.com/gorilla/websocket"
)

func login(base string) string {
	tr := &http.Transport{TLSClientConfig: &tls.Config{InsecureSkipVerify: true}}
	c := &http.Client{Transport: tr, Timeout: 10 * time.Second}
	resp, err := c.Post(base+"/", "application/json",
		bytes.NewReader([]byte(`{"creds":{"user":"admin","pass":"password"}}`)))
	if err != nil {
		fmt.Fprintln(os.Stderr, "login:", err)
		return ""
	}
	defer resp.Body.Close()
	data, _ := io.ReadAll(resp.Body)
	var m map[string]interface{}
	json.Unmarshal(data, &m)
	s, _ := m["token"].(string)
	return s
}

func atoi(s string, d int) int {
	if n, err := strconv.Atoi(strings.TrimSpace(s)); err == nil {
		return n
	}
	return d
}

func main() {
	base := os.Args[1]
	profPath := os.Args[2]
	outdir := os.Args[3]
	types := []string{"0"}
	if len(os.Args) > 4 && os.Args[4] != "" {
		types = strings.Split(os.Args[4], ",")
	}
	arch := 1
	if len(os.Args) > 5 {
		arch = atoi(os.Args[5], 1)
	}
	repeat := 1
	if len(os.Args) > 6 {
		repeat = atoi(os.Args[6], 1)
	}
	dnsType := 0
	if len(os.Args) > 7 {
		dnsType = atoi(os.Args[7], 0)
	}

	raw, err := os.ReadFile(profPath)
	if err != nil {
		fmt.Fprintln(os.Stderr, "profile:", err)
		os.Exit(1)
	}
	var profile map[string]interface{}
	if err := json.Unmarshal(raw, &profile); err != nil {
		fmt.Fprintln(os.Stderr, "json:", err)
		os.Exit(1)
	}
	token := login(base)
	if token == "" {
		fmt.Fprintln(os.Stderr, "login failed")
		os.Exit(1)
	}
	dl := websocket.Dialer{TLSClientConfig: &tls.Config{InsecureSkipVerify: true}}
	conn, _, err := dl.Dial("wss"+base[5:]+"/", nil)
	if err != nil {
		fmt.Fprintln(os.Stderr, "ws:", err)
		os.Exit(1)
	}
	defer conn.Close()
	conn.WriteJSON(map[string]interface{}{"creds": map[string]interface{}{"user": "admin", "token": token}, "task": 0})
	msgs := make(chan map[string]interface{}, 256)
	go func() {
		for {
			var m map[string]interface{}
			if err := conn.ReadJSON(&m); err != nil {
				close(msgs)
				return
			}
			msgs <- m
		}
	}()
	collect := func(d time.Duration) []map[string]interface{} {
		var got []map[string]interface{}
		deadline := time.After(d)
		for {
			select {
			case m, ok := <-msgs:
				if !ok {
					return got
				}
				got = append(got, m)
			case <-deadline:
				return got
			}
		}
	}
	collectUntil36 := func(d time.Duration) []map[string]interface{} {
		var got []map[string]interface{}
		deadline := time.After(d)
		for {
			select {
			case m, ok := <-msgs:
				if !ok {
					return got
				}
				got = append(got, m)
				if t, _ := m["task"].(float64); int(t) == 36 {
					return got
				}
			case <-deadline:
				return got
			}
		}
	}
	send := func(m map[string]interface{}) {
		m["creds"] = map[string]interface{}{"user": "admin", "token": token}
		conn.WriteJSON(m)
	}

	os.MkdirAll(outdir, 0o755)
	name := "pdump"
	for _, ts := range types {
		ts = strings.TrimSpace(ts)
		for r := 0; r < repeat; r++ {
			send(map[string]interface{}{"task": 30, "payload_config": map[string]interface{}{name: profile}, "show": profile})
			collect(400 * time.Millisecond)
			send(map[string]interface{}{
				"task": 36, "payload_type": float64(atoi(ts, 0)), "payload_config_name": name,
				"payload_arch": float64(arch), "dns_type": float64(dnsType),
				"save_path": "/tmp/pd_" + ts + ".bin",
			})
			got := collectUntil36(60 * time.Second)
			var blob []byte
			status := interface{}(nil)
			for _, m := range got {
				if t, _ := m["task"].(float64); int(t) == 36 {
					if s, ok := m["payload_dat"].(string); ok && s != "" {
						blob, _ = base64.StdEncoding.DecodeString(s)
						status = m["status"]
					}
					if status == nil {
						status = m["status"]
					}
				}
			}
			if blob == nil {
				fmt.Printf("type %s rep %d: NO PAYLOAD (status=%v)\n", ts, r, status)
				continue
			}
			fn := filepath.Join(outdir, fmt.Sprintf("t%s_r%d.bin", ts, r))
			os.WriteFile(fn, blob, 0o644)
			fmt.Printf("type %s rep %d: len=%d -> %s\n", ts, r, len(blob), fn)
		}
	}
}

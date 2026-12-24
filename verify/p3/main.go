package main

// Phase 3 probe: listener lifecycle + hosted files + payload generation.
// Usage: p3 <https-base> <listener-port>

import (
	"bytes"
	"crypto/tls"
	"encoding/json"
	"fmt"
	"io"
	"net/http"
	"os"
	"sort"
	"time"

	"github.com/gorilla/websocket"
)

func login(base string) string {
	tr := &http.Transport{TLSClientConfig: &tls.Config{InsecureSkipVerify: true}}
	c := &http.Client{Transport: tr, Timeout: 10 * time.Second}
	resp, err := c.Post(base+"/", "application/json",
		bytes.NewReader([]byte(`{"creds":{"user":"admin","pass":"password"}}`)))
	if err != nil {
		return ""
	}
	defer resp.Body.Close()
	data, _ := io.ReadAll(resp.Body)
	var m map[string]interface{}
	json.Unmarshal(data, &m)
	s, _ := m["token"].(string)
	return s
}

func norm(v interface{}) interface{} {
	switch t := v.(type) {
	case map[string]interface{}:
		keys := make([]string, 0, len(t))
		for k := range t {
			if k == "init" || k == "watchlist" || k == "web_activity" || k == "stage_key" || k == "payload" {
				continue
			}
			keys = append(keys, k)
		}
		sort.Strings(keys)
		m := map[string]interface{}{}
		for _, k := range keys {
			m[k] = norm(t[k])
		}
		return m
	case []interface{}:
		out := make([]interface{}, len(t))
		for i, e := range t {
			out[i] = norm(e)
		}
		return out
	default:
		return v
	}
}

func main() {
	base := os.Args[1]
	port := os.Args[2]
	port_string := port
	token := login(base)
	if token == "" {
		fmt.Println(`{"error":"login failed"}`)
		return
	}

	dl := websocket.Dialer{TLSClientConfig: &tls.Config{InsecureSkipVerify: true}}
	ws := "wss" + base[5:] + "/"
	conn, _, err := dl.Dial(ws, nil)
	if err != nil {
		fmt.Println(`{"error":"ws: ` + err.Error() + `"}`)
		return
	}
	defer conn.Close()

	conn.WriteJSON(map[string]interface{}{"creds": map[string]interface{}{"user": "admin", "token": token}, "task": 0})

	msgs := make(chan interface{}, 256)
	go func() {
		for {
			var m interface{}
			if err := conn.ReadJSON(&m); err != nil {
				fmt.Fprintln(os.Stderr, "reader exit:", err)
				close(msgs)
				return
			}
			msgs <- m
		}
	}()

	collect := func(d time.Duration) []interface{} {
		var got []interface{}
		deadline := time.After(d)
		for {
			select {
			case m, ok := <-msgs:
				if !ok {
					return got
				}
				got = append(got, norm(m))
			case <-deadline:
				return got
			}
		}
	}
	collect(700 * time.Millisecond)

	send := func(m map[string]interface{}) {
		m["creds"] = map[string]interface{}{"user": "admin", "token": token}
		if err := conn.WriteJSON(m); err != nil {
			fmt.Fprintln(os.Stderr, "write error:", err)
		}
		time.Sleep(400 * time.Millisecond)
	}

	out := map[string]interface{}{}

	// 1. create HTTP listener
	send(map[string]interface{}{"task": 6, "listener": map[string]interface{}{
		"listener_name": "listener1", "host": "0.0.0.0", "port": port_string,
		"os_type": "windows", "c2_uri": []string{"/"}, "c2_authkeys": []string{"abc"},
		"auth_count": 1, "auth_type": true, "sleep": 10, "jitter": 20, "delay_exec": 0, "rotational_host": "",
		"useragent": "Mozilla/5.0", "obfsleep": "0", "data_encoding": "base64",
		"die_offline": false, "is_random": false, "bgr": true, "ssl": false,
	}})
	out["create_listener"] = collect(600 * time.Millisecond)

	// 2. list listeners
	send(map[string]interface{}{"task": 8})
	out["list_listeners"] = collect(600 * time.Millisecond)

	// 3. hosted file
	send(map[string]interface{}{"task": 9, "listener_uri": map[string]interface{}{
		"listener_name": "listener1", "listener_uri": "/notes.txt",
		"mime_type": "text/plain", "buffer": "hosted-payload-body",
	}})
	out["add_uri"] = collect(600 * time.Millisecond)
	send(map[string]interface{}{"task": 11})
	out["list_hosted"] = collect(600 * time.Millisecond)

	// 4. stage profile
	send(map[string]interface{}{"task": 41, "listener_name": "listener1", "stage_count": 1,
		"profile": "p1", "remove": false})
	out["set_stage"] = collect(600 * time.Millisecond)
	send(map[string]interface{}{"task": 40, "listener_name": "listener1", "build": true,
		"save_path": "/tmp/stage.bin"})
	out["get_stage"] = collect(800 * time.Millisecond)

	// 5. payload config + generation
	profile := map[string]interface{}{
		"type": "HTTP", "host": "127.0.0.1", "port": "8443", "ssl": false,
		"c2_uri": []interface{}{"api", "docs"}, "c2_auth": "auth123",
		"useragent": "Mozilla/5.0", "prepend": "", "append": "",
		"die_offline":     false,
		"request_headers": map[string]interface{}{"Content-Type": "text/html"},
	}
	send(map[string]interface{}{"task": 30, "payload_config": map[string]interface{}{"p1": profile}, "show": profile})
	out["set_payload_config"] = collect(600 * time.Millisecond)

	for _, pt := range []string{"shellcode", "exe", "dll", "service_exe"} {
		send(map[string]interface{}{"task": 36, "payload_type": pt, "payload_config_name": "listener1",
			"payload_arch": "x64", "save_path": "/tmp/payload_" + pt + ".bin",
			"dns_type": "", "arch": "x64", "profile": "p1", "ptype": pt})
	}
	out["payloadgen"] = collect(2500 * time.Millisecond)

	// 6. stop listener
	send(map[string]interface{}{"task": 7, "listener": "listener1"})
	out["stop_listener"] = collect(600 * time.Millisecond)
	send(map[string]interface{}{"task": 8})
	out["list_after_stop"] = collect(600 * time.Millisecond)

	conn.Close()
	b, _ := json.MarshalIndent(out, "", " ")
	fmt.Println(string(b))
}

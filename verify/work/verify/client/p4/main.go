package main

// p4: payload generation probe.
// usage: p4 <https-base> <profile.json> [name] [types,comma,separated]

import (
	"bytes"
	"crypto/sha256"
	"crypto/tls"
	"encoding/base64"
	"encoding/json"
	"fmt"
	"io"
	"net/http"
	"os"
	"sort"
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
		return ""
	}
	defer resp.Body.Close()
	data, _ := io.ReadAll(resp.Body)
	var m map[string]interface{}
	json.Unmarshal(data, &m)
	s, _ := m["token"].(string)
	return s
}

func main() {
	base := os.Args[1]
	profilePath := os.Args[2]
	name := "genprofile"
	if len(os.Args) > 3 && os.Args[3] != "" {
		name = os.Args[3]
	}
	types := []string{"0", "1", "2", "3"}
	if len(os.Args) > 4 {
		types = strings.Split(os.Args[4], ",")
	}

	// Raw-message mode: argv[2] is a JSON message to send after task 0.
	if strings.HasPrefix(strings.TrimSpace(profilePath), "{") {
		token := login(base)
		dl := websocket.Dialer{TLSClientConfig: &tls.Config{InsecureSkipVerify: true}}
		conn, _, err := dl.Dial("wss"+base[5:]+"/", nil)
		if err != nil {
			fmt.Println(`{"error":"ws: ` + err.Error() + `"}`)
			return
		}
		defer conn.Close()
		conn.WriteJSON(map[string]interface{}{"creds": map[string]interface{}{"user": "admin", "token": token}, "task": 0})
		var msg map[string]interface{}
		json.Unmarshal([]byte(profilePath), &msg)
		msg["creds"] = map[string]interface{}{"user": "admin", "token": token}
		conn.WriteJSON(msg)
		time.Sleep(300 * time.Millisecond)
		var out []interface{}
		conn.SetReadDeadline(time.Now().Add(12000 * time.Millisecond))
		for {
			var m map[string]interface{}
			if err := conn.ReadJSON(&m); err != nil {
				break
			}
			out = append(out, m)
		}
		b, _ := json.MarshalIndent(summarise(out), "", " ")
		fmt.Println(string(b))
		return
	}

	raw, err := os.ReadFile(profilePath)
	if err != nil {
		fmt.Println(`{"error":"profile: ` + err.Error() + `"}`)
		return
	}
	var profile map[string]interface{}
	if err := json.Unmarshal(raw, &profile); err != nil {
		fmt.Println(`{"error":"json: ` + err.Error() + `"}`)
		return
	}

	token := login(base)
	if token == "" {
		fmt.Println(`{"error":"login failed"}`)
		return
	}
	dl := websocket.Dialer{TLSClientConfig: &tls.Config{InsecureSkipVerify: true}}
	conn, _, err := dl.Dial("wss"+base[5:]+"/", nil)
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
				got = append(got, m)
			case <-deadline:
				return got
			}
		}
	}
	collect(800 * time.Millisecond)

	send := func(m map[string]interface{}) {
		m["creds"] = map[string]interface{}{"user": "admin", "token": token}
		conn.WriteJSON(m)
	}

	out := map[string]interface{}{}

	send(map[string]interface{}{"task": 30, "payload_config": map[string]interface{}{name: profile}, "show": profile})
	out["set_profile"] = summarise(collect(600 * time.Millisecond))

	for _, ts := range types {
		ti, _ := strconv.Atoi(strings.TrimSpace(ts))
		send(map[string]interface{}{
			"task": 36, "payload_type": float64(ti), "payload_config_name": name,
			"payload_arch": float64(1),
			"save_path":    "/tmp/gen_" + ts + ".bin",
		})
	}
	wait := 6000 * time.Millisecond
	if os.Getenv("P4SLOW") == "1" {
		wait = 120000 * time.Millisecond
	}
	out["payloadgen"] = summarise(collect(wait))

	conn.Close()
	b, _ := json.MarshalIndent(out, "", " ")
	fmt.Println(string(b))
}

// summarise keeps the interesting fields and replaces payload blobs by size+hash.
func summarise(ms []interface{}) []interface{} {
	out := make([]interface{}, 0, len(ms))
	for _, m := range ms {
		mm, ok := m.(map[string]interface{})
		if !ok {
			out = append(out, m)
			continue
		}
		d := map[string]interface{}{}
		for k, v := range mm {
			if k == "init" || k == "watchlist" || k == "web_activity" || k == "stage_key" || k == "cmdMap" || k == "payload_config" {
				d[k] = fmt.Sprintf("<%v>", "omitted")
				continue
			}
			if k == "payload_data" || k == "stage" {
				if s, ok := v.(string); ok && s != "" {
					blob, _ := base64.StdEncoding.DecodeString(s)
					sum := sha256.Sum256(blob)
					d[k] = fmt.Sprintf("len=%d sha256=%x", len(blob), sum[:6])
					continue
				}
			}
			if s, ok := v.(string); ok && os.Getenv("P4RAW") == "1" && len(s) > 200 {
				raw, _ := base64.StdEncoding.DecodeString(s)
				if len(raw) > 32 {
					d[k] = fmt.Sprintf("b64len=%d rawlen=%d", len(s), len(raw))
				} else {
					d[k] = s
				}
				continue
			}
			d[k] = v
		}
		keys := make([]string, 0, len(d))
		for k := range d {
			keys = append(keys, k)
		}
		sort.Strings(keys)
		out = append(out, d)
	}
	return out
}

package main

// p6: console tasks (br_root dispatch) probe.

import (
	"bytes"
	"crypto/tls"
	"encoding/json"
	"fmt"
	"io"
	"net/http"
	"os"
	"time"

	"github.com/gorilla/websocket"
)

func login(base string) string {
	tr := &http.Transport{TLSClientConfig: &tls.Config{InsecureSkipVerify: true}}
	c := &http.Client{Transport: tr, Timeout: 10 * time.Second}
	resp, err := c.Post(base+"/", "application/json", bytes.NewReader([]byte(`{"creds":{"user":"admin","pass":"password"}}`)))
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
	creds := map[string]interface{}{"user": "admin", "token": token}

	msgs := make(chan map[string]interface{}, 512)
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
	drain := func(d time.Duration) []map[string]interface{} {
		var out []map[string]interface{}
		deadline := time.After(d)
		for {
			select {
			case m, ok := <-msgs:
				if !ok {
					return out
				}
				out = append(out, m)
			case <-deadline:
				return out
			}
		}
	}

	send := func(m map[string]interface{}) []map[string]interface{} {
		m["creds"] = creds
		conn.WriteJSON(m)
		return drain(700 * time.Millisecond)
	}

	out := map[string]interface{}{}
	out["task0"] = summarise(send(map[string]interface{}{"task": 0}))
	out["task57"] = summarise(send(map[string]interface{}{"task": 57}))
	out["task12"] = summarise(send(map[string]interface{}{"task": 12, "listener": "l1"}))
	out["task25"] = summarise(send(map[string]interface{}{"task": 25, "bgr": "testuid-1"}))
	out["task26"] = summarise(send(map[string]interface{}{"task": 26, "bgr": "testuid-1"}))
	out["task47"] = summarise(send(map[string]interface{}{"task": 47, "bgr": "testuid-1"}))
	out["task55"] = summarise(send(map[string]interface{}{"task": 55}))
	out["task62"] = summarise(send(map[string]interface{}{"task": 62, "dwldFile": "/etc/hostname", "savePath": "/tmp/x"}))
	conn.Close()
	b, _ := json.MarshalIndent(out, "", " ")
	fmt.Println(string(b))
}

func summarise(ms []map[string]interface{}) []interface{} {
	out := make([]interface{}, 0, len(ms))
	for _, m := range ms {
		d := map[string]interface{}{}
		for k, v := range m {
			switch k {
			case "init", "watchlist", "web_activity", "stage_key", "cmdMap", "payload_config":
				d[k] = "<omitted>"
			default:
				d[k] = v
			}
		}
		out = append(out, d)
	}
	return out
}

package main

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

func newClient() *http.Client {
	tr := &http.Transport{TLSClientConfig: &tls.Config{InsecureSkipVerify: true}}
	return &http.Client{Transport: tr, Timeout: 10 * time.Second}
}

func login(base string) (string, []byte, int, string) {
	c := newClient()
	body := []byte(`{"creds":{"user":"admin","pass":"password"}}`)
	resp, err := c.Post(base+"/", "application/json", bytes.NewReader(body))
	if err != nil {
		return "", nil, 0, err.Error()
	}
	defer resp.Body.Close()
	data, _ := io.ReadAll(resp.Body)
	var m map[string]interface{}
	json.Unmarshal(data, &m)
	tok, _ := m["token"].(string)
	return tok, data, resp.StatusCode, resp.Header.Get("Content-Type")
}

func probe(base, path, method, body string) (int, string, string) {
	c := newClient()
	req, _ := http.NewRequest(method, base+path, bytes.NewReader([]byte(body)))
	req.Header.Set("Content-Type", "application/json")
	resp, err := c.Do(req)
	if err != nil {
		return 0, "", err.Error()
	}
	defer resp.Body.Close()
	data, _ := io.ReadAll(resp.Body)
	return resp.StatusCode, resp.Header.Get("Content-Type"), string(data)
}

func normalise(v interface{}) interface{} {
	switch t := v.(type) {
	case map[string]interface{}:
		keys := make([]string, 0, len(t))
		for k := range t {
			keys = append(keys, k)
		}
		sort.Strings(keys)
		m := map[string]interface{}{}
		for _, k := range keys {
			m[k] = normalise(t[k])
		}
		return m
	case []interface{}:
		out := make([]interface{}, len(t))
		for i, e := range t {
			out[i] = normalise(e)
		}
		return out
	default:
		return v
	}
}

func baseWs(base string) string {
	if len(base) > 5 && base[:5] == "https" {
		return "wss" + base[5:]
	}
	return "ws" + base[4:]
}

func main() {
	base := os.Args[1]
	out := map[string]interface{}{}

	for _, p := range []struct{ m, path, body string }{
		{"GET", "/", ""},
		{"GET", "/x", ""},
		{"POST", "/", `{"creds":{"user":"admin","pass":"bad"}}`},
		{"POST", "/", `{"creds":{"user":"nouser","pass":"x"}}`},
		{"POST", "/", `{}`},
		{"GET", "/br_ws_api", ""},
	} {
		code, ct, body := probe(base, p.path, p.m, p.body)
		out["http "+p.m+" "+p.path+" "+p.body] = map[string]interface{}{"code": code, "ctype": ct, "body": body}
	}

	token, loginBody, code, ct := login(base)
	out["login"] = map[string]interface{}{"code": code, "ctype": ct, "token_len": len(token), "body_len": len(loginBody)}
	if token == "" {
		emit(out)
		return
	}

	dialer := websocket.Dialer{TLSClientConfig: &tls.Config{InsecureSkipVerify: true}, HandshakeTimeout: 10 * time.Second}
	conn, _, err := dialer.Dial(baseWs(base)+"/", nil)
	if err != nil {
		out["ws_error"] = err.Error()
		emit(out)
		return
	}
	defer conn.Close()

	msgs := make(chan interface{}, 512)
	go func() {
		for {
			var m interface{}
			if err := conn.ReadJSON(&m); err != nil {
				close(msgs)
				return
			}
			msgs <- normalise(m)
		}
	}()

	collect := func(d time.Duration) []interface{} {
		got := []interface{}{}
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

	// Raw message mode: send one JSON message from argv[2] and dump replies.
	if len(os.Args) > 2 {
		var raw map[string]interface{}
		json.Unmarshal([]byte(os.Args[2]), &raw)
		raw["creds"] = map[string]interface{}{"user": "admin", "token": token}
		conn.WriteJSON(raw)
		out["single"] = collect(1500 * time.Millisecond)
		emit(out)
		return
	}

	if err := conn.WriteJSON(map[string]interface{}{
		"creds": map[string]interface{}{"user": "admin", "token": token},
		"task":  0,
	}); err != nil {
		out["ws_write_error"] = err.Error()
	}
	out["connect_pushes"] = collect(900 * time.Millisecond)

	tasks := []int{5, 8, 11, 15, 16, 19, 22, 34, 37, 51, 60, 61, 63}
	for _, t := range tasks {
		msg := map[string]interface{}{"task": t, "creds": map[string]interface{}{"user": "admin", "token": token}}
		if t == 61 {
			msg["type"] = "http"
		}
		if err := conn.WriteJSON(msg); err != nil {
			out[fmt.Sprintf("task%d", t)] = "write error: " + err.Error()
			break
		}
		time.Sleep(200 * time.Millisecond)
	}
	out["task_responses"] = collect(1500 * time.Millisecond)

	// ---- phase 2: state changing tasks -------------------------------------
	phase2 := []map[string]interface{}{
		{"task": 2, "create": map[string]interface{}{"user": "operator1", "pass": "op1pass"}},
		{"task": 5},
		{"task": 4, "k_user": map[string]interface{}{"user": "operator1", "pass": "newpass"}},
		{"task": 3, "delete": "operator1"},
		{"task": 63},
		{"task": 63},
		{"task": 6, "listener": map[string]interface{}{
			"listener_name": "listener1", "host": "0.0.0.0", "port": 8585, "os_type": "windows",
			"c2_uri": "/", "c2_authkeys": []string{"authkey1"}, "auth_count": 1, "auth_type": "unique",
			"rotational_host": "", "useragent": "Mozilla/5.0", "obfsleep": 0, "data_encoding": "base64",
			"die_offline": false, "is_random": false, "bgr": true}},
		{"task": 8},
		{"task": 9, "listener_uri": map[string]interface{}{
			"listener_name": "listener1", "listener_uri": "/hosted.txt", "mime_type": "text/plain",
			"buffer": "hello-hosted-file"}},
		{"task": 11},
		{"task": 9, "listener_uri": map[string]interface{}{
			"listener_name": "listener1", "listener_uri": "/hosted2.txt", "mime_type": "text/plain",
			"buffer": "keep"}},
		{"task": 11},
		{"task": 7, "listener": map[string]interface{}{"listener_name": "listener1"}},
		{"task": 8},
		{"task": 28, "listener": map[string]interface{}{"listener_name": "listener1"}},
	}
	for _, m := range phase2 {
		m["creds"] = map[string]interface{}{"user": "admin", "token": token}
		if err := conn.WriteJSON(m); err != nil {
			out["phase2_error"] = err.Error()
			break
		}
		time.Sleep(250 * time.Millisecond)
	}
	out["phase2_responses"] = collect(1500 * time.Millisecond)

	conn.Close()
	collect(300 * time.Millisecond)

	emit(out)
}

func emit(v interface{}) {
	b, _ := json.MarshalIndent(v, "", " ")
	fmt.Println(string(b))
}

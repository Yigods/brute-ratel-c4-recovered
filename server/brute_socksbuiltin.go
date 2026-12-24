// brute_socksbuiltin.go - the built-in SOCKS4a/SOCKS5 proxy.
//
// Recovered from main.br_get_socks (0x78e2a0), main.br_stop_socks (0x78e600),
// main.tunnelSocks5Udp (0x78e940), main.socks5Handler (0x78f4c0),
// main.socksTcpHandler (0x78f860), main.tunnelSocks4a (0x7904c0),
// main.socks5Handshake (0x790800), main.socksProxyHandler (0x790c60) and
// main.startSocksProxyListener (0x791060).
package main

import (
	"encoding/binary"
	"fmt"
	"io"
	"net"
	"strconv"
	"strings"
	"sync"
	"time"

	"github.com/gorilla/websocket"
)

// br_get_socks returns the running SOCKS proxy information.
func br_get_socks(conn *websocket.Conn) {
	msg := map[string]interface{}{
		"access": true, "status": false, "task": 51,
		"socks_info": socksSessions,
	}
	if socksPort != "" {
		msg["socks_port"] = socksPort
	}
	write_websocket(conn, msg)
}

// br_stop_socks stops a SOCKS session (or the whole proxy).
func br_stop_socks(conn *websocket.Conn, msg map[string]interface{}) {
	id, _ := msg["socks_id"].(string)
	if id == "" {
		id = "*"
	}
	stateMutex.Lock()
	if id == "*" {
		for k, v := range socksSessions {
			if p, ok := v["port"].(int); ok {
				socksSessions[k]["stopped"] = true
				_ = p
			}
		}
		socksSessions = map[string]map[string]interface{}{}
	} else {
		delete(socksSessions, id)
	}
	stateMutex.Unlock()

	write_websocket(conn, map[string]interface{}{
		"access": true, "status": true, "task": 52,
	})
	badger_logger("socks", fmt.Sprintf("Stopped socks session %s", id), false)
}

// socksAddrString formats an IPv4 address.
func socksAddrString(b []byte) string {
	return fmt.Sprintf("%d.%d.%d.%d", b[0], b[1], b[2], b[3])
}

// startSocksProxyListener starts the SOCKS listener for a badger.
func startSocksProxyListener(uid, port string) {
	ln, err := net.Listen("tcp", ":"+port)
	if err != nil {
		verbosity_logger(fmt.Sprintf("Error starting socks proxy on '%s' => %s", port, err.Error()))
		return
	}
	socksPort = port

	stateMutex.Lock()
	socksSessions[uid] = map[string]interface{}{"port": numOf(port), "listener": ln}
	stateMutex.Unlock()

	addToBadgerMeta(uid, "socks_port", port)
	verbosity_logger(fmt.Sprintf("Started Socks proxy: %s (Make sure this port is whitelisted, else everyone on internet can access it)", port))

	go func() {
		for {
			c, err := ln.Accept()
			if err != nil {
				verbosity_logger("Stopped Socks")
				return
			}
			go socksProxyHandler(c)
		}
	}()
}

// socksProxyHandler sniffs the SOCKS version and dispatches.
func socksProxyHandler(c net.Conn) {
	c.SetDeadline(time.Now().Add(30 * time.Second))
	var ver [1]byte
	if _, err := io.ReadFull(c, ver[:]); err != nil {
		c.Close()
		return
	}
	switch ver[0] {
	case 4:
		tunnelSocks4a(c)
	case 5:
		socks5Handler(c)
	default:
		verbosity_logger("Non Socks5 TCP connection established")
		c.Close()
	}
}

// socks5Handler performs the SOCKS5 handshake and tunnels a TCP/UDP stream.
func socks5Handler(c net.Conn) {
	if err := socks5Handshake(c); err != nil {
		socks_telemetry_logger("Socks5 client error: %s", err.Error())
		c.Close()
		return
	}

	// Request: VER CMD RSV ATYP DST.ADDR DST.PORT
	var hdr [4]byte
	if _, err := io.ReadFull(c, hdr[:]); err != nil {
		c.Close()
		return
	}
	cmd := hdr[1]
	atyp := hdr[3]

	var addr string
	switch atyp {
	case 1: // IPv4
		var b [4]byte
		if _, err := io.ReadFull(c, b[:]); err != nil {
			c.Close()
			return
		}
		addr = socksAddrString(b[:])
	case 3: // domain
		var l [1]byte
		if _, err := io.ReadFull(c, l[:]); err != nil {
			c.Close()
			return
		}
		b := make([]byte, l[0])
		if _, err := io.ReadFull(c, b); err != nil {
			c.Close()
			return
		}
		addr = string(b)
	case 4: // IPv6
		b := make([]byte, 16)
		if _, err := io.ReadFull(c, b); err != nil {
			c.Close()
			return
		}
		addr = net.IP(b).String()
	}
	var p [2]byte
	if _, err := io.ReadFull(c, p[:]); err != nil {
		c.Close()
		return
	}
	port := binary.BigEndian.Uint16(p[:])
	target := net.JoinHostPort(addr, strconv.Itoa(int(port)))

	switch cmd {
	case 1: // CONNECT
		socksTcpHandler(c, target)
	case 3: // UDP ASSOCIATE
		tunnelSocks5Udp(c, target)
	default:
		// BIND is not supported.
		c.Write([]byte{5, 7, 0, 1, 0, 0, 0, 0, 0, 0})
		verbosity_logger("Socks5 'BIND' is not supported")
		c.Close()
	}
}

// socks5Handshake negotiates the no-auth SOCKS5 method.
func socks5Handshake(c net.Conn) error {
	var hdr [2]byte
	if _, err := io.ReadFull(c, hdr[:]); err != nil {
		return err
	}
	if hdr[0] != 5 {
		return fmt.Errorf("invalid SOCKS version %d", hdr[0])
	}
	methods := make([]byte, hdr[1])
	if _, err := io.ReadFull(c, methods); err != nil {
		return err
	}
	// Prefer "no authentication" (0x00).
	for _, m := range methods {
		if m == 0 {
			c.Write([]byte{5, 0})
			socks_telemetry_logger("Socks5 client authentication success")
			return nil
		}
	}
	c.Write([]byte{5, 0xff})
	socks_telemetry_logger("Socks5 client authentication failed")
	return fmt.Errorf("no acceptable auth method")
}

// socksTcpHandler replies with success and splices both directions.
func socksTcpHandler(c net.Conn, target string) {
	remote, err := net.DialTimeout("tcp", target, 15*time.Second)
	if err != nil {
		c.Write([]byte{5, 5, 0, 1, 0, 0, 0, 0, 0, 0})
		c.Close()
		return
	}
	c.Write([]byte{5, 0, 0, 1, 0, 0, 0, 0, 0, 0})
	socks_telemetry_logger("Socks5 client (%v) connected", target)

	done := make(chan struct{}, 2)
	go func() {
		io.Copy(remote, c)
		done <- struct{}{}
	}()
	go func() {
		io.Copy(c, remote)
		done <- struct{}{}
	}()
	<-done
	remote.Close()
	c.Close()
	socks_telemetry_logger("Socks5 client disconnected: %s", target)
}

// tunnelSocks4a handles SOCKS4a CONNECT requests.
func tunnelSocks4a(c net.Conn) {
	// VN CD DSTPORT DSTIP USERID [HOST]
	var hdr [8]byte
	if _, err := io.ReadFull(c, hdr[:]); err != nil {
		c.Close()
		return
	}
	if hdr[1] != 1 {
		c.Write([]byte{0, 91, 0, 0, 0, 0, 0, 0})
		verbosity_logger("Socks4 client (%v) requested 'bind' method. Not Supported")
		c.Close()
		return
	}
	port := binary.BigEndian.Uint16(hdr[2:4])
	ip := socksAddrString(hdr[4:8])

	// Read user id (NUL terminated)
	var user []byte
	var b [1]byte
	for {
		if _, err := io.ReadFull(c, b[:]); err != nil {
			c.Close()
			return
		}
		if b[0] == 0 {
			break
		}
		user = append(user, b[0])
	}

	addr := ip
	if strings.HasPrefix(ip, "0.0.0.") && hdr[4] == 0 && hdr[5] == 0 && hdr[6] == 0 && hdr[7] != 0 {
		// SOCKS4a: host name follows the user id.
		var host []byte
		for {
			if _, err := io.ReadFull(c, b[:]); err != nil {
				c.Close()
				return
			}
			if b[0] == 0 {
				break
			}
			host = append(host, b[0])
		}
		addr = string(host)
	}

	target := net.JoinHostPort(addr, strconv.Itoa(int(port)))
	socks_telemetry_logger("Socks4 request %v->-%s:%d", string(user), addr, port)

	remote, err := net.DialTimeout("tcp", target, 15*time.Second)
	if err != nil {
		c.Write([]byte{0, 91, 0, 0, 0, 0, 0, 0})
		c.Close()
		return
	}
	c.Write([]byte{0, 90, 0, 0, 0, 0, 0, 0})

	var wg sync.WaitGroup
	wg.Add(2)
	go func() { defer wg.Done(); io.Copy(remote, c) }()
	go func() { defer wg.Done(); io.Copy(c, remote) }()
	wg.Wait()
	remote.Close()
	c.Close()
}

// tunnelSocks5Udp relays UDP datagrams for SOCKS5 UDP ASSOCIATE.
func tunnelSocks5Udp(c net.Conn, target string) {
	udpAddr, err := net.ResolveUDPAddr("udp", ":0")
	if err != nil {
		c.Close()
		return
	}
	pc, err := net.ListenUDP("udp", udpAddr)
	if err != nil {
		c.Close()
		return
	}
	defer pc.Close()

	// Reply with the bound UDP address.
	local := pc.LocalAddr().(*net.UDPAddr)
	ip4 := local.IP.To4()
	if ip4 == nil {
		ip4 = []byte{0, 0, 0, 0}
	}
	reply := []byte{5, 0, 0, 1, ip4[0], ip4[1], ip4[2], ip4[3], 0, 0}
	binary.BigEndian.PutUint16(reply[8:], uint16(local.Port))
	c.Write(reply)

	go func() {
		// TCP control channel: close when the client goes away.
		io.Copy(io.Discard, c)
		pc.Close()
	}()

	buf := make([]byte, 65535)
	for {
		n, src, err := pc.ReadFromUDP(buf)
		if err != nil {
			break
		}
		if n < 10 {
			continue
		}
		// Fragmentation is not supported.
		if buf[2] != 0 {
			verbosity_logger("Socks5 UDP datagram fragmentation not supported")
		}
		var dst string
		switch buf[3] {
		case 1:
			dst = fmt.Sprintf("%s:%d", socksAddrString(buf[4:8]), binary.BigEndian.Uint16(buf[8:10]))
			pc.WriteToUDP(buf[10:n], mustResolve(dst))
		case 3:
			l := int(buf[4])
			host := string(buf[5 : 5+l])
			port := binary.BigEndian.Uint16(buf[5+l : 7+l])
			pc.WriteToUDP(buf[7+l:n], mustResolve(net.JoinHostPort(host, strconv.Itoa(int(port)))))
		default:
			_ = src
		}
	}
	verbosity_logger("Socks5 client disconnected: " + target)
	c.Close()
}

// mustResolve resolves a udp address, returning nil on error.
func mustResolve(addr string) *net.UDPAddr {
	a, err := net.ResolveUDPAddr("udp", addr)
	if err != nil {
		return nil
	}
	return a
}

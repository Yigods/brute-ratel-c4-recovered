// brute_mitre_data.go - command -> MITRE tactic/technique groups.
// Recovered from the original server's MITRE map (main.mitreMap, populated
// at startup and served by task 27 / 38).  Every group is one tactic with
// the techniques the command is mapped to (main.MitreStruct).
package main

// mitreDefaults maps a console command to its MITRE groups.
var mitreDefaults = map[string][]interface{}{
	"HTTP Badger": {
		MitreStruct{Tactic: "Command and Control (TA0011)", Technique: []string{"Application Layer Protocol (T1071 - 001)", "Encrypted Channel (T1573)"}},
	},
	"acl": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"File and Directory Discovery (T1083)"}},
	},
	"addpriv": {
		MitreStruct{Tactic: "Privilege Escalation (TA0004)", Technique: []string{"Access Token Manipulation (T1134 - 001, 003)"}},
	},
	"applist": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Software Discovery (T1418)"}},
	},
	"arp": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"System Network Configuration Discovery (T1016)"}},
	},
	"cd": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"File and Directory Discovery (T1083)"}},
		MitreStruct{Tactic: "Lateral Movement (TA0008)", Technique: []string{"Remote Services (T1021 - 002)"}},
	},
	"coffexec": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Process Injection (T1055 - 001, 002)"}},
	},
	"cp": {
		MitreStruct{Tactic: "Command and Control (TA0011)", Technique: []string{"Ingress Tool Transfer (T1105)"}},
		MitreStruct{Tactic: "Lateral Movement (TA0008)", Technique: []string{"Lateral Tool Transfer (T1570)"}},
	},
	"curl": {
		MitreStruct{Tactic: "Command and Control (TA0011)", Technique: []string{"Ingress Tool Transfer (T1105)"}},
	},
	"dcenum": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Password Policy Discovery (T1201)", "Remote System Discovery (T1018)"}},
	},
	"dcsync": {
		MitreStruct{Tactic: "Credential Access (TA0006)", Technique: []string{"OS Credential Dumping (T1003 - 006)"}},
	},
	"detect_hooks": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Hooking (NA)"}},
	},
	"dll_block": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Impair Defenses (T1562 - 001)"}},
	},
	"dnscache": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"System Network Configuration Discovery (T1016)"}},
	},
	"download": {
		MitreStruct{Tactic: "Command and Control (TA0011)", Technique: []string{"Application Layer Protocol (T1071 - 001)", "Data Encoding (T1132 - 002)", "Data Obfuscation (T1001 - 001)", "Encrypted Channel (T1573)"}},
		MitreStruct{Tactic: "Exfiltration (TA0010)", Technique: []string{"Data Transfer Size Limits (T1030)", "Exfiltration Over C2 Channel (T1041)"}},
	},
	"drivers": {
		MitreStruct{Tactic: "Collection (TA0009)", Technique: []string{"Software Discovery (T1518)", "System Service Discovery (T1007)"}},
	},
	"dumpclip": {
		MitreStruct{Tactic: "Collection (TA0009)", Technique: []string{"Clipboard Data (T1115)"}},
	},
	"fileinfo": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"File and Directory Discovery (T1083)"}},
	},
	"get_system": {
		MitreStruct{Tactic: "Privilege Escalation (TA0004)", Technique: []string{"Access Token Manipulation (T1134 - 001, 003)"}},
	},
	"grab_token": {
		MitreStruct{Tactic: "Privilege Escalation (TA0004)", Technique: []string{"Valid Accounts (T1078 - 002, 003)", "Access Token Manipulation (T1134 - 001, 003)"}},
	},
	"icmp_ping": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Remote System Discovery (T1018)"}},
	},
	"idletime": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"System Information Discovery (T1082)"}},
	},
	"impersonate": {
		MitreStruct{Tactic: "Privilege Escalation (TA0004)", Technique: []string{"Valid Accounts (T1078 - 002, 003)", "Access Token Manipulation (T1134 - 001, 003)"}},
	},
	"ipstats": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"System Network Configuration Discovery (T1016)"}},
	},
	"kerberoast": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Steal or Forge Kerberos Tickets: Kerberoasting (T1558 - 003)"}},
	},
	"keylogger": {
		MitreStruct{Tactic: "Collection (TA0009)", Technique: []string{"Input Capture: Keylogging (T1056 - 001)"}},
		MitreStruct{Tactic: "Credential Access (TA0006)", Technique: []string{"Input Capture: Web Portal Capture (T1056 - 002, 003)"}},
	},
	"kill": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Impair Defenses (T1562 - 001)"}},
	},
	"list_exports": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Process Discovery (T1057)"}},
	},
	"list_modules": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Process Discovery (T1057)"}},
	},
	"loadr": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Process Injection (T1055 - 001, 002)"}},
	},
	"local_sessions": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"System Network Configuration Discovery (T1016)"}},
	},
	"lockws": {
		MitreStruct{Tactic: "Impact (TA0040)", Technique: []string{"Endpoint Denial of Service (T1499)"}},
	},
	"lookup": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"System Network Configuration Discovery (T1016)"}},
	},
	"ls": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Network Share Discovery (T1135)", "File and Directory Discovery (T1083)"}},
	},
	"lsdr": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"File and Directory Discovery (T1083)"}},
	},
	"make_token": {
		MitreStruct{Tactic: "Privilege Escalation (TA0004)", Technique: []string{"Valid Accounts (T1078 - 002, 003)", "Access Token Manipulation (T1134 - 001, 003)"}},
	},
	"memdump": {
		MitreStruct{Tactic: "Credential Access (TA0006)", Technique: []string{"OS Credential Dumping (T1003.001)"}},
	},
	"memexec": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Process Injection (T1055 - 001, 002)"}},
	},
	"mimikatz": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Process Injection (T1055 - 001, 002)"}},
		MitreStruct{Tactic: "Credential Access (TA0006)", Technique: []string{"OS Credential Dumping (T1003 - 006)"}},
	},
	"mkdir": {
		MitreStruct{Tactic: "Collection (TA0009)", Technique: []string{"Data Staged (T1074 - 001)"}},
	},
	"mv": {
		MitreStruct{Tactic: "Command and Control (TA0011)", Technique: []string{"Ingress Tool Transfer (T1105)"}},
		MitreStruct{Tactic: "Lateral Movement (TA0008)", Technique: []string{"Lateral Tool Transfer (T1570)"}},
	},
	"net": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"System Owner/User Discovery (T1033)", "Permission Groups Discovery (T1069 - 001, 002)", "Account Discovery (T1087 - 001, 002)"}},
	},
	"netshares": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Network Share Discovery (T1135)"}},
	},
	"netstat": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"System Network Configuration Discovery (T1016)"}},
	},
	"passpol": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Password Policy Discovery (T1201)"}},
	},
	"phantom_thread": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Process Injection (T1055 - 001)"}},
	},
	"phish_creds": {
		MitreStruct{Tactic: "Credential Access (TA0006)", Technique: []string{"Input Capture (T1056 - 002)"}},
	},
	"pivot_smb": {
		MitreStruct{Tactic: "Command and Control (TA0011)", Technique: []string{"Application Layer Protocol (T1071 - 001)", "Encrypted Channel (T1573)"}},
		MitreStruct{Tactic: "Lateral Movement (TA0008)", Technique: []string{"Lateral Tool Transfer (T1570)", "Remote Services (T1021 - 002)"}},
	},
	"pivot_tcp": {
		MitreStruct{Tactic: "Command and Control (TA0011)", Technique: []string{"Data Encoding (T1132 - 002)", "Encrypted Channel (T1573)", "Non-Standard Port (T1571)"}},
		MitreStruct{Tactic: "Lateral Movement (TA0008)", Technique: []string{"Lateral Tool Transfer (T1570)", "Remote Services (T1021 - 002)"}},
	},
	"portscan": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Network Service Scanning (T1046)"}},
	},
	"preview": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"File and Directory Discovery (T1083)"}},
	},
	"ps": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Process Discovery (T1057)"}},
	},
	"ps_ex": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Process Discovery (T1057)", "Remote System Discovery (T1018)"}},
	},
	"psexec": {
		MitreStruct{Tactic: "Execution (TA0002)", Technique: []string{"Process Injection (T1055 - 002)", "System Services: Service Execution (T1569 - 002)"}},
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Create or Modify System Process: Windows Service (T1543 - 003)"}},
	},
	"psgrep": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Process Discovery (T1057)"}},
	},
	"psreflect": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Process Injection (T1055 - 001)"}},
		MitreStruct{Tactic: "Execution (TA0002)", Technique: []string{"Command and Scripting Interpreter (1059 - 001)"}},
	},
	"pth": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Use Alternate Authentication Material: Pass the Hash (T1550 - 002)"}},
		MitreStruct{Tactic: "Privilege Escalation (TA0004)", Technique: []string{"Valid Accounts (T1078 - 002, 003)", "Access Token Manipulation (T1134 - 001, 003)"}},
		MitreStruct{Tactic: "Execution (TA0002)", Technique: []string{"Command and Scripting Interpreter (T1059 - 001, 003)"}},
	},
	"pwd": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"File and Directory Discovery (T1083)"}},
	},
	"query_session": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"System Network Configuration Discovery (T1016)"}},
	},
	"record_screen": {
		MitreStruct{Tactic: "Collection (TA0009)", Technique: []string{"Screen Capture (T1113)"}},
	},
	"reg": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Query Registry (T1012)"}},
	},
	"revtoken": {
		MitreStruct{Tactic: "Privilege Escalation (TA0004)", Technique: []string{"Access Token Manipulation (T1134 - 001)"}},
	},
	"rm": {
		MitreStruct{Tactic: "Impact (TA0040)", Technique: []string{"Data Destruction (T1485)"}},
	},
	"rmdir": {
		MitreStruct{Tactic: "Impact (TA0040)", Technique: []string{"Data Destruction (T1485)"}},
	},
	"routes": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"System Network Configuration Discovery (T1016)"}},
	},
	"rportfwd": {
		MitreStruct{Tactic: "Command and Control (TA0011)", Technique: []string{"Proxy (T1090)"}},
	},
	"run": {
		MitreStruct{Tactic: "Execution (TA0002)", Technique: []string{"Command and Scripting Interpreter (T1059 - 001, 003)"}},
	},
	"runas": {
		MitreStruct{Tactic: "Privilege Escalation (TA0004)", Technique: []string{"Valid Accounts (T1078 - 002, 003)", "Access Token Manipulation (T1134 - 001, 002, 003)"}},
	},
	"samdump": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Process Injection (T1055 - 001, 002)"}},
		MitreStruct{Tactic: "Credential Access (TA0006)", Technique: []string{"OS Credential Dumping (T1003 - 002)"}},
	},
	"sccreate": {
		MitreStruct{Tactic: "Execution (TA0002)", Technique: []string{"System Services: Service Execution (T1569 - 002)"}},
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Create or Modify System Process: Windows Service (T1543 - 003)"}},
	},
	"scdelete": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Create or Modify System Process: Windows Service (T1543 - 003)"}},
	},
	"scdivert": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Create or Modify System Process: Windows Service (T1543 - 003)"}},
	},
	"schtquery": {
		MitreStruct{Tactic: "Privilege Escalation (TA0004)", Technique: []string{"Scheduled Task (T1053 - 005)"}},
	},
	"scquery": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"System Service Discovery (T1007)"}},
	},
	"screenshot": {
		MitreStruct{Tactic: "Collection (TA0009)", Technique: []string{"Screen Capture (T1113)"}},
	},
	"scstart": {
		MitreStruct{Tactic: "Execution (TA0002)", Technique: []string{"System Services: Service Execution (T1569 - 002)"}},
	},
	"scstop": {
		MitreStruct{Tactic: "Impact (TA0040)", Technique: []string{"Service Stop (T1489)"}},
	},
	"sentinel": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Account Discovery (T1087 - 001, 002)", "Domain Trust Discovery (T1482)", "File and Directory Discovery (T1083)", "Permission Groups Discovery (T1069 - 001, 002)", "Remote System Discovery (T1018)", "System Information Discovery (T1082)", "System Owner/User Discovery (T1033)"}},
	},
	"set_argument": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Masquerading (T1036 - 004)"}},
	},
	"set_child": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Process Injection (T1055 - 001, 002)"}},
	},
	"set_parent": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Access Token Manipulation (T1134 - 004)"}},
	},
	"setenv": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Hijack Execution Flow (T1574 - 007)"}},
		MitreStruct{Tactic: "Privilege Escalation (TA0004)", Technique: []string{"Hijack Execution Flow (T1574 - 007)"}},
	},
	"shadowcloak": {
		MitreStruct{Tactic: "Credential Access (TA0006)", Technique: []string{"OS Credential Dumping (T1003.001)"}},
	},
	"sharescan": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Network Share Discovery (T1135)", "File and Directory Discovery (T1083)"}},
	},
	"sharpinline": {
		MitreStruct{Tactic: "Execution (TA0002)", Technique: []string{"Command and Scripting Interpreter (1059 - 001)"}},
	},
	"sharpreflect": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Process Injection (T1055 - 002)"}},
		MitreStruct{Tactic: "Execution (TA0002)", Technique: []string{"Command and Scripting Interpreter (1059 - 001)"}},
	},
	"shellspawn": {
		MitreStruct{Tactic: "Execution (TA0002)", Technique: []string{"Command and Scripting Interpreter (T1059 - 001, 003)"}},
		MitreStruct{Tactic: "Privilege Escalation (TA0004)", Technique: []string{"Abuse Elevation Control Mechanism (T1548 - 002)"}},
	},
	"shinject_ex": {
		MitreStruct{Tactic: "Defense Evasion (TA0005)", Technique: []string{"Process Injection (T1055 - 002)"}},
	},
	"sleep": {
		MitreStruct{Tactic: "Exfiltration (TA0010)", Technique: []string{"Scheduled Transfer (T1029)"}},
	},
	"socks": {
		MitreStruct{Tactic: "Command and Control (TA0011)", Technique: []string{"Proxy (T1090 - 001, 002)", "Remote Access Software (T1219)", "Protocol Tunneling (T1572)", "Non-Application Layer Protocol (T1095)"}},
	},
	"suspended_run": {
		MitreStruct{Tactic: "Execution (TA0002)", Technique: []string{"Command and Scripting Interpreter (T1059 - 001, 003)"}},
	},
	"switch_profile": {
		MitreStruct{Tactic: "Command and Control (TA0011)", Technique: []string{"Fallback Channels (T1008)"}},
	},
	"sysinfo": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"System Information Discovery (T1082)"}},
	},
	"system_exec": {
		MitreStruct{Tactic: "Execution (TA0002)", Technique: []string{"Command and Scripting Interpreter (T1059 - 001, 003)"}},
		MitreStruct{Tactic: "Privilege Escalation (TA0004)", Technique: []string{"Access Token Manipulation (T1134 - 001, 002, 003)"}},
	},
	"upload": {
		MitreStruct{Tactic: "Command and Control (TA0011)", Technique: []string{"Application Layer Protocol (T1071 - 001)", "Data Encoding (T1132 - 002)", "Data Obfuscation (T1001 - 001)", "Encrypted Channel (T1573)"}},
	},
	"uptime": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"System Information Discovery (T1082)"}},
	},
	"userinfo": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Permission Groups Discovery (T1069 - 001, 002)", "System Owner/User Discovery (T1033)", "Account Discovery (T1087 - 001, 002)"}},
	},
	"windowlist": {
		MitreStruct{Tactic: "Discovery (TA0007)", Technique: []string{"Application Window Discovery (T1010"}},
	},
	"wmiexec": {
		MitreStruct{Tactic: "Execution (TA0002)", Technique: []string{"Windows Management Instrumentation (T1047)"}},
	},
	"wmiquery": {
		MitreStruct{Tactic: "Execution (TA0002)", Technique: []string{"Windows Management Instrumentation (T1047)"}},
	},
}

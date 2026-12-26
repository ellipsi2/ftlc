// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Process status (PSAPI.DLL).
// Generated from the Windows SDK (declarations only); each function is imported from its DLL by name.
#ifndef __FTL_PSAPI_H
#define __FTL_PSAPI_H
#include <windows.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct _PROCESS_MEMORY_COUNTERS {
    DWORD cb;
    DWORD PageFaultCount;
    SIZE_T PeakWorkingSetSize;
    SIZE_T WorkingSetSize;
    SIZE_T QuotaPeakPagedPoolUsage;
    SIZE_T QuotaPagedPoolUsage;
    SIZE_T QuotaPeakNonPagedPoolUsage;
    SIZE_T QuotaNonPagedPoolUsage;
    SIZE_T PagefileUsage;
    SIZE_T PeakPagefileUsage;
} PROCESS_MEMORY_COUNTERS;
typedef PROCESS_MEMORY_COUNTERS *PPROCESS_MEMORY_COUNTERS;
__attribute__((import_module("PSAPI.DLL"), import_name("GetProcessMemoryInfo"))) BOOL
WINAPI
GetProcessMemoryInfo (
     HANDLE Process,
     PPROCESS_MEMORY_COUNTERS ppsmemCounters,
     DWORD cb
    );
__attribute__((import_module("PSAPI.DLL"), import_name("EnumProcesses"))) BOOL
WINAPI
EnumProcesses(
     DWORD* lpidProcess,
     DWORD cb,
     LPDWORD lpcbNeeded
    );
__attribute__((import_module("PSAPI.DLL"), import_name("EnumProcessModules"))) BOOL
WINAPI
EnumProcessModules(
     HANDLE hProcess,
     HMODULE* lphModule,
     DWORD cb,
     LPDWORD lpcbNeeded
    );
__attribute__((import_module("PSAPI.DLL"), import_name("EnumProcessModulesEx"))) BOOL
WINAPI
EnumProcessModulesEx(
     HANDLE hProcess,
     HMODULE* lphModule,
     DWORD cb,
     LPDWORD lpcbNeeded,
     DWORD dwFilterFlag
    );
__attribute__((import_module("PSAPI.DLL"), import_name("GetModuleBaseNameA"))) DWORD
WINAPI
GetModuleBaseNameA(
     HANDLE hProcess,
     HMODULE hModule,
     LPSTR lpBaseName,
     DWORD nSize
    );
__attribute__((import_module("PSAPI.DLL"), import_name("GetModuleBaseNameW"))) DWORD
WINAPI
GetModuleBaseNameW(
     HANDLE hProcess,
     HMODULE hModule,
     LPWSTR lpBaseName,
     DWORD nSize
    );
__attribute__((import_module("PSAPI.DLL"), import_name("GetModuleFileNameExA"))) DWORD
WINAPI
GetModuleFileNameExA(
     HANDLE hProcess,
     HMODULE hModule,
    
    
         LPSTR lpFilename,
     DWORD nSize
    );
__attribute__((import_module("PSAPI.DLL"), import_name("GetModuleFileNameExW"))) DWORD
WINAPI
GetModuleFileNameExW(
     HANDLE hProcess,
     HMODULE hModule,
    
    
         LPWSTR lpFilename,
     DWORD nSize
    );
typedef struct _MODULEINFO {
    LPVOID lpBaseOfDll;
    DWORD SizeOfImage;
    LPVOID EntryPoint;
} MODULEINFO, *LPMODULEINFO;
__attribute__((import_module("PSAPI.DLL"), import_name("GetModuleInformation"))) BOOL
WINAPI
GetModuleInformation(
     HANDLE hProcess,
     HMODULE hModule,
     LPMODULEINFO lpmodinfo,
     DWORD cb
    );
__attribute__((import_module("PSAPI.DLL"), import_name("EmptyWorkingSet"))) BOOL
WINAPI
EmptyWorkingSet(
     HANDLE hProcess
    );
__attribute__((import_module("PSAPI.DLL"), import_name("InitializeProcessForWsWatch"))) BOOL
WINAPI
InitializeProcessForWsWatch(
     HANDLE hProcess
    );
typedef struct _PSAPI_WS_WATCH_INFORMATION {
    LPVOID FaultingPc;
    LPVOID FaultingVa;
} PSAPI_WS_WATCH_INFORMATION, *PPSAPI_WS_WATCH_INFORMATION;
__attribute__((import_module("PSAPI.DLL"), import_name("GetWsChanges"))) BOOL
WINAPI
GetWsChanges(
     HANDLE hProcess,
     PPSAPI_WS_WATCH_INFORMATION lpWatchInfo,
     DWORD cb
    );
typedef struct _PSAPI_WS_WATCH_INFORMATION_EX {
    PSAPI_WS_WATCH_INFORMATION BasicInfo;
    ULONG_PTR FaultingThreadId;
    ULONG_PTR Flags;    
} PSAPI_WS_WATCH_INFORMATION_EX, *PPSAPI_WS_WATCH_INFORMATION_EX;
__attribute__((import_module("PSAPI.DLL"), import_name("GetWsChangesEx"))) BOOL
WINAPI
GetWsChangesEx(
     HANDLE hProcess,
     PPSAPI_WS_WATCH_INFORMATION_EX lpWatchInfoEx,
     PDWORD cb
    );
__attribute__((import_module("PSAPI.DLL"), import_name("GetMappedFileNameW"))) DWORD
WINAPI
GetMappedFileNameW (
     HANDLE hProcess,
     LPVOID lpv,
     LPWSTR lpFilename,
     DWORD nSize
    );
__attribute__((import_module("PSAPI.DLL"), import_name("GetMappedFileNameA"))) DWORD
WINAPI
GetMappedFileNameA (
     HANDLE hProcess,
     LPVOID lpv,
     LPSTR lpFilename,
     DWORD nSize
    );
__attribute__((import_module("PSAPI.DLL"), import_name("EnumDeviceDrivers"))) BOOL
WINAPI
EnumDeviceDrivers (
     LPVOID *lpImageBase,
     DWORD cb,
     LPDWORD lpcbNeeded
    );
__attribute__((import_module("PSAPI.DLL"), import_name("GetDeviceDriverBaseNameA"))) DWORD
WINAPI
GetDeviceDriverBaseNameA (
     LPVOID ImageBase,
     LPSTR lpFilename,
     DWORD nSize
    );
__attribute__((import_module("PSAPI.DLL"), import_name("GetDeviceDriverBaseNameW"))) DWORD
WINAPI
GetDeviceDriverBaseNameW (
     LPVOID ImageBase,
     LPWSTR lpBaseName,
     DWORD nSize
    );
__attribute__((import_module("PSAPI.DLL"), import_name("GetDeviceDriverFileNameA"))) DWORD
WINAPI
GetDeviceDriverFileNameA (
     LPVOID ImageBase,
     LPSTR lpFilename,
     DWORD nSize
    );
__attribute__((import_module("PSAPI.DLL"), import_name("GetDeviceDriverFileNameW"))) DWORD
WINAPI
GetDeviceDriverFileNameW (
     LPVOID ImageBase,
     LPWSTR lpFilename,
     DWORD nSize
    );
__attribute__((import_module("PSAPI.DLL"), import_name("QueryWorkingSet"))) BOOL
WINAPI
QueryWorkingSet(
     HANDLE hProcess,
     PVOID pv,
     DWORD cb
    );
__attribute__((import_module("PSAPI.DLL"), import_name("QueryWorkingSetEx"))) BOOL
WINAPI
QueryWorkingSetEx(
     HANDLE hProcess,
     PVOID pv,
     DWORD cb
    );
typedef struct _PERFORMANCE_INFORMATION {
    DWORD cb;
    SIZE_T CommitTotal;
    SIZE_T CommitLimit;
    SIZE_T CommitPeak;
    SIZE_T PhysicalTotal;
    SIZE_T PhysicalAvailable;
    SIZE_T SystemCache;
    SIZE_T KernelTotal;
    SIZE_T KernelPaged;
    SIZE_T KernelNonpaged;
    SIZE_T PageSize;
    DWORD HandleCount;
    DWORD ProcessCount;
    DWORD ThreadCount;
} PERFORMANCE_INFORMATION, *PPERFORMANCE_INFORMATION, PERFORMACE_INFORMATION, *PPERFORMACE_INFORMATION;
__attribute__((import_module("PSAPI.DLL"), import_name("GetPerformanceInfo"))) BOOL
WINAPI
GetPerformanceInfo (
    PPERFORMANCE_INFORMATION pPerformanceInformation,
    DWORD cb
    );
typedef struct _ENUM_PAGE_FILE_INFORMATION {
    DWORD cb;
    DWORD Reserved;
    SIZE_T TotalSize;
    SIZE_T TotalInUse;
    SIZE_T PeakUsage;
} ENUM_PAGE_FILE_INFORMATION, *PENUM_PAGE_FILE_INFORMATION;
typedef BOOL (__stdcall *PENUM_PAGE_FILE_CALLBACKW) (LPVOID pContext, PENUM_PAGE_FILE_INFORMATION pPageFileInfo, LPCWSTR lpFilename);
__attribute__((import_module("PSAPI.DLL"), import_name("EnumPageFilesW"))) BOOL
WINAPI
EnumPageFilesW (
    PENUM_PAGE_FILE_CALLBACKW pCallBackRoutine,
    LPVOID pContext
    );
typedef BOOL (__stdcall *PENUM_PAGE_FILE_CALLBACKA) (LPVOID pContext, PENUM_PAGE_FILE_INFORMATION pPageFileInfo, LPCSTR lpFilename);
__attribute__((import_module("PSAPI.DLL"), import_name("EnumPageFilesA"))) BOOL
WINAPI
EnumPageFilesA (
    PENUM_PAGE_FILE_CALLBACKA pCallBackRoutine,
    LPVOID pContext
    );
__attribute__((import_module("PSAPI.DLL"), import_name("GetProcessImageFileNameA"))) DWORD
WINAPI
GetProcessImageFileNameA (
     HANDLE hProcess,
     LPSTR lpImageFileName,
     DWORD nSize
    );
__attribute__((import_module("PSAPI.DLL"), import_name("GetProcessImageFileNameW"))) DWORD
WINAPI
GetProcessImageFileNameW (
     HANDLE hProcess,
     LPWSTR lpImageFileName,
     DWORD nSize
    );
typedef union _PSAPI_WORKING_SET_BLOCK {
    ULONG_PTR Flags;
    struct {
        ULONG_PTR Protection : 5;
        ULONG_PTR ShareCount : 3;
        ULONG_PTR Shared : 1;
        ULONG_PTR Reserved : 3;
        ULONG_PTR VirtualPage : 52;
    };
} PSAPI_WORKING_SET_BLOCK, *PPSAPI_WORKING_SET_BLOCK;
typedef struct _PSAPI_WORKING_SET_INFORMATION {
    ULONG_PTR NumberOfEntries;
    PSAPI_WORKING_SET_BLOCK WorkingSetInfo[1];
} PSAPI_WORKING_SET_INFORMATION, *PPSAPI_WORKING_SET_INFORMATION;
typedef union _PSAPI_WORKING_SET_EX_BLOCK {
    ULONG_PTR Flags;
    union {
        struct {
            ULONG_PTR Valid : 1;
            ULONG_PTR ShareCount : 3;
            ULONG_PTR Win32Protection : 11;
            ULONG_PTR Shared : 1;
            ULONG_PTR Node : 6;
            ULONG_PTR Locked : 1;
            ULONG_PTR LargePage : 1;
            ULONG_PTR Reserved : 7;
            ULONG_PTR Bad : 1;

            ULONG_PTR ReservedUlong : 32;
        };
        struct {
            ULONG_PTR Valid : 1;            
            ULONG_PTR Reserved0 : 14;
            ULONG_PTR Shared : 1;
            ULONG_PTR Reserved1 : 15;
            ULONG_PTR Bad : 1;

            ULONG_PTR ReservedUlong : 32;
        } Invalid;
    };
} PSAPI_WORKING_SET_EX_BLOCK, *PPSAPI_WORKING_SET_EX_BLOCK;
typedef struct _PSAPI_WORKING_SET_EX_INFORMATION {
    PVOID VirtualAddress;
    PSAPI_WORKING_SET_EX_BLOCK VirtualAttributes;
} PSAPI_WORKING_SET_EX_INFORMATION, *PPSAPI_WORKING_SET_EX_INFORMATION;
typedef struct _PROCESS_MEMORY_COUNTERS_EX {
    DWORD cb;
    DWORD PageFaultCount;
    SIZE_T PeakWorkingSetSize;
    SIZE_T WorkingSetSize;
    SIZE_T QuotaPeakPagedPoolUsage;
    SIZE_T QuotaPagedPoolUsage;
    SIZE_T QuotaPeakNonPagedPoolUsage;
    SIZE_T QuotaNonPagedPoolUsage;
    SIZE_T PagefileUsage;
    SIZE_T PeakPagefileUsage;
    SIZE_T PrivateUsage;
} PROCESS_MEMORY_COUNTERS_EX;
typedef struct _PROCESS_MEMORY_COUNTERS_EX2 {
    DWORD cb;
    DWORD PageFaultCount;
    SIZE_T PeakWorkingSetSize;
    SIZE_T WorkingSetSize;
    SIZE_T QuotaPeakPagedPoolUsage;
    SIZE_T QuotaPagedPoolUsage;
    SIZE_T QuotaPeakNonPagedPoolUsage;
    SIZE_T QuotaNonPagedPoolUsage;
    SIZE_T PagefileUsage;
    SIZE_T PeakPagefileUsage;
    SIZE_T PrivateUsage;
    SIZE_T PrivateWorkingSetSize;
    ULONG64 SharedCommitUsage;
} PROCESS_MEMORY_COUNTERS_EX2;
typedef PROCESS_MEMORY_COUNTERS_EX *PPROCESS_MEMORY_COUNTERS_EX;
typedef PROCESS_MEMORY_COUNTERS_EX2 *PPROCESS_MEMORY_COUNTERS_EX2;
#define _PSAPI_H_
#define LIST_MODULES_DEFAULT 0x0
#define LIST_MODULES_32BIT   0x01
#define LIST_MODULES_64BIT   0x02
#define LIST_MODULES_ALL   (LIST_MODULES_32BIT | LIST_MODULES_64BIT)
#define PSAPI_VERSION 2
#define GetModuleBaseName  GetModuleBaseNameA
#define GetModuleFileNameEx  GetModuleFileNameExA
#define GetMappedFileName  GetMappedFileNameA
#define GetDeviceDriverBaseName  GetDeviceDriverBaseNameA
#define GetDeviceDriverFileName  GetDeviceDriverFileNameA
#define PENUM_PAGE_FILE_CALLBACK PENUM_PAGE_FILE_CALLBACKA
#define EnumPageFiles EnumPageFilesA
#define GetProcessImageFileName  GetProcessImageFileNameA
#ifdef __cplusplus
}
#endif
#endif

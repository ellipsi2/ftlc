// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Multimedia class scheduler (AVRT.dll).
// Generated from the Windows SDK (declarations only); each function is imported from its DLL by name.
#ifndef __FTL_AVRT_H
#define __FTL_AVRT_H
#include <windows.h>
#ifdef __cplusplus
extern "C" {
#endif
#define AVRTAPI DECLSPEC_IMPORT
__attribute__((import_module("AVRT.dll"), import_name("AvRevertMmThreadCharacteristics"))) AVRTAPI
BOOL
WINAPI
AvRevertMmThreadCharacteristics (
     HANDLE AvrtHandle
    );
__attribute__((import_module("AVRT.dll"), import_name("AvSetMmThreadCharacteristicsA"))) AVRTAPI
HANDLE
WINAPI
AvSetMmThreadCharacteristicsA (
     LPCSTR TaskName,
     LPDWORD TaskIndex
    );
__attribute__((import_module("AVRT.dll"), import_name("AvSetMmThreadCharacteristicsW"))) AVRTAPI
HANDLE
WINAPI
AvSetMmThreadCharacteristicsW (
     LPCWSTR TaskName,
     LPDWORD TaskIndex
    );
__attribute__((import_module("AVRT.dll"), import_name("AvSetMmMaxThreadCharacteristicsA"))) AVRTAPI
HANDLE
WINAPI
AvSetMmMaxThreadCharacteristicsA (
     LPCSTR FirstTask,
     LPCSTR SecondTask,
     LPDWORD TaskIndex
    );
__attribute__((import_module("AVRT.dll"), import_name("AvSetMmMaxThreadCharacteristicsW"))) AVRTAPI
HANDLE
WINAPI
AvSetMmMaxThreadCharacteristicsW (
     LPCWSTR FirstTask,
     LPCWSTR SecondTask,
     LPDWORD TaskIndex
    );
typedef enum _AVRT_PRIORITY
{
    AVRT_PRIORITY_VERYLOW = -2,
    AVRT_PRIORITY_LOW,
    AVRT_PRIORITY_NORMAL,
    AVRT_PRIORITY_HIGH,
    AVRT_PRIORITY_CRITICAL
} AVRT_PRIORITY, *PAVRT_PRIORITY;
__attribute__((import_module("AVRT.dll"), import_name("AvSetMmThreadPriority"))) AVRTAPI
BOOL
WINAPI
AvSetMmThreadPriority (
     HANDLE AvrtHandle,
     AVRT_PRIORITY Priority
    );
__attribute__((import_module("AVRT.dll"), import_name("AvRtCreateThreadOrderingGroup"))) AVRTAPI
BOOL
WINAPI
AvRtCreateThreadOrderingGroup (
     PHANDLE Context,
     PLARGE_INTEGER Period,
     GUID *ThreadOrderingGuid,
     PLARGE_INTEGER Timeout
    );
__attribute__((import_module("AVRT.dll"), import_name("AvRtCreateThreadOrderingGroupExA"))) AVRTAPI
BOOL
WINAPI
AvRtCreateThreadOrderingGroupExA (
     PHANDLE Context,
     PLARGE_INTEGER Period,
     GUID *ThreadOrderingGuid,
     PLARGE_INTEGER Timeout,
     LPCSTR TaskName
    );
__attribute__((import_module("AVRT.dll"), import_name("AvRtCreateThreadOrderingGroupExW"))) AVRTAPI
BOOL
WINAPI
AvRtCreateThreadOrderingGroupExW (
     PHANDLE Context,
     PLARGE_INTEGER Period,
     GUID *ThreadOrderingGuid,
     PLARGE_INTEGER Timeout,
     LPCWSTR TaskName
    );
__attribute__((import_module("AVRT.dll"), import_name("AvRtJoinThreadOrderingGroup"))) AVRTAPI
BOOL
WINAPI
AvRtJoinThreadOrderingGroup (
     PHANDLE Context,
     GUID *ThreadOrderingGuid,
     BOOL Before
    );
__attribute__((import_module("AVRT.dll"), import_name("AvRtWaitOnThreadOrderingGroup"))) AVRTAPI
BOOL
WINAPI
AvRtWaitOnThreadOrderingGroup (
     HANDLE Context
    );
__attribute__((import_module("AVRT.dll"), import_name("AvRtLeaveThreadOrderingGroup"))) AVRTAPI
BOOL
WINAPI
AvRtLeaveThreadOrderingGroup (
     HANDLE Context
    );
__attribute__((import_module("AVRT.dll"), import_name("AvRtDeleteThreadOrderingGroup"))) AVRTAPI
BOOL
WINAPI
AvRtDeleteThreadOrderingGroup (
     HANDLE Context
    );
__attribute__((import_module("AVRT.dll"), import_name("AvQuerySystemResponsiveness"))) AVRTAPI
BOOL
WINAPI
AvQuerySystemResponsiveness (
     HANDLE AvrtHandle,
     PULONG SystemResponsivenessValue
    );
#define _AVRT_H_
#define THREAD_ORDER_GROUP_INFINITE_TIMEOUT     (-1I64)
#define AvSetMmThreadCharacteristics  AvSetMmThreadCharacteristicsA
#define AvSetMmMaxThreadCharacteristics  AvSetMmMaxThreadCharacteristicsA
#define AvRtCreateThreadOrderingGroupEx  AvRtCreateThreadOrderingGroupExA
#ifdef __cplusplus
}
#endif
#endif

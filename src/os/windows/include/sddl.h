// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Security descriptor definition language (ADVAPI32.dll). The SDDL_* constants are in <windows.h>.
#ifndef __FTL_SDDL_H
#define __FTL_SDDL_H
#include <windows.h>
#ifdef __cplusplus
extern "C" {
#endif
__attribute__((import_module("ADVAPI32.dll"), import_name("ConvertSidToStringSidA"))) BOOL WINAPI
ConvertSidToStringSidA(PSID Sid, LPSTR* StringSid);
__attribute__((import_module("ADVAPI32.dll"), import_name("ConvertSidToStringSidW"))) BOOL WINAPI
ConvertSidToStringSidW(PSID Sid, LPWSTR* StringSid);
__attribute__((import_module("ADVAPI32.dll"), import_name("ConvertStringSidToSidA"))) BOOL WINAPI
ConvertStringSidToSidA(LPCSTR StringSid, PSID* Sid);
__attribute__((import_module("ADVAPI32.dll"), import_name("ConvertStringSidToSidW"))) BOOL WINAPI
ConvertStringSidToSidW(LPCWSTR StringSid, PSID* Sid);
__attribute__((import_module("ADVAPI32.dll"), import_name("ConvertStringSecurityDescriptorToSecurityDescriptorA"))) BOOL WINAPI
ConvertStringSecurityDescriptorToSecurityDescriptorA(LPCSTR StringSecurityDescriptor, DWORD StringSDRevision,
                                                     PSECURITY_DESCRIPTOR* SecurityDescriptor, PULONG SecurityDescriptorSize);
__attribute__((import_module("ADVAPI32.dll"), import_name("ConvertStringSecurityDescriptorToSecurityDescriptorW"))) BOOL WINAPI
ConvertStringSecurityDescriptorToSecurityDescriptorW(LPCWSTR StringSecurityDescriptor, DWORD StringSDRevision,
                                                     PSECURITY_DESCRIPTOR* SecurityDescriptor, PULONG SecurityDescriptorSize);
__attribute__((import_module("ADVAPI32.dll"), import_name("ConvertSecurityDescriptorToStringSecurityDescriptorA"))) BOOL WINAPI
ConvertSecurityDescriptorToStringSecurityDescriptorA(PSECURITY_DESCRIPTOR SecurityDescriptor, DWORD RequestedStringSDRevision,
                                                     SECURITY_INFORMATION SecurityInformation, LPSTR* StringSecurityDescriptor,
                                                     PULONG StringSecurityDescriptorLen);
__attribute__((import_module("ADVAPI32.dll"), import_name("ConvertSecurityDescriptorToStringSecurityDescriptorW"))) BOOL WINAPI
ConvertSecurityDescriptorToStringSecurityDescriptorW(PSECURITY_DESCRIPTOR SecurityDescriptor, DWORD RequestedStringSDRevision,
                                                     SECURITY_INFORMATION SecurityInformation, LPWSTR* StringSecurityDescriptor,
                                                     PULONG StringSecurityDescriptorLen);
#ifdef __cplusplus
}
#endif
#endif

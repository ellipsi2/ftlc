// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Shell folders (SHELL32.dll): known folders, special folder paths, folder browsing.
// Generated from the Windows SDK (declarations only); each function is imported from its DLL by name.
#ifndef __FTL_SHLOBJ_CORE_H
#define __FTL_SHLOBJ_CORE_H
#include <shobjidl.h>
#include <shellapi.h>
#ifdef __cplusplus
extern "C" {
#endif
__attribute__((import_module("SHELL32.dll"), import_name("SHGetKnownFolderPath"))) HRESULT WINAPI SHGetKnownFolderPath( REFKNOWNFOLDERID rfid,
                             DWORD   dwFlags,
                             HANDLE hToken,
                             PWSTR *ppszPath);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetFolderPathA"))) HRESULT __stdcall SHGetFolderPathA( HWND hwnd,  int csidl,  HANDLE hToken,  DWORD dwFlags,  LPSTR pszPath);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetFolderPathW"))) HRESULT __stdcall SHGetFolderPathW( HWND hwnd,  int csidl,  HANDLE hToken,  DWORD dwFlags,  LPWSTR pszPath);
__attribute__((import_module("SHELL32.dll"), import_name("SHCreateDirectoryExA"))) int WINAPI SHCreateDirectoryExA( HWND hwnd,  LPCSTR pszPath,  const SECURITY_ATTRIBUTES *psa);
__attribute__((import_module("SHELL32.dll"), import_name("SHCreateDirectoryExW"))) int WINAPI SHCreateDirectoryExW( HWND hwnd,  LPCWSTR pszPath,  const SECURITY_ATTRIBUTES *psa);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetSpecialFolderPathA"))) BOOL WINAPI SHGetSpecialFolderPathA( HWND hwnd,  LPSTR pszPath,  int csidl,  BOOL fCreate);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetSpecialFolderPathW"))) BOOL WINAPI SHGetSpecialFolderPathW( HWND hwnd,  LPWSTR pszPath,  int csidl,  BOOL fCreate);
__attribute__((import_module("SHELL32.dll"), import_name("ILFree"))) void WINAPI                 ILFree( PIDLIST_RELATIVE pidl);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetPathFromIDListA"))) BOOL WINAPI SHGetPathFromIDListA( PCIDLIST_ABSOLUTE pidl,  LPSTR pszPath);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetPathFromIDListW"))) BOOL WINAPI SHGetPathFromIDListW( PCIDLIST_ABSOLUTE pidl,  LPWSTR pszPath);
__attribute__((import_module("SHELL32.dll"), import_name("SHBrowseForFolderA"))) PIDLIST_ABSOLUTE WINAPI SHBrowseForFolderA( LPBROWSEINFOA lpbi);
__attribute__((import_module("SHELL32.dll"), import_name("SHBrowseForFolderW"))) PIDLIST_ABSOLUTE WINAPI SHBrowseForFolderW( LPBROWSEINFOW lpbi);
#ifdef __cplusplus
}
#endif
#endif

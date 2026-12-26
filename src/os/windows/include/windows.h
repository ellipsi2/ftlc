// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// windows.h for FTLC's x64-windows target: the Win32 types, constants and functions a program most often uses.
// Each function is imported from its DLL by name (import_module / import_name), so no import library is needed.
// LONG, DWORD and the other 32-bit Windows types are int-sized, as in the Windows SDK; long stays 8 bytes.
// WCHAR is 16 bits: write wide text as u"..." or TEXT("..."), not L"..." (wchar_t is 4 bytes here).
// WINAPI, CALLBACK and __stdcall name Windows' calling convention (ms_abi): a pointer to such a function holds a code
// address, so a callback defined CALLBACK (a window procedure, a thread routine, an enumeration callback) can be
// passed to Windows by name, and an address from GetProcAddress or a COM vtable is called through such a pointer.
#ifndef _WINDOWS_
#define _WINDOWS_
#define _WINDOWS_H
#define _INC_WINDOWS

#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <__ftl_msvcrt.h>
#include <sal.h>

#ifdef __cplusplus
extern "C" {
#endif

#define WINAPI __stdcall
#define WINAPIV __cdecl
#define APIENTRY WINAPI
#define CALLBACK __stdcall
#define PASCAL __stdcall
#define NTAPI __stdcall
#define STDMETHODCALLTYPE __stdcall
#define STDMETHODVCALLTYPE __cdecl
#define STDAPICALLTYPE __stdcall
#define STDAPIVCALLTYPE __cdecl
#define WINBASEAPI
#define WINUSERAPI
#define WINGDIAPI
#define WINADVAPI
#define SHSTDAPI
#define DECLSPEC_IMPORT
#define DECLSPEC_NORETURN __attribute__((noreturn))
#define CONST const
#define FAR
#define NEAR
#define WSAAPI WINAPI
#ifndef EXTERN_C
#ifdef __cplusplus
#define EXTERN_C extern "C"
#else
#define EXTERN_C extern
#endif
#endif
#define UNALIGNED
#define UNALIGNED64
#define POINTER_32
#define POINTER_64
#define POINTER_SIGNED
#define POINTER_UNSIGNED
#define SPOINTER_32
#define UPOINTER_32
#define DECLSPEC_ALIGN(x) __attribute__((aligned(x)))
#define DECLSPEC_NOINITALL
#define VOID void
#define IN
#define OUT
#define OPTIONAL
#define UNREFERENCED_PARAMETER(P) ((void)(P))

#define __FTL_IMPORT(dll, name) __attribute__((import_module(dll), import_name(#name)))
#define __FTL_K32(name) __FTL_IMPORT("KERNEL32.dll", name)
#define __FTL_U32(name) __FTL_IMPORT("USER32.dll", name)
#define __FTL_GDI(name) __FTL_IMPORT("GDI32.dll", name)
#define __FTL_ADV(name) __FTL_IMPORT("ADVAPI32.dll", name)
#define __FTL_SH32(name) __FTL_IMPORT("SHELL32.dll", name)

// Callbacks: Windows calls them with its own calling convention, through an exported entry point.
#define FTL_WINAPI_CALLBACK(name) __attribute__((export_name(#name)))
#define FTL_WINAPI_ADDRESS(name) ((void*)GetProcAddress(GetModuleHandleA(NULL), #name))

// Base types (the Windows x64 ABI: LLP64).
typedef int BOOL, *PBOOL, *LPBOOL;
typedef unsigned char BYTE, *PBYTE, *LPBYTE, BOOLEAN, *PBOOLEAN, UCHAR, *PUCHAR;
typedef char CHAR, *PCHAR, CCHAR;
typedef short SHORT, *PSHORT;
typedef unsigned short WORD, *PWORD, *LPWORD, USHORT, *PUSHORT, ATOM, LANGID;
typedef int INT, *PINT, *LPINT, LONG, *PLONG, *LPLONG, INT32, LONG32, HRESULT, NTSTATUS;
typedef unsigned int UINT, *PUINT, *LPUINT, ULONG, *PULONG, DWORD, *PDWORD, *LPDWORD, UINT32, ULONG32, DWORD32;
typedef float FLOAT, *PFLOAT;
typedef signed char INT8, *PINT8;
typedef unsigned char UINT8, *PUINT8;
typedef short INT16, *PINT16;
typedef unsigned short UINT16, *PUINT16;
typedef long long LONGLONG, *PLONGLONG, INT64, LONG64, *PLONG64, LONG_PTR, *PLONG_PTR, INT_PTR, *PINT_PTR, SSIZE_T;
typedef unsigned long long ULONGLONG, *PULONGLONG, UINT64, ULONG64, DWORD64, *PDWORD64, DWORDLONG, ULONG_PTR,
    *PULONG_PTR, UINT_PTR, *PUINT_PTR, DWORD_PTR, *PDWORD_PTR, SIZE_T, *PSIZE_T;
typedef void *PVOID, *LPVOID;
typedef const void* LPCVOID;
typedef LONG_PTR LPARAM, LRESULT;
typedef UINT_PTR WPARAM;
typedef DWORD COLORREF, *LPCOLORREF, LCID;
#ifdef __cplusplus
typedef char16_t WCHAR;
#else
typedef unsigned short WCHAR;
#endif
typedef WCHAR *PWCHAR, *LPWCH, *PWCH, *LPWSTR, *PWSTR, *NWPSTR;
typedef const WCHAR *LPCWCH, *PCWCH, *LPCWSTR, *PCWSTR;
typedef CHAR *LPCH, *PCH, *LPSTR, *PSTR, *NPSTR;
typedef const CHAR *LPCCH, *PCCH, *LPCSTR, *PCSTR;
#ifdef UNICODE
typedef WCHAR TCHAR, TBYTE;
typedef LPWSTR LPTSTR, PTSTR;
typedef LPCWSTR LPCTSTR, PCTSTR;
#define __TEXT(q) u##q
#else
typedef char TCHAR, TBYTE;
typedef LPSTR LPTSTR, PTSTR;
typedef LPCSTR LPCTSTR, PCTSTR;
#define __TEXT(q) q
#endif
typedef TCHAR* PTCHAR;
#define TEXT(q) __TEXT(q)

#define DECLARE_HANDLE(name) struct name##__ { int unused; }; typedef struct name##__* name
typedef void* HANDLE;
typedef HANDLE *PHANDLE, *LPHANDLE;
DECLARE_HANDLE(HWND);
DECLARE_HANDLE(HINSTANCE);
DECLARE_HANDLE(HKEY);
DECLARE_HANDLE(HDC);
DECLARE_HANDLE(HMENU);
DECLARE_HANDLE(HICON);
DECLARE_HANDLE(HBRUSH);
DECLARE_HANDLE(HPEN);
DECLARE_HANDLE(HFONT);
DECLARE_HANDLE(HBITMAP);
DECLARE_HANDLE(HRGN);
DECLARE_HANDLE(HMONITOR);
DECLARE_HANDLE(HGLRC);
typedef HINSTANCE HMODULE;
typedef HICON HCURSOR;
typedef HANDLE HGDIOBJ, HGLOBAL, HLOCAL, HRSRC;
typedef HKEY* PHKEY;
typedef WORD* LPATOM;
typedef DWORD ACCESS_MASK, REGSAM;
typedef LONG LSTATUS;

typedef INT_PTR (WINAPI* FARPROC)(void);
typedef INT_PTR (WINAPI* NEARPROC)(void);
typedef INT_PTR (WINAPI* PROC)(void);
typedef LRESULT (CALLBACK* WNDPROC)(HWND, UINT, WPARAM, LPARAM);
typedef DWORD (WINAPI* LPTHREAD_START_ROUTINE)(LPVOID);
typedef LPTHREAD_START_ROUTINE PTHREAD_START_ROUTINE;
typedef BOOL (CALLBACK* WNDENUMPROC)(HWND, LPARAM);
typedef void (CALLBACK* TIMERPROC)(HWND, UINT, UINT_PTR, DWORD);
typedef BOOL (WINAPI* PHANDLER_ROUTINE)(DWORD);

#ifndef TRUE
#define TRUE 1
#endif
#ifndef FALSE
#define FALSE 0
#endif
#define MAX_PATH 260
#define INFINITE 0xFFFFFFFFu
#define INVALID_HANDLE_VALUE ((HANDLE)(LONG_PTR)-1)
#define INVALID_FILE_SIZE ((DWORD)0xFFFFFFFF)
#define INVALID_SET_FILE_POINTER ((DWORD)-1)
#define INVALID_FILE_ATTRIBUTES ((DWORD)-1)

#define MAKEWORD(a, b) ((WORD)(((BYTE)(((DWORD_PTR)(a)) & 0xff)) | ((WORD)((BYTE)(((DWORD_PTR)(b)) & 0xff))) << 8))
#define MAKELONG(a, b) ((LONG)(((WORD)(((DWORD_PTR)(a)) & 0xffff)) | ((DWORD)((WORD)(((DWORD_PTR)(b)) & 0xffff))) << 16))
#define LOWORD(l) ((WORD)(((DWORD_PTR)(l)) & 0xffff))
#define HIWORD(l) ((WORD)((((DWORD_PTR)(l)) >> 16) & 0xffff))
#define LOBYTE(w) ((BYTE)(((DWORD_PTR)(w)) & 0xff))
#define HIBYTE(w) ((BYTE)((((DWORD_PTR)(w)) >> 8) & 0xff))
#define GET_X_LPARAM(lp) ((int)(short)LOWORD(lp))
#define GET_Y_LPARAM(lp) ((int)(short)HIWORD(lp))
#define MAKEWPARAM(l, h) ((WPARAM)(DWORD)MAKELONG(l, h))
#define MAKELPARAM(l, h) ((LPARAM)(DWORD)MAKELONG(l, h))
#define MAKELRESULT(l, h) ((LRESULT)(DWORD)MAKELONG(l, h))
#define RGB(r, g, b) ((COLORREF)(((BYTE)(r) | ((WORD)((BYTE)(g)) << 8)) | (((DWORD)(BYTE)(b)) << 16)))
#define GetRValue(rgb) (LOBYTE(rgb))
#define GetGValue(rgb) (LOBYTE(((WORD)(rgb)) >> 8))
#define GetBValue(rgb) (LOBYTE((rgb) >> 16))
#define MAKEINTRESOURCEA(i) ((LPSTR)((ULONG_PTR)((WORD)(i))))
#define MAKEINTRESOURCEW(i) ((LPWSTR)((ULONG_PTR)((WORD)(i))))
#define IS_INTRESOURCE(r) ((((ULONG_PTR)(r)) >> 16) == 0)
#define ZeroMemory(d, n) memset((d), 0, (n))
#define SecureZeroMemory(d, n) memset((d), 0, (n))
#define FillMemory(d, n, f) memset((d), (f), (n))
#define CopyMemory(d, s, n) memcpy((d), (s), (n))
#define MoveMemory(d, s, n) memmove((d), (s), (n))
#define ARRAYSIZE(a) (sizeof(a) / sizeof((a)[0]))
#define _countof(a) (sizeof(a) / sizeof((a)[0]))
#define SUCCEEDED(hr) (((HRESULT)(hr)) >= 0)
#define FAILED(hr) (((HRESULT)(hr)) < 0)
#define S_OK ((HRESULT)0)
#define S_FALSE ((HRESULT)1)
#define E_FAIL ((HRESULT)0x80004005)
#define HRESULT_FROM_WIN32(x) ((HRESULT)(x) <= 0 ? ((HRESULT)(x)) : ((HRESULT)(((x) & 0x0000FFFF) | (7 << 16) | 0x80000000)))
#ifndef NOMINMAX
#ifndef __cplusplus
#ifndef max
#define max(a, b) (((a) > (b)) ? (a) : (b))
#endif
#ifndef min
#define min(a, b) (((a) < (b)) ? (a) : (b))
#endif
#endif
#endif

// Errors.
#define ERROR_SUCCESS 0L
#define NO_ERROR 0L
#define ERROR_INVALID_FUNCTION 1L
#define ERROR_FILE_NOT_FOUND 2L
#define ERROR_PATH_NOT_FOUND 3L
#define ERROR_TOO_MANY_OPEN_FILES 4L
#define ERROR_ACCESS_DENIED 5L
#define ERROR_INVALID_HANDLE 6L
#define ERROR_NOT_ENOUGH_MEMORY 8L
#define ERROR_OUTOFMEMORY 14L
#define ERROR_NO_MORE_FILES 18L
#define ERROR_SHARING_VIOLATION 32L
#define ERROR_HANDLE_EOF 38L
#define ERROR_NOT_SUPPORTED 50L
#define ERROR_FILE_EXISTS 80L
#define ERROR_INVALID_PARAMETER 87L
#define ERROR_BROKEN_PIPE 109L
#define ERROR_INSUFFICIENT_BUFFER 122L
#define ERROR_MOD_NOT_FOUND 126L
#define ERROR_PROC_NOT_FOUND 127L
#define ERROR_ALREADY_EXISTS 183L
#define ERROR_PIPE_BUSY 231L
#define ERROR_ENVVAR_NOT_FOUND 203L
#define ERROR_MORE_DATA 234L
#define ERROR_NO_MORE_ITEMS 259L
#define ERROR_IO_PENDING 997L
#define ERROR_TIMEOUT 1460L
#define WAIT_OBJECT_0 0x00000000L
#define WAIT_ABANDONED 0x00000080L
#define WAIT_ABANDONED_0 0x00000080L
#define WAIT_IO_COMPLETION 0x000000C0L
#define WAIT_TIMEOUT 258L
#define WAIT_FAILED ((DWORD)0xFFFFFFFF)

// Access, sharing, creation, attributes.
#define DELETE 0x00010000L
#define READ_CONTROL 0x00020000L
#define SYNCHRONIZE 0x00100000L
#define STANDARD_RIGHTS_REQUIRED 0x000F0000L
#define GENERIC_READ 0x80000000u
#define GENERIC_WRITE 0x40000000u
#define GENERIC_EXECUTE 0x20000000u
#define GENERIC_ALL 0x10000000u
#define FILE_READ_DATA 0x0001
#define FILE_WRITE_DATA 0x0002
#define FILE_APPEND_DATA 0x0004
#define FILE_SHARE_READ 0x00000001
#define FILE_SHARE_WRITE 0x00000002
#define FILE_SHARE_DELETE 0x00000004
#define CREATE_NEW 1
#define CREATE_ALWAYS 2
#define OPEN_EXISTING 3
#define OPEN_ALWAYS 4
#define TRUNCATE_EXISTING 5
#define FILE_ATTRIBUTE_READONLY 0x00000001
#define FILE_ATTRIBUTE_HIDDEN 0x00000002
#define FILE_ATTRIBUTE_SYSTEM 0x00000004
#define FILE_ATTRIBUTE_DIRECTORY 0x00000010
#define FILE_ATTRIBUTE_ARCHIVE 0x00000020
#define FILE_ATTRIBUTE_NORMAL 0x00000080
#define FILE_ATTRIBUTE_TEMPORARY 0x00000100
#define FILE_ATTRIBUTE_REPARSE_POINT 0x00000400
#define FILE_FLAG_WRITE_THROUGH 0x80000000u
#define FILE_FLAG_OVERLAPPED 0x40000000
#define FILE_FLAG_NO_BUFFERING 0x20000000
#define FILE_FLAG_RANDOM_ACCESS 0x10000000
#define FILE_FLAG_SEQUENTIAL_SCAN 0x08000000
#define FILE_FLAG_DELETE_ON_CLOSE 0x04000000
#define FILE_FLAG_BACKUP_SEMANTICS 0x02000000
#define FILE_BEGIN 0
#define FILE_CURRENT 1
#define FILE_END 2
#define FILE_TYPE_UNKNOWN 0x0000
#define FILE_TYPE_DISK 0x0001
#define FILE_TYPE_CHAR 0x0002
#define FILE_TYPE_PIPE 0x0003
#define MOVEFILE_REPLACE_EXISTING 0x00000001
#define MOVEFILE_COPY_ALLOWED 0x00000002
#define MOVEFILE_WRITE_THROUGH 0x00000008

// Standard handles and the console.
#define STD_INPUT_HANDLE ((DWORD)-10)
#define STD_OUTPUT_HANDLE ((DWORD)-11)
#define STD_ERROR_HANDLE ((DWORD)-12)
#define FOREGROUND_BLUE 0x0001
#define FOREGROUND_GREEN 0x0002
#define FOREGROUND_RED 0x0004
#define FOREGROUND_INTENSITY 0x0008
#define BACKGROUND_BLUE 0x0010
#define BACKGROUND_GREEN 0x0020
#define BACKGROUND_RED 0x0040
#define BACKGROUND_INTENSITY 0x0080
#define ENABLE_PROCESSED_INPUT 0x0001
#define ENABLE_LINE_INPUT 0x0002
#define ENABLE_ECHO_INPUT 0x0004
#define ENABLE_PROCESSED_OUTPUT 0x0001
#define ENABLE_WRAP_AT_EOL_OUTPUT 0x0002
#define ENABLE_VIRTUAL_TERMINAL_PROCESSING 0x0004
#define ENABLE_VIRTUAL_TERMINAL_INPUT 0x0200
#define CTRL_C_EVENT 0
#define CTRL_BREAK_EVENT 1
#define CTRL_CLOSE_EVENT 2
#define CP_ACP 0
#define CP_OEMCP 1
#define CP_UTF8 65001
#define MB_ERR_INVALID_CHARS 0x00000008
#define WC_ERR_INVALID_CHARS 0x00000080

// Memory.
#define MEM_COMMIT 0x00001000
#define MEM_RESERVE 0x00002000
#define MEM_DECOMMIT 0x00004000
#define MEM_RELEASE 0x00008000
#define MEM_FREE 0x00010000
#define PAGE_NOACCESS 0x01
#define PAGE_READONLY 0x02
#define PAGE_READWRITE 0x04
#define PAGE_EXECUTE 0x10
#define PAGE_EXECUTE_READ 0x20
#define PAGE_EXECUTE_READWRITE 0x40
#define PAGE_GUARD 0x100
#define HEAP_NO_SERIALIZE 0x00000001
#define HEAP_GENERATE_EXCEPTIONS 0x00000004
#define HEAP_ZERO_MEMORY 0x00000008
#define LMEM_FIXED 0x0000
#define LMEM_ZEROINIT 0x0040
#define LPTR (LMEM_FIXED | LMEM_ZEROINIT)
#define GMEM_FIXED 0x0000
#define GMEM_MOVEABLE 0x0002
#define GMEM_ZEROINIT 0x0040
#define GHND (GMEM_MOVEABLE | GMEM_ZEROINIT)
#define GPTR (GMEM_FIXED | GMEM_ZEROINIT)

// Processes and threads.
#define CREATE_SUSPENDED 0x00000004
#define CREATE_NEW_CONSOLE 0x00000010
#define CREATE_NO_WINDOW 0x08000000
#define DETACHED_PROCESS 0x00000008
#define CREATE_UNICODE_ENVIRONMENT 0x00000400
#define STARTF_USESHOWWINDOW 0x00000001
#define STARTF_USESTDHANDLES 0x00000100
#define STILL_ACTIVE 259
#define PROCESS_TERMINATE 0x0001
#define PROCESS_QUERY_INFORMATION 0x0400
#define PROCESS_QUERY_LIMITED_INFORMATION 0x1000
#define PROCESS_ALL_ACCESS (STANDARD_RIGHTS_REQUIRED | SYNCHRONIZE | 0xFFFF)
#define THREAD_PRIORITY_LOWEST -2
#define THREAD_PRIORITY_BELOW_NORMAL -1
#define THREAD_PRIORITY_NORMAL 0
#define THREAD_PRIORITY_ABOVE_NORMAL 1
#define THREAD_PRIORITY_HIGHEST 2
#define HANDLE_FLAG_INHERIT 0x00000001
#define DUPLICATE_CLOSE_SOURCE 0x00000001
#define DUPLICATE_SAME_ACCESS 0x00000002
#define EVENT_ALL_ACCESS 0x1F0003
#define MUTEX_ALL_ACCESS 0x1F0001
#define TLS_OUT_OF_INDEXES ((DWORD)0xFFFFFFFF)

// Formatting messages.
#define FORMAT_MESSAGE_ALLOCATE_BUFFER 0x00000100
#define FORMAT_MESSAGE_IGNORE_INSERTS 0x00000200
#define FORMAT_MESSAGE_FROM_STRING 0x00000400
#define FORMAT_MESSAGE_FROM_HMODULE 0x00000800
#define FORMAT_MESSAGE_FROM_SYSTEM 0x00001000
#define FORMAT_MESSAGE_ARGUMENT_ARRAY 0x00002000
#define LANG_NEUTRAL 0x00
#define SUBLANG_DEFAULT 0x01
#define MAKELANGID(p, s) ((((WORD)(s)) << 10) | (WORD)(p))

// Structures.
typedef union _LARGE_INTEGER {
  struct { DWORD LowPart; LONG HighPart; };
  struct { DWORD LowPart; LONG HighPart; } u;
  LONGLONG QuadPart;
} LARGE_INTEGER, *PLARGE_INTEGER;
typedef union _ULARGE_INTEGER {
  struct { DWORD LowPart; DWORD HighPart; };
  struct { DWORD LowPart; DWORD HighPart; } u;
  ULONGLONG QuadPart;
} ULARGE_INTEGER, *PULARGE_INTEGER;
typedef struct _FILETIME { DWORD dwLowDateTime, dwHighDateTime; } FILETIME, *PFILETIME, *LPFILETIME;
typedef struct _SYSTEMTIME {
  WORD wYear, wMonth, wDayOfWeek, wDay, wHour, wMinute, wSecond, wMilliseconds;
} SYSTEMTIME, *PSYSTEMTIME, *LPSYSTEMTIME;
typedef struct _SECURITY_ATTRIBUTES {
  DWORD nLength;
  LPVOID lpSecurityDescriptor;
  BOOL bInheritHandle;
} SECURITY_ATTRIBUTES, *PSECURITY_ATTRIBUTES, *LPSECURITY_ATTRIBUTES;
typedef struct _OVERLAPPED {
  ULONG_PTR Internal, InternalHigh;
  union {
    struct { DWORD Offset, OffsetHigh; };
    PVOID Pointer;
  };
  HANDLE hEvent;
} OVERLAPPED, *LPOVERLAPPED;
typedef struct _WIN32_FIND_DATAA {
  DWORD dwFileAttributes;
  FILETIME ftCreationTime, ftLastAccessTime, ftLastWriteTime;
  DWORD nFileSizeHigh, nFileSizeLow, dwReserved0, dwReserved1;
  CHAR cFileName[MAX_PATH], cAlternateFileName[14];
} WIN32_FIND_DATAA, *PWIN32_FIND_DATAA, *LPWIN32_FIND_DATAA;
typedef struct _WIN32_FIND_DATAW {
  DWORD dwFileAttributes;
  FILETIME ftCreationTime, ftLastAccessTime, ftLastWriteTime;
  DWORD nFileSizeHigh, nFileSizeLow, dwReserved0, dwReserved1;
  WCHAR cFileName[MAX_PATH], cAlternateFileName[14];
} WIN32_FIND_DATAW, *PWIN32_FIND_DATAW, *LPWIN32_FIND_DATAW;
typedef struct _BY_HANDLE_FILE_INFORMATION {
  DWORD dwFileAttributes;
  FILETIME ftCreationTime, ftLastAccessTime, ftLastWriteTime;
  DWORD dwVolumeSerialNumber, nFileSizeHigh, nFileSizeLow, nNumberOfLinks, nFileIndexHigh, nFileIndexLow;
} BY_HANDLE_FILE_INFORMATION, *PBY_HANDLE_FILE_INFORMATION, *LPBY_HANDLE_FILE_INFORMATION;
typedef struct _SYSTEM_INFO {
  union {
    DWORD dwOemId;
    struct { WORD wProcessorArchitecture, wReserved; };
  };
  DWORD dwPageSize;
  LPVOID lpMinimumApplicationAddress, lpMaximumApplicationAddress;
  DWORD_PTR dwActiveProcessorMask;
  DWORD dwNumberOfProcessors, dwProcessorType, dwAllocationGranularity;
  WORD wProcessorLevel, wProcessorRevision;
} SYSTEM_INFO, *LPSYSTEM_INFO;
typedef struct _MEMORYSTATUSEX {
  DWORD dwLength, dwMemoryLoad;
  DWORDLONG ullTotalPhys, ullAvailPhys, ullTotalPageFile, ullAvailPageFile, ullTotalVirtual, ullAvailVirtual,
      ullAvailExtendedVirtual;
} MEMORYSTATUSEX, *LPMEMORYSTATUSEX;
typedef struct _MEMORY_BASIC_INFORMATION {
  PVOID BaseAddress, AllocationBase;
  DWORD AllocationProtect;
  WORD PartitionId;
  SIZE_T RegionSize;
  DWORD State, Protect, Type;
} MEMORY_BASIC_INFORMATION, *PMEMORY_BASIC_INFORMATION;
typedef struct _STARTUPINFOA {
  DWORD cb;
  LPSTR lpReserved, lpDesktop, lpTitle;
  DWORD dwX, dwY, dwXSize, dwYSize, dwXCountChars, dwYCountChars, dwFillAttribute, dwFlags;
  WORD wShowWindow, cbReserved2;
  LPBYTE lpReserved2;
  HANDLE hStdInput, hStdOutput, hStdError;
} STARTUPINFOA, *LPSTARTUPINFOA;
typedef struct _STARTUPINFOW {
  DWORD cb;
  LPWSTR lpReserved, lpDesktop, lpTitle;
  DWORD dwX, dwY, dwXSize, dwYSize, dwXCountChars, dwYCountChars, dwFillAttribute, dwFlags;
  WORD wShowWindow, cbReserved2;
  LPBYTE lpReserved2;
  HANDLE hStdInput, hStdOutput, hStdError;
} STARTUPINFOW, *LPSTARTUPINFOW;
typedef struct _PROCESS_INFORMATION {
  HANDLE hProcess, hThread;
  DWORD dwProcessId, dwThreadId;
} PROCESS_INFORMATION, *PPROCESS_INFORMATION, *LPPROCESS_INFORMATION;
typedef struct _COORD { SHORT X, Y; } COORD, *PCOORD;
typedef struct _SMALL_RECT { SHORT Left, Top, Right, Bottom; } SMALL_RECT, *PSMALL_RECT;
typedef struct _CONSOLE_SCREEN_BUFFER_INFO {
  COORD dwSize, dwCursorPosition;
  WORD wAttributes;
  SMALL_RECT srWindow;
  COORD dwMaximumWindowSize;
} CONSOLE_SCREEN_BUFFER_INFO, *PCONSOLE_SCREEN_BUFFER_INFO;
typedef struct _CONSOLE_CURSOR_INFO { DWORD dwSize; BOOL bVisible; } CONSOLE_CURSOR_INFO, *PCONSOLE_CURSOR_INFO;
typedef struct _RTL_CRITICAL_SECTION {
  PVOID DebugInfo;
  LONG LockCount, RecursionCount;
  HANDLE OwningThread, LockSemaphore;
  ULONG_PTR SpinCount;
} CRITICAL_SECTION, *PCRITICAL_SECTION, *LPCRITICAL_SECTION;
typedef struct _RTL_SRWLOCK { PVOID Ptr; } SRWLOCK, *PSRWLOCK;
#define SRWLOCK_INIT {0}
typedef struct _RTL_CONDITION_VARIABLE { PVOID Ptr; } CONDITION_VARIABLE, *PCONDITION_VARIABLE;
#define CONDITION_VARIABLE_INIT {0}
typedef struct _RTL_RUN_ONCE { PVOID Ptr; } INIT_ONCE, *PINIT_ONCE, *LPINIT_ONCE;
#define INIT_ONCE_STATIC_INIT {0}
typedef struct _OSVERSIONINFOEXW {
  DWORD dwOSVersionInfoSize, dwMajorVersion, dwMinorVersion, dwBuildNumber, dwPlatformId;
  WCHAR szCSDVersion[128];
  WORD wServicePackMajor, wServicePackMinor, wSuiteMask;
  BYTE wProductType, wReserved;
} OSVERSIONINFOEXW, *POSVERSIONINFOEXW, RTL_OSVERSIONINFOEXW, *PRTL_OSVERSIONINFOEXW;
typedef struct _OSVERSIONINFOW {
  DWORD dwOSVersionInfoSize, dwMajorVersion, dwMinorVersion, dwBuildNumber, dwPlatformId;
  WCHAR szCSDVersion[128];
} OSVERSIONINFOW, *POSVERSIONINFOW, RTL_OSVERSIONINFOW, *PRTL_OSVERSIONINFOW;

// KERNEL32: errors, processes, threads.
__FTL_K32(GetLastError) DWORD GetLastError(void);
__FTL_K32(SetLastError) void SetLastError(DWORD dwErrCode);
__FTL_K32(GetCurrentProcess) HANDLE GetCurrentProcess(void);
__FTL_K32(GetCurrentProcessId) DWORD GetCurrentProcessId(void);
__FTL_K32(GetCurrentThread) HANDLE GetCurrentThread(void);
__FTL_K32(GetCurrentThreadId) DWORD GetCurrentThreadId(void);
__FTL_K32(GetCurrentProcessorNumber) DWORD GetCurrentProcessorNumber(void);
__FTL_K32(ExitProcess) DECLSPEC_NORETURN void ExitProcess(UINT uExitCode);
__FTL_K32(TerminateProcess) BOOL TerminateProcess(HANDLE hProcess, UINT uExitCode);
__FTL_K32(GetExitCodeProcess) BOOL GetExitCodeProcess(HANDLE hProcess, LPDWORD lpExitCode);
__FTL_K32(OpenProcess) HANDLE OpenProcess(DWORD dwDesiredAccess, BOOL bInheritHandle, DWORD dwProcessId);
__FTL_K32(GetProcessId) DWORD GetProcessId(HANDLE Process);
__FTL_K32(CreateProcessA) BOOL CreateProcessA(LPCSTR lpApplicationName, LPSTR lpCommandLine,
    LPSECURITY_ATTRIBUTES lpProcessAttributes, LPSECURITY_ATTRIBUTES lpThreadAttributes, BOOL bInheritHandles,
    DWORD dwCreationFlags, LPVOID lpEnvironment, LPCSTR lpCurrentDirectory, LPSTARTUPINFOA lpStartupInfo,
    LPPROCESS_INFORMATION lpProcessInformation);
__FTL_K32(CreateProcessW) BOOL CreateProcessW(LPCWSTR lpApplicationName, LPWSTR lpCommandLine,
    LPSECURITY_ATTRIBUTES lpProcessAttributes, LPSECURITY_ATTRIBUTES lpThreadAttributes, BOOL bInheritHandles,
    DWORD dwCreationFlags, LPVOID lpEnvironment, LPCWSTR lpCurrentDirectory, LPSTARTUPINFOW lpStartupInfo,
    LPPROCESS_INFORMATION lpProcessInformation);
__FTL_K32(GetStartupInfoA) void GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo);
__FTL_K32(GetStartupInfoW) void GetStartupInfoW(LPSTARTUPINFOW lpStartupInfo);
__FTL_K32(CreateThread) HANDLE CreateThread(LPSECURITY_ATTRIBUTES lpThreadAttributes, SIZE_T dwStackSize,
    LPTHREAD_START_ROUTINE lpStartAddress, LPVOID lpParameter, DWORD dwCreationFlags, LPDWORD lpThreadId);
__FTL_K32(ExitThread) DECLSPEC_NORETURN void ExitThread(DWORD dwExitCode);
__FTL_K32(GetExitCodeThread) BOOL GetExitCodeThread(HANDLE hThread, LPDWORD lpExitCode);
__FTL_K32(ResumeThread) DWORD ResumeThread(HANDLE hThread);
__FTL_K32(SuspendThread) DWORD SuspendThread(HANDLE hThread);
__FTL_K32(GetThreadPriority) int GetThreadPriority(HANDLE hThread);
__FTL_K32(SetThreadPriority) BOOL SetThreadPriority(HANDLE hThread, int nPriority);
__FTL_K32(GetThreadId) DWORD GetThreadId(HANDLE Thread);
__FTL_K32(SwitchToThread) BOOL SwitchToThread(void);
__FTL_K32(Sleep) void Sleep(DWORD dwMilliseconds);
__FTL_K32(SleepEx) DWORD SleepEx(DWORD dwMilliseconds, BOOL bAlertable);
__FTL_K32(TlsAlloc) DWORD TlsAlloc(void);
__FTL_K32(TlsFree) BOOL TlsFree(DWORD dwTlsIndex);
__FTL_K32(TlsGetValue) LPVOID TlsGetValue(DWORD dwTlsIndex);
__FTL_K32(TlsSetValue) BOOL TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue);

// KERNEL32: handles and synchronization.
__FTL_K32(CloseHandle) BOOL CloseHandle(HANDLE hObject);
__FTL_K32(DuplicateHandle) BOOL DuplicateHandle(HANDLE hSourceProcessHandle, HANDLE hSourceHandle,
    HANDLE hTargetProcessHandle, LPHANDLE lpTargetHandle, DWORD dwDesiredAccess, BOOL bInheritHandle, DWORD dwOptions);
__FTL_K32(SetHandleInformation) BOOL SetHandleInformation(HANDLE hObject, DWORD dwMask, DWORD dwFlags);
__FTL_K32(WaitForSingleObject) DWORD WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds);
__FTL_K32(WaitForSingleObjectEx) DWORD WaitForSingleObjectEx(HANDLE hHandle, DWORD dwMilliseconds, BOOL bAlertable);
__FTL_K32(WaitForMultipleObjects) DWORD WaitForMultipleObjects(DWORD nCount, const HANDLE* lpHandles, BOOL bWaitAll,
    DWORD dwMilliseconds);
__FTL_K32(CreateEventA) HANDLE CreateEventA(LPSECURITY_ATTRIBUTES lpEventAttributes, BOOL bManualReset,
    BOOL bInitialState, LPCSTR lpName);
__FTL_K32(CreateEventW) HANDLE CreateEventW(LPSECURITY_ATTRIBUTES lpEventAttributes, BOOL bManualReset,
    BOOL bInitialState, LPCWSTR lpName);
__FTL_K32(SetEvent) BOOL SetEvent(HANDLE hEvent);
__FTL_K32(ResetEvent) BOOL ResetEvent(HANDLE hEvent);
__FTL_K32(CreateMutexA) HANDLE CreateMutexA(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCSTR lpName);
__FTL_K32(CreateMutexW) HANDLE CreateMutexW(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCWSTR lpName);
__FTL_K32(ReleaseMutex) BOOL ReleaseMutex(HANDLE hMutex);
__FTL_K32(CreateSemaphoreA) HANDLE CreateSemaphoreA(LPSECURITY_ATTRIBUTES lpSemaphoreAttributes, LONG lInitialCount,
    LONG lMaximumCount, LPCSTR lpName);
__FTL_K32(CreateSemaphoreW) HANDLE CreateSemaphoreW(LPSECURITY_ATTRIBUTES lpSemaphoreAttributes, LONG lInitialCount,
    LONG lMaximumCount, LPCWSTR lpName);
__FTL_K32(ReleaseSemaphore) BOOL ReleaseSemaphore(HANDLE hSemaphore, LONG lReleaseCount, LPLONG lpPreviousCount);
__FTL_K32(InitializeCriticalSection) void InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
__FTL_K32(InitializeCriticalSectionAndSpinCount) BOOL InitializeCriticalSectionAndSpinCount(
    LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount);
__FTL_K32(EnterCriticalSection) void EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
__FTL_K32(TryEnterCriticalSection) BOOL TryEnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
__FTL_K32(LeaveCriticalSection) void LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
__FTL_K32(DeleteCriticalSection) void DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
__FTL_K32(InitializeSRWLock) void InitializeSRWLock(PSRWLOCK SRWLock);
__FTL_K32(AcquireSRWLockExclusive) void AcquireSRWLockExclusive(PSRWLOCK SRWLock);
__FTL_K32(AcquireSRWLockShared) void AcquireSRWLockShared(PSRWLOCK SRWLock);
__FTL_K32(ReleaseSRWLockExclusive) void ReleaseSRWLockExclusive(PSRWLOCK SRWLock);
__FTL_K32(ReleaseSRWLockShared) void ReleaseSRWLockShared(PSRWLOCK SRWLock);
__FTL_K32(TryAcquireSRWLockExclusive) BOOLEAN TryAcquireSRWLockExclusive(PSRWLOCK SRWLock);
__FTL_K32(TryAcquireSRWLockShared) BOOLEAN TryAcquireSRWLockShared(PSRWLOCK SRWLock);
__FTL_K32(InitializeConditionVariable) void InitializeConditionVariable(PCONDITION_VARIABLE ConditionVariable);
__FTL_K32(SleepConditionVariableCS) BOOL SleepConditionVariableCS(PCONDITION_VARIABLE ConditionVariable,
    PCRITICAL_SECTION CriticalSection, DWORD dwMilliseconds);
__FTL_K32(SleepConditionVariableSRW) BOOL SleepConditionVariableSRW(PCONDITION_VARIABLE ConditionVariable,
    PSRWLOCK SRWLock, DWORD dwMilliseconds, ULONG Flags);
__FTL_K32(WakeConditionVariable) void WakeConditionVariable(PCONDITION_VARIABLE ConditionVariable);
__FTL_K32(WakeAllConditionVariable) void WakeAllConditionVariable(PCONDITION_VARIABLE ConditionVariable);

// Interlocked operations (compiler intrinsics in the Windows SDK).
static inline LONG InterlockedIncrement(LONG volatile* p) { return __atomic_add_fetch(p, 1, __ATOMIC_SEQ_CST); }
static inline LONG InterlockedDecrement(LONG volatile* p) { return __atomic_sub_fetch(p, 1, __ATOMIC_SEQ_CST); }
static inline LONG InterlockedExchange(LONG volatile* p, LONG v) { return __atomic_exchange_n(p, v, __ATOMIC_SEQ_CST); }
static inline LONG InterlockedExchangeAdd(LONG volatile* p, LONG v) { return __atomic_fetch_add(p, v, __ATOMIC_SEQ_CST); }
static inline LONG InterlockedCompareExchange(LONG volatile* p, LONG v, LONG cmp) {
  __atomic_compare_exchange_n(p, &cmp, v, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
  return cmp;
}
static inline LONG InterlockedAnd(LONG volatile* p, LONG v) { return __atomic_fetch_and(p, v, __ATOMIC_SEQ_CST); }
static inline LONG InterlockedOr(LONG volatile* p, LONG v) { return __atomic_fetch_or(p, v, __ATOMIC_SEQ_CST); }
static inline LONG InterlockedXor(LONG volatile* p, LONG v) { return __atomic_fetch_xor(p, v, __ATOMIC_SEQ_CST); }
static inline LONG64 InterlockedIncrement64(LONG64 volatile* p) { return __atomic_add_fetch(p, 1, __ATOMIC_SEQ_CST); }
static inline LONG64 InterlockedDecrement64(LONG64 volatile* p) { return __atomic_sub_fetch(p, 1, __ATOMIC_SEQ_CST); }
static inline LONG64 InterlockedExchange64(LONG64 volatile* p, LONG64 v) {
  return __atomic_exchange_n(p, v, __ATOMIC_SEQ_CST);
}
static inline LONG64 InterlockedExchangeAdd64(LONG64 volatile* p, LONG64 v) {
  return __atomic_fetch_add(p, v, __ATOMIC_SEQ_CST);
}
static inline LONG64 InterlockedCompareExchange64(LONG64 volatile* p, LONG64 v, LONG64 cmp) {
  __atomic_compare_exchange_n(p, &cmp, v, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
  return cmp;
}
static inline PVOID InterlockedExchangePointer(PVOID volatile* p, PVOID v) {
  return __atomic_exchange_n(p, v, __ATOMIC_SEQ_CST);
}
static inline PVOID InterlockedCompareExchangePointer(PVOID volatile* p, PVOID v, PVOID cmp) {
  __atomic_compare_exchange_n(p, &cmp, v, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
  return cmp;
}
#define MemoryBarrier() __atomic_thread_fence(__ATOMIC_SEQ_CST)
#define YieldProcessor() __builtin_ia32_pause()

// KERNEL32: time and the system.
__FTL_K32(GetTickCount) DWORD GetTickCount(void);
__FTL_K32(GetTickCount64) ULONGLONG GetTickCount64(void);
__FTL_K32(QueryPerformanceCounter) BOOL QueryPerformanceCounter(LARGE_INTEGER* lpPerformanceCount);
__FTL_K32(QueryPerformanceFrequency) BOOL QueryPerformanceFrequency(LARGE_INTEGER* lpFrequency);
__FTL_K32(GetSystemTime) void GetSystemTime(LPSYSTEMTIME lpSystemTime);
__FTL_K32(GetLocalTime) void GetLocalTime(LPSYSTEMTIME lpSystemTime);
__FTL_K32(GetSystemTimeAsFileTime) void GetSystemTimeAsFileTime(LPFILETIME lpSystemTimeAsFileTime);
__FTL_K32(GetSystemTimePreciseAsFileTime) void GetSystemTimePreciseAsFileTime(LPFILETIME lpSystemTimeAsFileTime);
__FTL_K32(FileTimeToSystemTime) BOOL FileTimeToSystemTime(const FILETIME* lpFileTime, LPSYSTEMTIME lpSystemTime);
__FTL_K32(SystemTimeToFileTime) BOOL SystemTimeToFileTime(const SYSTEMTIME* lpSystemTime, LPFILETIME lpFileTime);
__FTL_K32(FileTimeToLocalFileTime) BOOL FileTimeToLocalFileTime(const FILETIME* lpFileTime, LPFILETIME lpLocalFileTime);
__FTL_K32(GetSystemInfo) void GetSystemInfo(LPSYSTEM_INFO lpSystemInfo);
__FTL_K32(GetNativeSystemInfo) void GetNativeSystemInfo(LPSYSTEM_INFO lpSystemInfo);
__FTL_K32(GlobalMemoryStatusEx) BOOL GlobalMemoryStatusEx(LPMEMORYSTATUSEX lpBuffer);
__FTL_K32(GetComputerNameA) BOOL GetComputerNameA(LPSTR lpBuffer, LPDWORD nSize);
__FTL_K32(GetComputerNameW) BOOL GetComputerNameW(LPWSTR lpBuffer, LPDWORD nSize);
__FTL_K32(GetSystemDirectoryA) UINT GetSystemDirectoryA(LPSTR lpBuffer, UINT uSize);
__FTL_K32(GetSystemDirectoryW) UINT GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize);
__FTL_K32(GetWindowsDirectoryA) UINT GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize);
__FTL_K32(GetWindowsDirectoryW) UINT GetWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize);
__FTL_IMPORT("ntdll.dll", RtlGetVersion) NTSTATUS RtlGetVersion(PRTL_OSVERSIONINFOW lpVersionInformation);
__FTL_K32(IsDebuggerPresent) BOOL IsDebuggerPresent(void);
__FTL_K32(DebugBreak) void DebugBreak(void);
__FTL_K32(OutputDebugStringA) void OutputDebugStringA(LPCSTR lpOutputString);
__FTL_K32(OutputDebugStringW) void OutputDebugStringW(LPCWSTR lpOutputString);
__FTL_K32(Beep) BOOL Beep(DWORD dwFreq, DWORD dwDuration);
__FTL_K32(GetUserDefaultLCID) LCID GetUserDefaultLCID(void);
__FTL_K32(GetACP) UINT GetACP(void);
__FTL_K32(GetOEMCP) UINT GetOEMCP(void);

// KERNEL32: the environment and the command line.
__FTL_K32(GetCommandLineA) LPSTR GetCommandLineA(void);
__FTL_K32(GetCommandLineW) LPWSTR GetCommandLineW(void);
__FTL_K32(GetEnvironmentVariableA) DWORD GetEnvironmentVariableA(LPCSTR lpName, LPSTR lpBuffer, DWORD nSize);
__FTL_K32(GetEnvironmentVariableW) DWORD GetEnvironmentVariableW(LPCWSTR lpName, LPWSTR lpBuffer, DWORD nSize);
__FTL_K32(SetEnvironmentVariableA) BOOL SetEnvironmentVariableA(LPCSTR lpName, LPCSTR lpValue);
__FTL_K32(SetEnvironmentVariableW) BOOL SetEnvironmentVariableW(LPCWSTR lpName, LPCWSTR lpValue);
__FTL_K32(ExpandEnvironmentStringsA) DWORD ExpandEnvironmentStringsA(LPCSTR lpSrc, LPSTR lpDst, DWORD nSize);
__FTL_K32(ExpandEnvironmentStringsW) DWORD ExpandEnvironmentStringsW(LPCWSTR lpSrc, LPWSTR lpDst, DWORD nSize);
__FTL_K32(GetEnvironmentStringsW) LPWCH GetEnvironmentStringsW(void);
__FTL_K32(FreeEnvironmentStringsW) BOOL FreeEnvironmentStringsW(LPWCH penv);

// KERNEL32: modules.
__FTL_K32(GetModuleHandleA) HMODULE GetModuleHandleA(LPCSTR lpModuleName);
__FTL_K32(GetModuleHandleW) HMODULE GetModuleHandleW(LPCWSTR lpModuleName);
__FTL_K32(GetModuleFileNameA) DWORD GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize);
__FTL_K32(GetModuleFileNameW) DWORD GetModuleFileNameW(HMODULE hModule, LPWSTR lpFilename, DWORD nSize);
__FTL_K32(LoadLibraryA) HMODULE LoadLibraryA(LPCSTR lpLibFileName);
__FTL_K32(LoadLibraryW) HMODULE LoadLibraryW(LPCWSTR lpLibFileName);
__FTL_K32(LoadLibraryExA) HMODULE LoadLibraryExA(LPCSTR lpLibFileName, HANDLE hFile, DWORD dwFlags);
__FTL_K32(LoadLibraryExW) HMODULE LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags);
__FTL_K32(FreeLibrary) BOOL FreeLibrary(HMODULE hLibModule);
// The result is an address in Windows' calling convention: convert it to a WINAPI function pointer type and call it.
__FTL_K32(GetProcAddress) FARPROC GetProcAddress(HMODULE hModule, LPCSTR lpProcName);

// KERNEL32: files and directories.
__FTL_K32(CreateFileA) HANDLE CreateFileA(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode,
    LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes,
    HANDLE hTemplateFile);
__FTL_K32(CreateFileW) HANDLE CreateFileW(LPCWSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode,
    LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes,
    HANDLE hTemplateFile);
__FTL_K32(ReadFile) BOOL ReadFile(HANDLE hFile, LPVOID lpBuffer, DWORD nNumberOfBytesToRead,
    LPDWORD lpNumberOfBytesRead, LPOVERLAPPED lpOverlapped);
__FTL_K32(WriteFile) BOOL WriteFile(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite,
    LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped);
__FTL_K32(FlushFileBuffers) BOOL FlushFileBuffers(HANDLE hFile);
__FTL_K32(GetFileSize) DWORD GetFileSize(HANDLE hFile, LPDWORD lpFileSizeHigh);
__FTL_K32(GetFileSizeEx) BOOL GetFileSizeEx(HANDLE hFile, PLARGE_INTEGER lpFileSize);
__FTL_K32(SetFilePointer) DWORD SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh,
    DWORD dwMoveMethod);
__FTL_K32(SetFilePointerEx) BOOL __ftl_win_SetFilePointerEx(HANDLE hFile, LONGLONG liDistanceToMove,
    PLARGE_INTEGER lpNewFilePointer, DWORD dwMoveMethod);
static inline BOOL SetFilePointerEx(HANDLE hFile, LARGE_INTEGER liDistanceToMove, PLARGE_INTEGER lpNewFilePointer,
    DWORD dwMoveMethod) {
  return __ftl_win_SetFilePointerEx(hFile, liDistanceToMove.QuadPart, lpNewFilePointer, dwMoveMethod);
}
__FTL_K32(SetEndOfFile) BOOL SetEndOfFile(HANDLE hFile);
__FTL_K32(GetFileType) DWORD GetFileType(HANDLE hFile);
__FTL_K32(GetFileTime) BOOL GetFileTime(HANDLE hFile, LPFILETIME lpCreationTime, LPFILETIME lpLastAccessTime,
    LPFILETIME lpLastWriteTime);
__FTL_K32(SetFileTime) BOOL SetFileTime(HANDLE hFile, const FILETIME* lpCreationTime, const FILETIME* lpLastAccessTime,
    const FILETIME* lpLastWriteTime);
__FTL_K32(GetFileInformationByHandle) BOOL GetFileInformationByHandle(HANDLE hFile,
    LPBY_HANDLE_FILE_INFORMATION lpFileInformation);
__FTL_K32(LockFileEx) BOOL LockFileEx(HANDLE hFile, DWORD dwFlags, DWORD dwReserved, DWORD nNumberOfBytesToLockLow,
    DWORD nNumberOfBytesToLockHigh, LPOVERLAPPED lpOverlapped);
__FTL_K32(UnlockFileEx) BOOL UnlockFileEx(HANDLE hFile, DWORD dwReserved, DWORD nNumberOfBytesToUnlockLow,
    DWORD nNumberOfBytesToUnlockHigh, LPOVERLAPPED lpOverlapped);
__FTL_K32(DeleteFileA) BOOL DeleteFileA(LPCSTR lpFileName);
__FTL_K32(DeleteFileW) BOOL DeleteFileW(LPCWSTR lpFileName);
__FTL_K32(CopyFileA) BOOL CopyFileA(LPCSTR lpExistingFileName, LPCSTR lpNewFileName, BOOL bFailIfExists);
__FTL_K32(CopyFileW) BOOL CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists);
__FTL_K32(MoveFileA) BOOL MoveFileA(LPCSTR lpExistingFileName, LPCSTR lpNewFileName);
__FTL_K32(MoveFileW) BOOL MoveFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName);
__FTL_K32(MoveFileExA) BOOL MoveFileExA(LPCSTR lpExistingFileName, LPCSTR lpNewFileName, DWORD dwFlags);
__FTL_K32(MoveFileExW) BOOL MoveFileExW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, DWORD dwFlags);
__FTL_K32(CreateDirectoryA) BOOL CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes);
__FTL_K32(CreateDirectoryW) BOOL CreateDirectoryW(LPCWSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes);
__FTL_K32(RemoveDirectoryA) BOOL RemoveDirectoryA(LPCSTR lpPathName);
__FTL_K32(RemoveDirectoryW) BOOL RemoveDirectoryW(LPCWSTR lpPathName);
__FTL_K32(GetFileAttributesA) DWORD GetFileAttributesA(LPCSTR lpFileName);
__FTL_K32(GetFileAttributesW) DWORD GetFileAttributesW(LPCWSTR lpFileName);
__FTL_K32(SetFileAttributesA) BOOL SetFileAttributesA(LPCSTR lpFileName, DWORD dwFileAttributes);
__FTL_K32(SetFileAttributesW) BOOL SetFileAttributesW(LPCWSTR lpFileName, DWORD dwFileAttributes);
__FTL_K32(FindFirstFileA) HANDLE FindFirstFileA(LPCSTR lpFileName, LPWIN32_FIND_DATAA lpFindFileData);
__FTL_K32(FindFirstFileW) HANDLE FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData);
__FTL_K32(FindNextFileA) BOOL FindNextFileA(HANDLE hFindFile, LPWIN32_FIND_DATAA lpFindFileData);
__FTL_K32(FindNextFileW) BOOL FindNextFileW(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData);
__FTL_K32(FindClose) BOOL FindClose(HANDLE hFindFile);
__FTL_K32(GetCurrentDirectoryA) DWORD GetCurrentDirectoryA(DWORD nBufferLength, LPSTR lpBuffer);
__FTL_K32(GetCurrentDirectoryW) DWORD GetCurrentDirectoryW(DWORD nBufferLength, LPWSTR lpBuffer);
__FTL_K32(SetCurrentDirectoryA) BOOL SetCurrentDirectoryA(LPCSTR lpPathName);
__FTL_K32(SetCurrentDirectoryW) BOOL SetCurrentDirectoryW(LPCWSTR lpPathName);
__FTL_K32(GetFullPathNameA) DWORD GetFullPathNameA(LPCSTR lpFileName, DWORD nBufferLength, LPSTR lpBuffer,
    LPSTR* lpFilePart);
__FTL_K32(GetFullPathNameW) DWORD GetFullPathNameW(LPCWSTR lpFileName, DWORD nBufferLength, LPWSTR lpBuffer,
    LPWSTR* lpFilePart);
__FTL_K32(GetTempPathA) DWORD GetTempPathA(DWORD nBufferLength, LPSTR lpBuffer);
__FTL_K32(GetTempPathW) DWORD GetTempPathW(DWORD nBufferLength, LPWSTR lpBuffer);
__FTL_K32(GetTempFileNameA) UINT GetTempFileNameA(LPCSTR lpPathName, LPCSTR lpPrefixString, UINT uUnique,
    LPSTR lpTempFileName);
__FTL_K32(GetTempFileNameW) UINT GetTempFileNameW(LPCWSTR lpPathName, LPCWSTR lpPrefixString, UINT uUnique,
    LPWSTR lpTempFileName);
__FTL_K32(CreatePipe) BOOL CreatePipe(PHANDLE hReadPipe, PHANDLE hWritePipe, LPSECURITY_ATTRIBUTES lpPipeAttributes,
    DWORD nSize);
__FTL_K32(PeekNamedPipe) BOOL PeekNamedPipe(HANDLE hNamedPipe, LPVOID lpBuffer, DWORD nBufferSize,
    LPDWORD lpBytesRead, LPDWORD lpTotalBytesAvail, LPDWORD lpBytesLeftThisMessage);
#define NMPWAIT_WAIT_FOREVER 0xffffffff
#define NMPWAIT_NOWAIT 0x00000001
#define NMPWAIT_USE_DEFAULT_WAIT 0x00000000
__FTL_K32(WaitNamedPipeA) BOOL WaitNamedPipeA(LPCSTR lpNamedPipeName, DWORD nTimeOut);
__FTL_K32(WaitNamedPipeW) BOOL WaitNamedPipeW(LPCWSTR lpNamedPipeName, DWORD nTimeOut);
__FTL_K32(GetOverlappedResult) BOOL GetOverlappedResult(HANDLE hFile, LPOVERLAPPED lpOverlapped,
    LPDWORD lpNumberOfBytesTransferred, BOOL bWait);
__FTL_K32(CancelIo) BOOL CancelIo(HANDLE hFile);
__FTL_K32(CreateFileMappingA) HANDLE CreateFileMappingA(HANDLE hFile, LPSECURITY_ATTRIBUTES lpFileMappingAttributes,
    DWORD flProtect, DWORD dwMaximumSizeHigh, DWORD dwMaximumSizeLow, LPCSTR lpName);
__FTL_K32(CreateFileMappingW) HANDLE CreateFileMappingW(HANDLE hFile, LPSECURITY_ATTRIBUTES lpFileMappingAttributes,
    DWORD flProtect, DWORD dwMaximumSizeHigh, DWORD dwMaximumSizeLow, LPCWSTR lpName);
__FTL_K32(MapViewOfFile) LPVOID MapViewOfFile(HANDLE hFileMappingObject, DWORD dwDesiredAccess,
    DWORD dwFileOffsetHigh, DWORD dwFileOffsetLow, SIZE_T dwNumberOfBytesToMap);
__FTL_K32(UnmapViewOfFile) BOOL UnmapViewOfFile(LPCVOID lpBaseAddress);
__FTL_K32(FlushViewOfFile) BOOL FlushViewOfFile(LPCVOID lpBaseAddress, SIZE_T dwNumberOfBytesToFlush);
#define FILE_MAP_WRITE 0x0002
#define FILE_MAP_READ 0x0004
#define FILE_MAP_ALL_ACCESS 0xF001F
#define FILE_MAP_COPY 0x0001
#define LOCKFILE_FAIL_IMMEDIATELY 0x00000001
#define LOCKFILE_EXCLUSIVE_LOCK 0x00000002

// KERNEL32: memory.
__FTL_K32(VirtualAlloc) LPVOID VirtualAlloc(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect);
__FTL_K32(VirtualFree) BOOL VirtualFree(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType);
__FTL_K32(VirtualProtect) BOOL VirtualProtect(LPVOID lpAddress, SIZE_T dwSize, DWORD flNewProtect,
    PDWORD lpflOldProtect);
__FTL_K32(VirtualQuery) SIZE_T VirtualQuery(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength);
__FTL_K32(GetProcessHeap) HANDLE GetProcessHeap(void);
__FTL_K32(HeapAlloc) LPVOID HeapAlloc(HANDLE hHeap, DWORD dwFlags, SIZE_T dwBytes);
__FTL_K32(HeapReAlloc) LPVOID HeapReAlloc(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem, SIZE_T dwBytes);
__FTL_K32(HeapFree) BOOL HeapFree(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem);
__FTL_K32(HeapSize) SIZE_T HeapSize(HANDLE hHeap, DWORD dwFlags, LPCVOID lpMem);
__FTL_K32(LocalAlloc) HLOCAL LocalAlloc(UINT uFlags, SIZE_T uBytes);
__FTL_K32(LocalFree) HLOCAL LocalFree(HLOCAL hMem);
__FTL_K32(GlobalAlloc) HGLOBAL GlobalAlloc(UINT uFlags, SIZE_T dwBytes);
__FTL_K32(GlobalLock) LPVOID GlobalLock(HGLOBAL hMem);
__FTL_K32(GlobalUnlock) BOOL GlobalUnlock(HGLOBAL hMem);
__FTL_K32(GlobalFree) HGLOBAL GlobalFree(HGLOBAL hMem);

// KERNEL32: the console.
__FTL_K32(GetStdHandle) HANDLE GetStdHandle(DWORD nStdHandle);
__FTL_K32(SetStdHandle) BOOL SetStdHandle(DWORD nStdHandle, HANDLE hHandle);
__FTL_K32(AllocConsole) BOOL AllocConsole(void);
__FTL_K32(FreeConsole) BOOL FreeConsole(void);
__FTL_K32(AttachConsole) BOOL AttachConsole(DWORD dwProcessId);
__FTL_K32(GetConsoleWindow) HWND GetConsoleWindow(void);
__FTL_K32(WriteConsoleA) BOOL WriteConsoleA(HANDLE hConsoleOutput, const void* lpBuffer, DWORD nNumberOfCharsToWrite,
    LPDWORD lpNumberOfCharsWritten, LPVOID lpReserved);
__FTL_K32(WriteConsoleW) BOOL WriteConsoleW(HANDLE hConsoleOutput, const void* lpBuffer, DWORD nNumberOfCharsToWrite,
    LPDWORD lpNumberOfCharsWritten, LPVOID lpReserved);
__FTL_K32(ReadConsoleA) BOOL ReadConsoleA(HANDLE hConsoleInput, LPVOID lpBuffer, DWORD nNumberOfCharsToRead,
    LPDWORD lpNumberOfCharsRead, LPVOID pInputControl);
__FTL_K32(ReadConsoleW) BOOL ReadConsoleW(HANDLE hConsoleInput, LPVOID lpBuffer, DWORD nNumberOfCharsToRead,
    LPDWORD lpNumberOfCharsRead, LPVOID pInputControl);
__FTL_K32(GetConsoleMode) BOOL GetConsoleMode(HANDLE hConsoleHandle, LPDWORD lpMode);
__FTL_K32(SetConsoleMode) BOOL SetConsoleMode(HANDLE hConsoleHandle, DWORD dwMode);
__FTL_K32(GetConsoleCP) UINT GetConsoleCP(void);
__FTL_K32(SetConsoleCP) BOOL SetConsoleCP(UINT wCodePageID);
__FTL_K32(GetConsoleOutputCP) UINT GetConsoleOutputCP(void);
__FTL_K32(SetConsoleOutputCP) BOOL SetConsoleOutputCP(UINT wCodePageID);
__FTL_K32(SetConsoleTextAttribute) BOOL SetConsoleTextAttribute(HANDLE hConsoleOutput, WORD wAttributes);
__FTL_K32(SetConsoleTitleA) BOOL SetConsoleTitleA(LPCSTR lpConsoleTitle);
__FTL_K32(SetConsoleTitleW) BOOL SetConsoleTitleW(LPCWSTR lpConsoleTitle);
__FTL_K32(GetConsoleScreenBufferInfo) BOOL GetConsoleScreenBufferInfo(HANDLE hConsoleOutput,
    PCONSOLE_SCREEN_BUFFER_INFO lpConsoleScreenBufferInfo);
__FTL_K32(SetConsoleCursorPosition) BOOL __ftl_win_SetConsoleCursorPosition(HANDLE hConsoleOutput, DWORD dwCursorPosition);
static inline BOOL SetConsoleCursorPosition(HANDLE hConsoleOutput, COORD dwCursorPosition) {
  return __ftl_win_SetConsoleCursorPosition(hConsoleOutput, (DWORD)(WORD)dwCursorPosition.X | (DWORD)(WORD)dwCursorPosition.Y << 16);
}
__FTL_K32(GetConsoleCursorInfo) BOOL GetConsoleCursorInfo(HANDLE hConsoleOutput, PCONSOLE_CURSOR_INFO lpConsoleCursorInfo);
__FTL_K32(SetConsoleCursorInfo) BOOL SetConsoleCursorInfo(HANDLE hConsoleOutput,
    const CONSOLE_CURSOR_INFO* lpConsoleCursorInfo);
__FTL_K32(FlushConsoleInputBuffer) BOOL FlushConsoleInputBuffer(HANDLE hConsoleInput);
__FTL_K32(SetConsoleCtrlHandler) BOOL SetConsoleCtrlHandler(PHANDLER_ROUTINE HandlerRoutine, BOOL Add);

// KERNEL32: text.
__FTL_K32(MultiByteToWideChar) int MultiByteToWideChar(UINT CodePage, DWORD dwFlags, LPCCH lpMultiByteStr,
    int cbMultiByte, LPWSTR lpWideCharStr, int cchWideChar);
__FTL_K32(WideCharToMultiByte) int WideCharToMultiByte(UINT CodePage, DWORD dwFlags, LPCWCH lpWideCharStr,
    int cchWideChar, LPSTR lpMultiByteStr, int cbMultiByte, LPCCH lpDefaultChar, LPBOOL lpUsedDefaultChar);
__FTL_K32(lstrlenA) int lstrlenA(LPCSTR lpString);
__FTL_K32(lstrlenW) int lstrlenW(LPCWSTR lpString);
__FTL_K32(lstrcmpA) int lstrcmpA(LPCSTR lpString1, LPCSTR lpString2);
__FTL_K32(lstrcmpW) int lstrcmpW(LPCWSTR lpString1, LPCWSTR lpString2);
__FTL_K32(lstrcmpiA) int lstrcmpiA(LPCSTR lpString1, LPCSTR lpString2);
__FTL_K32(lstrcmpiW) int lstrcmpiW(LPCWSTR lpString1, LPCWSTR lpString2);
__FTL_K32(lstrcpyA) LPSTR lstrcpyA(LPSTR lpString1, LPCSTR lpString2);
__FTL_K32(lstrcpyW) LPWSTR lstrcpyW(LPWSTR lpString1, LPCWSTR lpString2);
__FTL_K32(lstrcpynA) LPSTR lstrcpynA(LPSTR lpString1, LPCSTR lpString2, int iMaxLength);
__FTL_K32(lstrcpynW) LPWSTR lstrcpynW(LPWSTR lpString1, LPCWSTR lpString2, int iMaxLength);
__FTL_K32(lstrcatA) LPSTR lstrcatA(LPSTR lpString1, LPCSTR lpString2);
__FTL_K32(lstrcatW) LPWSTR lstrcatW(LPWSTR lpString1, LPCWSTR lpString2);
__FTL_K32(FormatMessageA) DWORD FormatMessageA(DWORD dwFlags, LPCVOID lpSource, DWORD dwMessageId, DWORD dwLanguageId,
    LPSTR lpBuffer, DWORD nSize, void* Arguments);
__FTL_K32(FormatMessageW) DWORD FormatMessageW(DWORD dwFlags, LPCVOID lpSource, DWORD dwMessageId, DWORD dwLanguageId,
    LPWSTR lpBuffer, DWORD nSize, void* Arguments);

// USER32: windows, messages and input.
#define MB_OK 0x00000000L
#define MB_OKCANCEL 0x00000001L
#define MB_ABORTRETRYIGNORE 0x00000002L
#define MB_YESNOCANCEL 0x00000003L
#define MB_YESNO 0x00000004L
#define MB_RETRYCANCEL 0x00000005L
#define MB_ICONHAND 0x00000010L
#define MB_ICONERROR MB_ICONHAND
#define MB_ICONSTOP MB_ICONHAND
#define MB_ICONQUESTION 0x00000020L
#define MB_ICONEXCLAMATION 0x00000030L
#define MB_ICONWARNING MB_ICONEXCLAMATION
#define MB_ICONASTERISK 0x00000040L
#define MB_ICONINFORMATION MB_ICONASTERISK
#define MB_TOPMOST 0x00040000L
#define IDOK 1
#define IDCANCEL 2
#define IDABORT 3
#define IDRETRY 4
#define IDIGNORE 5
#define IDYES 6
#define IDNO 7

#define WM_NULL 0x0000
#define WM_CREATE 0x0001
#define WM_DESTROY 0x0002
#define WM_MOVE 0x0003
#define WM_SIZE 0x0005
#define WM_ACTIVATE 0x0006
#define WM_SETFOCUS 0x0007
#define WM_KILLFOCUS 0x0008
#define WM_ENABLE 0x000A
#define WM_SETTEXT 0x000C
#define WM_GETTEXT 0x000D
#define WM_GETTEXTLENGTH 0x000E
#define WM_PAINT 0x000F
#define WM_CLOSE 0x0010
#define WM_QUIT 0x0012
#define WM_ERASEBKGND 0x0014
#define WM_SHOWWINDOW 0x0018
#define WM_SETCURSOR 0x0020
#define WM_GETMINMAXINFO 0x0024
#define WM_NCCREATE 0x0081
#define WM_NCDESTROY 0x0082
#define WM_KEYDOWN 0x0100
#define WM_KEYUP 0x0101
#define WM_CHAR 0x0102
#define WM_SYSKEYDOWN 0x0104
#define WM_SYSKEYUP 0x0105
#define WM_COMMAND 0x0111
#define WM_SYSCOMMAND 0x0112
#define WM_TIMER 0x0113
#define WM_MOUSEMOVE 0x0200
#define WM_LBUTTONDOWN 0x0201
#define WM_LBUTTONUP 0x0202
#define WM_LBUTTONDBLCLK 0x0203
#define WM_RBUTTONDOWN 0x0204
#define WM_RBUTTONUP 0x0205
#define WM_MBUTTONDOWN 0x0207
#define WM_MBUTTONUP 0x0208
#define WM_MOUSEWHEEL 0x020A
#define WM_USER 0x0400
#define WM_APP 0x8000

#define WS_OVERLAPPED 0x00000000L
#define WS_POPUP 0x80000000L
#define WS_CHILD 0x40000000L
#define WS_MINIMIZE 0x20000000L
#define WS_VISIBLE 0x10000000L
#define WS_DISABLED 0x08000000L
#define WS_CLIPSIBLINGS 0x04000000L
#define WS_CLIPCHILDREN 0x02000000L
#define WS_MAXIMIZE 0x01000000L
#define WS_CAPTION 0x00C00000L
#define WS_BORDER 0x00800000L
#define WS_DLGFRAME 0x00400000L
#define WS_VSCROLL 0x00200000L
#define WS_HSCROLL 0x00100000L
#define WS_SYSMENU 0x00080000L
#define WS_THICKFRAME 0x00040000L
#define WS_MINIMIZEBOX 0x00020000L
#define WS_MAXIMIZEBOX 0x00010000L
#define WS_TABSTOP 0x00010000L
#define WS_OVERLAPPEDWINDOW (WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_THICKFRAME | WS_MINIMIZEBOX | WS_MAXIMIZEBOX)
#define WS_POPUPWINDOW (WS_POPUP | WS_BORDER | WS_SYSMENU)
#define WS_EX_TOPMOST 0x00000008L
#define WS_EX_TOOLWINDOW 0x00000080L
#define WS_EX_APPWINDOW 0x00040000L
#define WS_EX_CLIENTEDGE 0x00000200L
#define CW_USEDEFAULT ((int)0x80000000)
#define CS_VREDRAW 0x0001
#define CS_HREDRAW 0x0002
#define CS_DBLCLKS 0x0008
#define CS_OWNDC 0x0020
#define SW_HIDE 0
#define SW_SHOWNORMAL 1
#define SW_NORMAL 1
#define SW_SHOWMINIMIZED 2
#define SW_SHOWMAXIMIZED 3
#define SW_MAXIMIZE 3
#define SW_SHOWNOACTIVATE 4
#define SW_SHOW 5
#define SW_MINIMIZE 6
#define SW_RESTORE 9
#define SW_SHOWDEFAULT 10
#define PM_NOREMOVE 0x0000
#define PM_REMOVE 0x0001
#define HWND_MESSAGE ((HWND)-3)
#define HWND_TOP ((HWND)0)
#define HWND_BOTTOM ((HWND)1)
#define HWND_TOPMOST ((HWND)-1)
#define HWND_NOTOPMOST ((HWND)-2)
#define SWP_NOSIZE 0x0001
#define SWP_NOMOVE 0x0002
#define SWP_NOZORDER 0x0004
#define SWP_SHOWWINDOW 0x0040
#define GWL_STYLE (-16)
#define GWL_EXSTYLE (-20)
#define GWLP_WNDPROC (-4)
#define GWLP_HINSTANCE (-6)
#define GWLP_USERDATA (-21)
#define SM_CXSCREEN 0
#define SM_CYSCREEN 1
#define SM_CXVSCROLL 2
#define SM_CYCAPTION 4
#define SM_CMOUSEBUTTONS 43
#define SM_CXVIRTUALSCREEN 78
#define SM_CYVIRTUALSCREEN 79
#define IDC_ARROW MAKEINTRESOURCE(32512)
#define IDC_IBEAM MAKEINTRESOURCE(32513)
#define IDC_WAIT MAKEINTRESOURCE(32514)
#define IDC_CROSS MAKEINTRESOURCE(32515)
#define IDC_HAND MAKEINTRESOURCE(32649)
#define IDI_APPLICATION MAKEINTRESOURCE(32512)
#define IDI_ERROR MAKEINTRESOURCE(32513)
#define IDI_WARNING MAKEINTRESOURCE(32515)
#define IDI_INFORMATION MAKEINTRESOURCE(32516)
#define COLOR_WINDOW 5
#define COLOR_BTNFACE 15
#define VK_LBUTTON 0x01
#define VK_RBUTTON 0x02
#define VK_BACK 0x08
#define VK_TAB 0x09
#define VK_RETURN 0x0D
#define VK_SHIFT 0x10
#define VK_CONTROL 0x11
#define VK_MENU 0x12
#define VK_PAUSE 0x13
#define VK_ESCAPE 0x1B
#define VK_SPACE 0x20
#define VK_PRIOR 0x21
#define VK_NEXT 0x22
#define VK_END 0x23
#define VK_HOME 0x24
#define VK_LEFT 0x25
#define VK_UP 0x26
#define VK_RIGHT 0x27
#define VK_DOWN 0x28
#define VK_INSERT 0x2D
#define VK_DELETE 0x2E
#define VK_F1 0x70
#define VK_F12 0x7B

typedef struct tagPOINT { LONG x, y; } POINT, *PPOINT, *LPPOINT;
typedef struct tagSIZE { LONG cx, cy; } SIZE, *PSIZE, *LPSIZE;
typedef struct tagRECT { LONG left, top, right, bottom; } RECT, *PRECT, *LPRECT;
typedef const RECT* LPCRECT;
typedef struct tagMSG {
  HWND hwnd;
  UINT message;
  WPARAM wParam;
  LPARAM lParam;
  DWORD time;
  POINT pt;
  DWORD lPrivate;
} MSG, *PMSG, *LPMSG;
#define WM_COPYDATA 0x004A
typedef struct tagCOPYDATASTRUCT {
    ULONG_PTR dwData;
    DWORD cbData;
    PVOID lpData;
} COPYDATASTRUCT, *PCOPYDATASTRUCT;
typedef struct tagWNDCLASSEXA {
  UINT cbSize, style;
  WNDPROC lpfnWndProc;
  int cbClsExtra, cbWndExtra;
  HINSTANCE hInstance;
  HICON hIcon;
  HCURSOR hCursor;
  HBRUSH hbrBackground;
  LPCSTR lpszMenuName, lpszClassName;
  HICON hIconSm;
} WNDCLASSEXA, *PWNDCLASSEXA, *LPWNDCLASSEXA;
typedef struct tagWNDCLASSEXW {
  UINT cbSize, style;
  WNDPROC lpfnWndProc;
  int cbClsExtra, cbWndExtra;
  HINSTANCE hInstance;
  HICON hIcon;
  HCURSOR hCursor;
  HBRUSH hbrBackground;
  LPCWSTR lpszMenuName, lpszClassName;
  HICON hIconSm;
} WNDCLASSEXW, *PWNDCLASSEXW, *LPWNDCLASSEXW;
typedef struct tagWNDCLASSA {
  UINT style;
  WNDPROC lpfnWndProc;
  int cbClsExtra, cbWndExtra;
  HINSTANCE hInstance;
  HICON hIcon;
  HCURSOR hCursor;
  HBRUSH hbrBackground;
  LPCSTR lpszMenuName, lpszClassName;
} WNDCLASSA, *PWNDCLASSA, *LPWNDCLASSA;
typedef struct tagWNDCLASSW {
  UINT style;
  WNDPROC lpfnWndProc;
  int cbClsExtra, cbWndExtra;
  HINSTANCE hInstance;
  HICON hIcon;
  HCURSOR hCursor;
  HBRUSH hbrBackground;
  LPCWSTR lpszMenuName, lpszClassName;
} WNDCLASSW, *PWNDCLASSW, *LPWNDCLASSW;
typedef struct tagCREATESTRUCTA {
  LPVOID lpCreateParams;
  HINSTANCE hInstance;
  HMENU hMenu;
  HWND hwndParent;
  int cy, cx, y, x;
  LONG style;
  LPCSTR lpszName, lpszClass;
  DWORD dwExStyle;
} CREATESTRUCTA, *LPCREATESTRUCTA;
typedef struct tagPAINTSTRUCT {
  HDC hdc;
  BOOL fErase;
  RECT rcPaint;
  BOOL fRestore, fIncUpdate;
  BYTE rgbReserved[32];
} PAINTSTRUCT, *PPAINTSTRUCT, *LPPAINTSTRUCT;

__FTL_U32(MessageBoxA) int MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType);
__FTL_U32(MessageBoxW) int MessageBoxW(HWND hWnd, LPCWSTR lpText, LPCWSTR lpCaption, UINT uType);
__FTL_U32(MessageBeep) BOOL MessageBeep(UINT uType);
__FTL_U32(GetSystemMetrics) int GetSystemMetrics(int nIndex);
__FTL_U32(GetDesktopWindow) HWND GetDesktopWindow(void);
__FTL_U32(GetForegroundWindow) HWND GetForegroundWindow(void);
__FTL_U32(SetForegroundWindow) BOOL SetForegroundWindow(HWND hWnd);
__FTL_U32(GetActiveWindow) HWND GetActiveWindow(void);
__FTL_U32(GetFocus) HWND GetFocus(void);
__FTL_U32(SetFocus) HWND SetFocus(HWND hWnd);
__FTL_U32(FindWindowA) HWND FindWindowA(LPCSTR lpClassName, LPCSTR lpWindowName);
__FTL_U32(FindWindowW) HWND FindWindowW(LPCWSTR lpClassName, LPCWSTR lpWindowName);
__FTL_U32(GetWindowTextA) int GetWindowTextA(HWND hWnd, LPSTR lpString, int nMaxCount);
__FTL_U32(GetWindowTextW) int GetWindowTextW(HWND hWnd, LPWSTR lpString, int nMaxCount);
__FTL_U32(GetWindowTextLengthA) int GetWindowTextLengthA(HWND hWnd);
__FTL_U32(GetWindowTextLengthW) int GetWindowTextLengthW(HWND hWnd);
__FTL_U32(SetWindowTextA) BOOL SetWindowTextA(HWND hWnd, LPCSTR lpString);
__FTL_U32(SetWindowTextW) BOOL SetWindowTextW(HWND hWnd, LPCWSTR lpString);
__FTL_U32(GetClassNameA) int GetClassNameA(HWND hWnd, LPSTR lpClassName, int nMaxCount);
__FTL_U32(GetClassNameW) int GetClassNameW(HWND hWnd, LPWSTR lpClassName, int nMaxCount);
__FTL_U32(IsWindow) BOOL IsWindow(HWND hWnd);
__FTL_U32(IsWindowVisible) BOOL IsWindowVisible(HWND hWnd);
__FTL_U32(GetWindowThreadProcessId) DWORD GetWindowThreadProcessId(HWND hWnd, LPDWORD lpdwProcessId);
__FTL_U32(EnumWindows) BOOL EnumWindows(WNDENUMPROC lpEnumFunc, LPARAM lParam);
__FTL_U32(RegisterClassA) ATOM RegisterClassA(const WNDCLASSA* lpWndClass);
__FTL_U32(RegisterClassW) ATOM RegisterClassW(const WNDCLASSW* lpWndClass);
__FTL_U32(RegisterClassExA) ATOM RegisterClassExA(const WNDCLASSEXA* lpWndClass);
__FTL_U32(RegisterClassExW) ATOM RegisterClassExW(const WNDCLASSEXW* lpWndClass);
__FTL_U32(UnregisterClassA) BOOL UnregisterClassA(LPCSTR lpClassName, HINSTANCE hInstance);
__FTL_U32(UnregisterClassW) BOOL UnregisterClassW(LPCWSTR lpClassName, HINSTANCE hInstance);
__FTL_U32(CreateWindowExA) HWND CreateWindowExA(DWORD dwExStyle, LPCSTR lpClassName, LPCSTR lpWindowName, DWORD dwStyle,
    int X, int Y, int nWidth, int nHeight, HWND hWndParent, HMENU hMenu, HINSTANCE hInstance, LPVOID lpParam);
__FTL_U32(CreateWindowExW) HWND CreateWindowExW(DWORD dwExStyle, LPCWSTR lpClassName, LPCWSTR lpWindowName,
    DWORD dwStyle, int X, int Y, int nWidth, int nHeight, HWND hWndParent, HMENU hMenu, HINSTANCE hInstance,
    LPVOID lpParam);
#define CreateWindowA(c, n, s, x, y, w, h, p, m, i, l) CreateWindowExA(0L, c, n, s, x, y, w, h, p, m, i, l)
#define CreateWindowW(c, n, s, x, y, w, h, p, m, i, l) CreateWindowExW(0L, c, n, s, x, y, w, h, p, m, i, l)
__FTL_U32(DestroyWindow) BOOL DestroyWindow(HWND hWnd);
__FTL_U32(ShowWindow) BOOL ShowWindow(HWND hWnd, int nCmdShow);
__FTL_U32(UpdateWindow) BOOL UpdateWindow(HWND hWnd);
__FTL_U32(MoveWindow) BOOL MoveWindow(HWND hWnd, int X, int Y, int nWidth, int nHeight, BOOL bRepaint);
__FTL_U32(SetWindowPos) BOOL SetWindowPos(HWND hWnd, HWND hWndInsertAfter, int X, int Y, int cx, int cy, UINT uFlags);
__FTL_U32(GetWindowRect) BOOL GetWindowRect(HWND hWnd, LPRECT lpRect);
__FTL_U32(GetClientRect) BOOL GetClientRect(HWND hWnd, LPRECT lpRect);
__FTL_U32(AdjustWindowRect) BOOL AdjustWindowRect(LPRECT lpRect, DWORD dwStyle, BOOL bMenu);
__FTL_U32(AdjustWindowRectEx) BOOL AdjustWindowRectEx(LPRECT lpRect, DWORD dwStyle, BOOL bMenu, DWORD dwExStyle);
__FTL_U32(InvalidateRect) BOOL InvalidateRect(HWND hWnd, const RECT* lpRect, BOOL bErase);
__FTL_U32(GetWindowLongPtrA) LONG_PTR GetWindowLongPtrA(HWND hWnd, int nIndex);
__FTL_U32(GetWindowLongPtrW) LONG_PTR GetWindowLongPtrW(HWND hWnd, int nIndex);
__FTL_U32(SetWindowLongPtrA) LONG_PTR SetWindowLongPtrA(HWND hWnd, int nIndex, LONG_PTR dwNewLong);
__FTL_U32(SetWindowLongPtrW) LONG_PTR SetWindowLongPtrW(HWND hWnd, int nIndex, LONG_PTR dwNewLong);
__FTL_U32(GetMessageA) BOOL GetMessageA(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax);
__FTL_U32(GetMessageW) BOOL GetMessageW(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax);
__FTL_U32(PeekMessageA) BOOL PeekMessageA(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax,
    UINT wRemoveMsg);
__FTL_U32(PeekMessageW) BOOL PeekMessageW(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax,
    UINT wRemoveMsg);
__FTL_U32(TranslateMessage) BOOL TranslateMessage(const MSG* lpMsg);
__FTL_U32(DispatchMessageA) LRESULT DispatchMessageA(const MSG* lpMsg);
__FTL_U32(DispatchMessageW) LRESULT DispatchMessageW(const MSG* lpMsg);
__FTL_U32(PostMessageA) BOOL PostMessageA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
__FTL_U32(PostMessageW) BOOL PostMessageW(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
__FTL_U32(SendMessageA) LRESULT SendMessageA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
__FTL_U32(SendMessageW) LRESULT SendMessageW(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
__FTL_U32(PostThreadMessageA) BOOL PostThreadMessageA(DWORD idThread, UINT Msg, WPARAM wParam, LPARAM lParam);
__FTL_U32(PostThreadMessageW) BOOL PostThreadMessageW(DWORD idThread, UINT Msg, WPARAM wParam, LPARAM lParam);
__FTL_U32(PostQuitMessage) void PostQuitMessage(int nExitCode);
__FTL_U32(DefWindowProcA) LRESULT DefWindowProcA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
__FTL_U32(DefWindowProcW) LRESULT DefWindowProcW(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
__FTL_U32(SetTimer) UINT_PTR SetTimer(HWND hWnd, UINT_PTR nIDEvent, UINT uElapse, TIMERPROC lpTimerFunc);
__FTL_U32(KillTimer) BOOL KillTimer(HWND hWnd, UINT_PTR uIDEvent);
__FTL_U32(LoadCursorA) HCURSOR LoadCursorA(HINSTANCE hInstance, LPCSTR lpCursorName);
__FTL_U32(LoadCursorW) HCURSOR LoadCursorW(HINSTANCE hInstance, LPCWSTR lpCursorName);
__FTL_U32(LoadIconA) HICON LoadIconA(HINSTANCE hInstance, LPCSTR lpIconName);
__FTL_U32(LoadIconW) HICON LoadIconW(HINSTANCE hInstance, LPCWSTR lpIconName);
__FTL_U32(SetCursor) HCURSOR SetCursor(HCURSOR hCursor);
__FTL_U32(GetCursorPos) BOOL GetCursorPos(LPPOINT lpPoint);
__FTL_U32(SetCursorPos) BOOL SetCursorPos(int X, int Y);
__FTL_U32(ShowCursor) int ShowCursor(BOOL bShow);
__FTL_U32(ScreenToClient) BOOL ScreenToClient(HWND hWnd, LPPOINT lpPoint);
__FTL_U32(ClientToScreen) BOOL ClientToScreen(HWND hWnd, LPPOINT lpPoint);
__FTL_U32(GetAsyncKeyState) SHORT GetAsyncKeyState(int vKey);
__FTL_U32(GetKeyState) SHORT GetKeyState(int nVirtKey);
__FTL_U32(SetCapture) HWND SetCapture(HWND hWnd);
__FTL_U32(ReleaseCapture) BOOL ReleaseCapture(void);
__FTL_U32(BeginPaint) HDC BeginPaint(HWND hWnd, LPPAINTSTRUCT lpPaint);
__FTL_U32(EndPaint) BOOL EndPaint(HWND hWnd, const PAINTSTRUCT* lpPaint);
__FTL_U32(GetDC) HDC GetDC(HWND hWnd);
__FTL_U32(ReleaseDC) int ReleaseDC(HWND hWnd, HDC hDC);
__FTL_U32(FillRect) int FillRect(HDC hDC, const RECT* lprc, HBRUSH hbr);
__FTL_U32(DrawTextA) int DrawTextA(HDC hdc, LPCSTR lpchText, int cchText, LPRECT lprc, UINT format);
__FTL_U32(DrawTextW) int DrawTextW(HDC hdc, LPCWSTR lpchText, int cchText, LPRECT lprc, UINT format);
__FTL_U32(GetSysColorBrush) HBRUSH GetSysColorBrush(int nIndex);
__FTL_U32(OpenClipboard) BOOL OpenClipboard(HWND hWndNewOwner);
__FTL_U32(CloseClipboard) BOOL CloseClipboard(void);
__FTL_U32(EmptyClipboard) BOOL EmptyClipboard(void);
__FTL_U32(GetClipboardData) HANDLE GetClipboardData(UINT uFormat);
__FTL_U32(SetClipboardData) HANDLE SetClipboardData(UINT uFormat, HANDLE hMem);
__FTL_U32(SetProcessDPIAware) BOOL SetProcessDPIAware(void);
#define DT_LEFT 0x00000000
#define DT_CENTER 0x00000001
#define DT_VCENTER 0x00000004
#define DT_SINGLELINE 0x00000020
#define CF_TEXT 1
#define CF_UNICODETEXT 13

// GDI32.
#define TRANSPARENT 1
#define OPAQUE 2
#define WHITE_BRUSH 0
#define LTGRAY_BRUSH 1
#define GRAY_BRUSH 2
#define BLACK_BRUSH 4
#define NULL_BRUSH 5
#define WHITE_PEN 6
#define BLACK_PEN 7
#define DEFAULT_GUI_FONT 17
#define PS_SOLID 0
#define SRCCOPY ((DWORD)0x00CC0020)
__FTL_GDI(GetStockObject) HGDIOBJ GetStockObject(int i);
__FTL_GDI(SelectObject) HGDIOBJ SelectObject(HDC hdc, HGDIOBJ h);
__FTL_GDI(DeleteObject) BOOL DeleteObject(HGDIOBJ ho);
__FTL_GDI(CreateSolidBrush) HBRUSH CreateSolidBrush(COLORREF color);
__FTL_GDI(CreatePen) HPEN CreatePen(int iStyle, int cWidth, COLORREF color);
__FTL_GDI(SetTextColor) COLORREF SetTextColor(HDC hdc, COLORREF color);
__FTL_GDI(SetBkColor) COLORREF SetBkColor(HDC hdc, COLORREF color);
__FTL_GDI(SetBkMode) int SetBkMode(HDC hdc, int mode);
__FTL_GDI(TextOutA) BOOL TextOutA(HDC hdc, int x, int y, LPCSTR lpString, int c);
__FTL_GDI(TextOutW) BOOL TextOutW(HDC hdc, int x, int y, LPCWSTR lpString, int c);
__FTL_GDI(SetPixel) COLORREF SetPixel(HDC hdc, int x, int y, COLORREF color);
__FTL_GDI(GetPixel) COLORREF GetPixel(HDC hdc, int x, int y);
__FTL_GDI(MoveToEx) BOOL MoveToEx(HDC hdc, int x, int y, LPPOINT lppt);
__FTL_GDI(LineTo) BOOL LineTo(HDC hdc, int x, int y);
__FTL_GDI(Rectangle) BOOL Rectangle(HDC hdc, int left, int top, int right, int bottom);
__FTL_GDI(Ellipse) BOOL Ellipse(HDC hdc, int left, int top, int right, int bottom);
__FTL_GDI(CreateCompatibleDC) HDC CreateCompatibleDC(HDC hdc);
__FTL_GDI(CreateCompatibleBitmap) HBITMAP CreateCompatibleBitmap(HDC hdc, int cx, int cy);
__FTL_GDI(DeleteDC) BOOL DeleteDC(HDC hdc);
__FTL_GDI(BitBlt) BOOL BitBlt(HDC hdc, int x, int y, int cx, int cy, HDC hdcSrc, int x1, int y1, DWORD rop);

// ADVAPI32: the registry.
#define HKEY_CLASSES_ROOT ((HKEY)(ULONG_PTR)((LONG)0x80000000))
#define HKEY_CURRENT_USER ((HKEY)(ULONG_PTR)((LONG)0x80000001))
#define HKEY_LOCAL_MACHINE ((HKEY)(ULONG_PTR)((LONG)0x80000002))
#define HKEY_USERS ((HKEY)(ULONG_PTR)((LONG)0x80000003))
#define KEY_QUERY_VALUE 0x0001
#define KEY_SET_VALUE 0x0002
#define KEY_CREATE_SUB_KEY 0x0004
#define KEY_ENUMERATE_SUB_KEYS 0x0008
#define KEY_WOW64_64KEY 0x0100
#define KEY_READ 0x20019
#define KEY_WRITE 0x20006
#define KEY_ALL_ACCESS 0xF003F
#define REG_NONE 0
#define REG_SZ 1
#define REG_EXPAND_SZ 2
#define REG_BINARY 3
#define REG_DWORD 4
#define REG_MULTI_SZ 7
#define REG_QWORD 11
#define REG_OPTION_NON_VOLATILE 0x00000000L
#define RRF_RT_REG_SZ 0x00000002
#define RRF_RT_REG_DWORD 0x00000010
#define RRF_RT_ANY 0x0000ffff
__FTL_ADV(RegOpenKeyExA) LSTATUS RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired,
    PHKEY phkResult);
__FTL_ADV(RegOpenKeyExW) LSTATUS RegOpenKeyExW(HKEY hKey, LPCWSTR lpSubKey, DWORD ulOptions, REGSAM samDesired,
    PHKEY phkResult);
__FTL_ADV(RegCreateKeyExA) LSTATUS RegCreateKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD Reserved, LPSTR lpClass,
    DWORD dwOptions, REGSAM samDesired, const LPSECURITY_ATTRIBUTES lpSecurityAttributes, PHKEY phkResult,
    LPDWORD lpdwDisposition);
__FTL_ADV(RegCreateKeyExW) LSTATUS RegCreateKeyExW(HKEY hKey, LPCWSTR lpSubKey, DWORD Reserved, LPWSTR lpClass,
    DWORD dwOptions, REGSAM samDesired, const LPSECURITY_ATTRIBUTES lpSecurityAttributes, PHKEY phkResult,
    LPDWORD lpdwDisposition);
__FTL_ADV(RegQueryValueExA) LSTATUS RegQueryValueExA(HKEY hKey, LPCSTR lpValueName, LPDWORD lpReserved,
    LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData);
__FTL_ADV(RegQueryValueExW) LSTATUS RegQueryValueExW(HKEY hKey, LPCWSTR lpValueName, LPDWORD lpReserved,
    LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData);
__FTL_ADV(RegGetValueA) LSTATUS RegGetValueA(HKEY hkey, LPCSTR lpSubKey, LPCSTR lpValue, DWORD dwFlags,
    LPDWORD pdwType, PVOID pvData, LPDWORD pcbData);
__FTL_ADV(RegGetValueW) LSTATUS RegGetValueW(HKEY hkey, LPCWSTR lpSubKey, LPCWSTR lpValue, DWORD dwFlags,
    LPDWORD pdwType, PVOID pvData, LPDWORD pcbData);
__FTL_ADV(RegSetValueExA) LSTATUS RegSetValueExA(HKEY hKey, LPCSTR lpValueName, DWORD Reserved, DWORD dwType,
    const BYTE* lpData, DWORD cbData);
__FTL_ADV(RegSetValueExW) LSTATUS RegSetValueExW(HKEY hKey, LPCWSTR lpValueName, DWORD Reserved, DWORD dwType,
    const BYTE* lpData, DWORD cbData);
__FTL_ADV(RegDeleteValueA) LSTATUS RegDeleteValueA(HKEY hKey, LPCSTR lpValueName);
__FTL_ADV(RegDeleteValueW) LSTATUS RegDeleteValueW(HKEY hKey, LPCWSTR lpValueName);
__FTL_ADV(RegEnumKeyExA) LSTATUS RegEnumKeyExA(HKEY hKey, DWORD dwIndex, LPSTR lpName, LPDWORD lpcchName,
    LPDWORD lpReserved, LPSTR lpClass, LPDWORD lpcchClass, PFILETIME lpftLastWriteTime);
__FTL_ADV(RegEnumKeyExW) LSTATUS RegEnumKeyExW(HKEY hKey, DWORD dwIndex, LPWSTR lpName, LPDWORD lpcchName,
    LPDWORD lpReserved, LPWSTR lpClass, LPDWORD lpcchClass, PFILETIME lpftLastWriteTime);
__FTL_ADV(RegCloseKey) LSTATUS RegCloseKey(HKEY hKey);
__FTL_ADV(GetUserNameA) BOOL GetUserNameA(LPSTR lpBuffer, LPDWORD pcbBuffer);
__FTL_ADV(GetUserNameW) BOOL GetUserNameW(LPWSTR lpBuffer, LPDWORD pcbBuffer);

// SHELL32.
__FTL_SH32(ShellExecuteA) HINSTANCE ShellExecuteA(HWND hwnd, LPCSTR lpOperation, LPCSTR lpFile, LPCSTR lpParameters,
    LPCSTR lpDirectory, INT nShowCmd);
__FTL_SH32(ShellExecuteW) HINSTANCE ShellExecuteW(HWND hwnd, LPCWSTR lpOperation, LPCWSTR lpFile,
    LPCWSTR lpParameters, LPCWSTR lpDirectory, INT nShowCmd);
__FTL_SH32(CommandLineToArgvW) LPWSTR* CommandLineToArgvW(LPCWSTR lpCmdLine, int* pNumArgs);

// Calling an address that Windows gave (GetProcAddress): declare a caller for its signature once,
//   FTL_WINAPI_CALLER(int, call_box, HWND, LPCSTR, LPCSTR, UINT);
// then call it with the address first: call_box(fp, NULL, "text", "caption", MB_OK).
#define FTL_WINAPI_CALLER(ret, name, ...) __attribute__((import_module("*"), import_name(#name))) ret name(void* __fn, __VA_ARGS__)

// Names without A or W follow UNICODE, as in the Windows SDK.
#ifdef UNICODE
#define __FTL_AW(n) n##W
#else
#define __FTL_AW(n) n##A
#endif
#define CreateProcess __FTL_AW(CreateProcess)
#define GetStartupInfo __FTL_AW(GetStartupInfo)
#define STARTUPINFO __FTL_AW(STARTUPINFO)
#define LPSTARTUPINFO __FTL_AW(LPSTARTUPINFO)
#define CreateEvent __FTL_AW(CreateEvent)
#define CreateMutex __FTL_AW(CreateMutex)
#define CreateSemaphore __FTL_AW(CreateSemaphore)
#define GetComputerName __FTL_AW(GetComputerName)
#define GetSystemDirectory __FTL_AW(GetSystemDirectory)
#define GetWindowsDirectory __FTL_AW(GetWindowsDirectory)
#define OutputDebugString __FTL_AW(OutputDebugString)
#define GetCommandLine __FTL_AW(GetCommandLine)
#define GetEnvironmentVariable __FTL_AW(GetEnvironmentVariable)
#define SetEnvironmentVariable __FTL_AW(SetEnvironmentVariable)
#define ExpandEnvironmentStrings __FTL_AW(ExpandEnvironmentStrings)
#define GetModuleHandle __FTL_AW(GetModuleHandle)
#define GetModuleFileName __FTL_AW(GetModuleFileName)
#define LoadLibrary __FTL_AW(LoadLibrary)
#define LoadLibraryEx __FTL_AW(LoadLibraryEx)
#define CreateFile __FTL_AW(CreateFile)
#define DeleteFile __FTL_AW(DeleteFile)
#define CopyFile __FTL_AW(CopyFile)
#define MoveFile __FTL_AW(MoveFile)
#define MoveFileEx __FTL_AW(MoveFileEx)
#define CreateDirectory __FTL_AW(CreateDirectory)
#define RemoveDirectory __FTL_AW(RemoveDirectory)
#define GetFileAttributes __FTL_AW(GetFileAttributes)
#define SetFileAttributes __FTL_AW(SetFileAttributes)
#define WIN32_FIND_DATA __FTL_AW(WIN32_FIND_DATA)
#define PWIN32_FIND_DATA __FTL_AW(PWIN32_FIND_DATA)
#define LPWIN32_FIND_DATA __FTL_AW(LPWIN32_FIND_DATA)
#define FindFirstFile __FTL_AW(FindFirstFile)
#define FindNextFile __FTL_AW(FindNextFile)
#define GetCurrentDirectory __FTL_AW(GetCurrentDirectory)
#define SetCurrentDirectory __FTL_AW(SetCurrentDirectory)
#define GetFullPathName __FTL_AW(GetFullPathName)
#define GetTempPath __FTL_AW(GetTempPath)
#define GetTempFileName __FTL_AW(GetTempFileName)
#define CreateFileMapping __FTL_AW(CreateFileMapping)
#define WriteConsole __FTL_AW(WriteConsole)
#define ReadConsole __FTL_AW(ReadConsole)
#define SetConsoleTitle __FTL_AW(SetConsoleTitle)
#define lstrlen __FTL_AW(lstrlen)
#define lstrcmp __FTL_AW(lstrcmp)
#define lstrcmpi __FTL_AW(lstrcmpi)
#define lstrcpy __FTL_AW(lstrcpy)
#define lstrcpyn __FTL_AW(lstrcpyn)
#define lstrcat __FTL_AW(lstrcat)
#define FormatMessage __FTL_AW(FormatMessage)
#define MessageBox __FTL_AW(MessageBox)
#define FindWindow __FTL_AW(FindWindow)
#define GetWindowText __FTL_AW(GetWindowText)
#define GetWindowTextLength __FTL_AW(GetWindowTextLength)
#define SetWindowText __FTL_AW(SetWindowText)
#define GetClassName __FTL_AW(GetClassName)
#define WNDCLASS __FTL_AW(WNDCLASS)
#define WNDCLASSEX __FTL_AW(WNDCLASSEX)
#define RegisterClass __FTL_AW(RegisterClass)
#define RegisterClassEx __FTL_AW(RegisterClassEx)
#define UnregisterClass __FTL_AW(UnregisterClass)
#define CreateWindowEx __FTL_AW(CreateWindowEx)
#define CreateWindow __FTL_AW(CreateWindow)
#define GetWindowLongPtr __FTL_AW(GetWindowLongPtr)
#define SetWindowLongPtr __FTL_AW(SetWindowLongPtr)
#define GetMessage __FTL_AW(GetMessage)
#define PeekMessage __FTL_AW(PeekMessage)
#define DispatchMessage __FTL_AW(DispatchMessage)
#define PostMessage __FTL_AW(PostMessage)
#define SendMessage __FTL_AW(SendMessage)
#define PostThreadMessage __FTL_AW(PostThreadMessage)
#define DefWindowProc __FTL_AW(DefWindowProc)
#define LoadCursor __FTL_AW(LoadCursor)
#define LoadIcon __FTL_AW(LoadIcon)
#define DrawText __FTL_AW(DrawText)
#define TextOut __FTL_AW(TextOut)
#define RegOpenKeyEx __FTL_AW(RegOpenKeyEx)
#define RegCreateKeyEx __FTL_AW(RegCreateKeyEx)
#define RegQueryValueEx __FTL_AW(RegQueryValueEx)
#define RegGetValue __FTL_AW(RegGetValue)
#define RegSetValueEx __FTL_AW(RegSetValueEx)
#define RegDeleteValue __FTL_AW(RegDeleteValue)
#define RegEnumKeyEx __FTL_AW(RegEnumKeyEx)
#define GetUserName __FTL_AW(GetUserName)
#define ShellExecute __FTL_AW(ShellExecute)
#define MAKEINTRESOURCE __FTL_AW(MAKEINTRESOURCE)

#ifdef __cplusplus
}
#endif
#include <__ftl_winapi_ext.h>
#include <__ftl_rcdefs.h>
#endif

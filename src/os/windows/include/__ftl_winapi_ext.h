// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// More of windows.h: USER32, GDI32, KERNEL32 and ADVAPI32 (services, tokens, security), included by windows.h.
// Generated from the Windows SDK (declarations only); each function is imported from its DLL by name.
#ifndef __FTL___FTL_WINAPI_EXT_H
#define __FTL___FTL_WINAPI_EXT_H
#include <guiddef.h>
#ifdef __cplusplus
extern "C" {
#endif
#define ATTACH_PARENT_PROCESS ((DWORD)-1)
__attribute__((import_module("USER32.dll"), import_name("AdjustWindowRectExForDpi"))) BOOL
WINAPI
AdjustWindowRectExForDpi(
     LPRECT lpRect,
     DWORD dwStyle,
     BOOL bMenu,
     DWORD dwExStyle,
     UINT dpi);
__attribute__((import_module("USER32.dll"), import_name("AppendMenuA"))) BOOL
WINAPI
AppendMenuA(
     HMENU hMenu,
     UINT uFlags,
     UINT_PTR uIDNewItem,
     LPCSTR lpNewItem);
#define BST_CHECKED        0x0001
#define BST_UNCHECKED      0x0000
#define CB_ADDSTRING                0x0143
#define CB_GETCURSEL                0x0147
#define CB_SETCURSEL                0x014E
#define CLR_INVALID     0xFFFFFFFF
#define COLOR_WINDOWTEXT        8
typedef LONG_PTR            LPARAM;
typedef struct tagCREATESTRUCTW {
    LPVOID      lpCreateParams;
    HINSTANCE   hInstance;
    HMENU       hMenu;
    HWND        hwndParent;
    int         cy;
    int         cx;
    int         y;
    int         x;
    LONG        style;
    LPCWSTR     lpszName;
    LPCWSTR     lpszClass;
    DWORD       dwExStyle;
} CREATESTRUCTW, *LPCREATESTRUCTW;
DECLARE_HANDLE(HHOOK);
typedef LRESULT (CALLBACK* HOOKPROC)(int code, WPARAM wParam, LPARAM lParam);
__attribute__((import_module("USER32.dll"), import_name("CallNextHookEx"))) LRESULT
WINAPI
CallNextHookEx(
     HHOOK hhk,
     int nCode,
     WPARAM wParam,
     LPARAM lParam);
DECLARE_HANDLE(SC_HANDLE);
__attribute__((import_module("ADVAPI32.dll"), import_name("ChangeServiceConfig2A"))) BOOL
WINAPI
ChangeServiceConfig2A(
            SC_HANDLE    hService,
            DWORD        dwInfoLevel,
        LPVOID       lpInfo
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("ChangeServiceConfigA"))) BOOL
WINAPI
ChangeServiceConfigA(
            SC_HANDLE    hService,
            DWORD        dwServiceType,
            DWORD        dwStartType,
            DWORD        dwErrorControl,
        LPCSTR     lpBinaryPathName,
        LPCSTR     lpLoadOrderGroup,
       LPDWORD      lpdwTagId,
        LPCSTR     lpDependencies,
        LPCSTR     lpServiceStartName,
        LPCSTR     lpPassword,
        LPCSTR     lpDisplayName
    );
__attribute__((import_module("USER32.dll"), import_name("CheckDlgButton"))) BOOL
WINAPI
CheckDlgButton(
     HWND hDlg,
     int nIDButton,
     UINT uCheck);
__attribute__((import_module("USER32.dll"), import_name("CheckRadioButton"))) BOOL
WINAPI
CheckRadioButton(
     HWND hDlg,
     int nIDFirstButton,
     int nIDLastButton,
     int nIDCheckButton);
__attribute__((import_module("ADVAPI32.dll"), import_name("CloseServiceHandle"))) BOOL
WINAPI
CloseServiceHandle(
            SC_HANDLE   hSCObject
    );
typedef struct _SERVICE_STATUS {
    DWORD   dwServiceType;
    DWORD   dwCurrentState;
    DWORD   dwControlsAccepted;
    DWORD   dwWin32ExitCode;
    DWORD   dwServiceSpecificExitCode;
    DWORD   dwCheckPoint;
    DWORD   dwWaitHint;
} SERVICE_STATUS, *LPSERVICE_STATUS;
__attribute__((import_module("ADVAPI32.dll"), import_name("ControlService"))) BOOL
WINAPI
ControlService(
            SC_HANDLE           hService,
            DWORD               dwControl,
           LPSERVICE_STATUS    lpServiceStatus
    );
typedef unsigned __int64 ULONG64, *PULONG64;
typedef INT_PTR (CALLBACK* DLGPROC)(HWND, UINT, WPARAM, LPARAM);
__attribute__((import_module("USER32.dll"), import_name("CreateDialogParamA"))) HWND
WINAPI
CreateDialogParamA(
     HINSTANCE hInstance,
     LPCSTR lpTemplateName,
     HWND hWndParent,
     DLGPROC lpDialogFunc,
     LPARAM dwInitParam);
typedef unsigned char       BYTE;
typedef char CHAR;
#define LF_FACESIZE         32
typedef struct tagLOGFONTA
{
    LONG      lfHeight;
    LONG      lfWidth;
    LONG      lfEscapement;
    LONG      lfOrientation;
    LONG      lfWeight;
    BYTE      lfItalic;
    BYTE      lfUnderline;
    BYTE      lfStrikeOut;
    BYTE      lfCharSet;
    BYTE      lfOutPrecision;
    BYTE      lfClipPrecision;
    BYTE      lfQuality;
    BYTE      lfPitchAndFamily;
    CHAR      lfFaceName[LF_FACESIZE];
} LOGFONTA, *PLOGFONTA, NEAR *NPLOGFONTA, FAR *LPLOGFONTA;
__attribute__((import_module("GDI32.dll"), import_name("CreateFontIndirectA"))) HFONT   WINAPI CreateFontIndirectA(  CONST LOGFONTA *lplf);
__attribute__((import_module("KERNEL32.dll"), import_name("CreateIoCompletionPort"))) HANDLE
WINAPI
CreateIoCompletionPort(
     HANDLE FileHandle,
     HANDLE ExistingCompletionPort,
     ULONG_PTR CompletionKey,
     DWORD NumberOfConcurrentThreads
    );
__attribute__((import_module("USER32.dll"), import_name("CreatePopupMenu"))) HMENU
WINAPI
CreatePopupMenu(
    VOID);
__attribute__((import_module("ADVAPI32.dll"), import_name("CreateServiceA"))) SC_HANDLE
WINAPI
CreateServiceA(
            SC_HANDLE    hSCManager,
            LPCSTR     lpServiceName,
        LPCSTR     lpDisplayName,
            DWORD        dwDesiredAccess,
            DWORD        dwServiceType,
            DWORD        dwStartType,
            DWORD        dwErrorControl,
        LPCSTR     lpBinaryPathName,
        LPCSTR     lpLoadOrderGroup,
       LPDWORD      lpdwTagId,
        LPCSTR     lpDependencies,
        LPCSTR     lpServiceStartName,
        LPCSTR     lpPassword
    );
typedef void *PVOID;
#define DACL_SECURITY_INFORMATION                   (0x00000004L)
#define DM_SETDEFID         (WM_USER+1)
#define DNS_REQUEST_PENDING              9506L
typedef unsigned short      WORD;
typedef __int64 LONGLONG;
DECLARE_HANDLE(DPI_AWARENESS_CONTEXT);
#define DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2  ((DPI_AWARENESS_CONTEXT)-4)
typedef struct tagDRAWITEMSTRUCT {
    UINT        CtlType;
    UINT        CtlID;
    UINT        itemID;
    UINT        itemAction;
    UINT        itemState;
    HWND        hwndItem;
    HDC         hDC;
    RECT        rcItem;
    ULONG_PTR   itemData;
} DRAWITEMSTRUCT, NEAR *PDRAWITEMSTRUCT, FAR *LPDRAWITEMSTRUCT;
#define DT_BOTTOM                   0x00000008
#define DT_END_ELLIPSIS             0x00008000
#define DT_NOPREFIX                 0x00000800
#define DT_TOP                      0x00000000
#define DWLP_MSGRESULT  0
#define DWLP_DLGPROC    DWLP_MSGRESULT + sizeof(LRESULT)
#define DWLP_USER       DWLP_DLGPROC + sizeof(DLGPROC)
#define _HRESULT_TYPEDEF_(_sc) ((HRESULT)_sc)
#define DXGI_ERROR_DEVICE_REMOVED        _HRESULT_TYPEDEF_(0x887A0005L)
#define DXGI_ERROR_DEVICE_RESET          _HRESULT_TYPEDEF_(0x887A0007L)
#define DXGI_ERROR_NOT_FOUND             _HRESULT_TYPEDEF_(0x887A0002L)
__attribute__((import_module("ADVAPI32.dll"), import_name("DeleteService"))) BOOL
WINAPI
DeleteService(
            SC_HANDLE   hService
    );
__attribute__((import_module("USER32.dll"), import_name("DestroyMenu"))) BOOL
WINAPI
DestroyMenu(
     HMENU hMenu);
__attribute__((import_module("USER32.dll"), import_name("DialogBoxParamA"))) INT_PTR
WINAPI
DialogBoxParamA(
     HINSTANCE hInstance,
     LPCSTR lpTemplateName,
     HWND hWndParent,
     DLGPROC lpDialogFunc,
     LPARAM dwInitParam);
__attribute__((import_module("USER32.dll"), import_name("DrawFocusRect"))) BOOL
WINAPI
DrawFocusRect(
     HDC hDC,
     CONST RECT * lprc);
#define EM_REPLACESEL           0x00C2
#define EM_SCROLLCARET          0x00B7
#define EM_SETSEL               0x00B1
#define ERROR_BUFFER_OVERFLOW            111L
#define ERROR_CANCELLED                  1223L
#define ERROR_SERVICE_ALREADY_RUNNING    1056L
__attribute__((import_module("USER32.dll"), import_name("EnableWindow"))) BOOL
WINAPI
EnableWindow(
     HWND hWnd,
     BOOL bEnable);
__attribute__((import_module("USER32.dll"), import_name("EndDialog"))) BOOL
WINAPI
EndDialog(
     HWND hDlg,
     INT_PTR nResult);
#define FW_SEMIBOLD         600
#define GET_WHEEL_DELTA_WPARAM(wParam)  ((short)HIWORD(wParam))
typedef unsigned __int64 ULONGLONG;
typedef int INT;
typedef unsigned char       UINT8, *PUINT8;
typedef WCHAR *PWCHAR, *LPWCH, *PWCH;
typedef unsigned int        UINT32, *PUINT32;
typedef CHAR *PCHAR, *LPCH, *PCH;
#define DUMMYSTRUCTNAME
#define DUMMYUNIONNAME
__attribute__((import_module("USER32.dll"), import_name("GetDlgCtrlID"))) int
WINAPI
GetDlgCtrlID(
     HWND hWnd);
__attribute__((import_module("USER32.dll"), import_name("GetDlgItem"))) HWND
WINAPI
GetDlgItem(
     HWND hDlg,
     int nIDDlgItem);
__attribute__((import_module("USER32.dll"), import_name("GetDlgItemTextA"))) UINT
WINAPI
GetDlgItemTextA(
     HWND hDlg,
     int nIDDlgItem,
     LPSTR lpString,
     int cchMax);
__attribute__((import_module("USER32.dll"), import_name("GetDpiForSystem"))) UINT
WINAPI
GetDpiForSystem(
    VOID);
__attribute__((import_module("USER32.dll"), import_name("GetDpiForWindow"))) UINT
WINAPI
GetDpiForWindow(
     HWND hwnd);
typedef struct tagMONITORINFO
{
    DWORD   cbSize;
    RECT    rcMonitor;
    RECT    rcWork;
    DWORD   dwFlags;
} MONITORINFO, *LPMONITORINFO;
__attribute__((import_module("USER32.dll"), import_name("GetMonitorInfoA"))) BOOL
WINAPI
GetMonitorInfoA(
     HMONITOR hMonitor,
     LPMONITORINFO lpmi);
__attribute__((import_module("GDI32.dll"), import_name("GetObjectA"))) int   WINAPI GetObjectA( HANDLE h,  int c,  LPVOID pv);
__attribute__((import_module("KERNEL32.dll"), import_name("GetProcessTimes"))) BOOL
WINAPI
GetProcessTimes(
     HANDLE hProcess,
     LPFILETIME lpCreationTime,
     LPFILETIME lpExitTime,
     LPFILETIME lpKernelTime,
     LPFILETIME lpUserTime
    );
typedef struct _OVERLAPPED_ENTRY {
    ULONG_PTR lpCompletionKey;
    LPOVERLAPPED lpOverlapped;
    ULONG_PTR Internal;
    DWORD dwNumberOfBytesTransferred;
} OVERLAPPED_ENTRY, *LPOVERLAPPED_ENTRY;
__attribute__((import_module("KERNEL32.dll"), import_name("GetQueuedCompletionStatusEx"))) BOOL
WINAPI
GetQueuedCompletionStatusEx(
     HANDLE CompletionPort,
     LPOVERLAPPED_ENTRY lpCompletionPortEntries,
     ULONG ulCount,
     PULONG ulNumEntriesRemoved,
     DWORD dwMilliseconds,
     BOOL fAlertable
    );
typedef PVOID PSECURITY_DESCRIPTOR;
typedef struct _ACL {
    BYTE  AclRevision;
    BYTE  Sbz1;
    WORD   AclSize;
    WORD   AceCount;
    WORD   Sbz2;
} ACL;
typedef ACL *PACL;
__attribute__((import_module("ADVAPI32.dll"), import_name("GetSecurityDescriptorDacl"))) BOOL
WINAPI
GetSecurityDescriptorDacl(
     PSECURITY_DESCRIPTOR pSecurityDescriptor,
     LPBOOL lpbDaclPresent,
     PACL* pDacl,
     LPBOOL lpbDaclDefaulted
    );
__attribute__((import_module("USER32.dll"), import_name("GetSysColor"))) DWORD
WINAPI
GetSysColor(
     int nIndex);
typedef enum _TOKEN_INFORMATION_CLASS {
    TokenUser = 1,
    TokenGroups,
    TokenPrivileges,
    TokenOwner,
    TokenPrimaryGroup,
    TokenDefaultDacl,
    TokenSource,
    TokenType,
    TokenImpersonationLevel,
    TokenStatistics,
    TokenRestrictedSids,
    TokenSessionId,
    TokenGroupsAndPrivileges,
    TokenSessionReference,
    TokenSandBoxInert,
    TokenAuditPolicy,
    TokenOrigin,
    TokenElevationType,
    TokenLinkedToken,
    TokenElevation,
    TokenHasRestrictions,
    TokenAccessInformation,
    TokenVirtualizationAllowed,
    TokenVirtualizationEnabled,
    TokenIntegrityLevel,
    TokenUIAccess,
    TokenMandatoryPolicy,
    TokenLogonSid,
    TokenIsAppContainer,
    TokenCapabilities,
    TokenAppContainerSid,
    TokenAppContainerNumber,
    TokenUserClaimAttributes,
    TokenDeviceClaimAttributes,
    TokenRestrictedUserClaimAttributes,
    TokenRestrictedDeviceClaimAttributes,
    TokenDeviceGroups,
    TokenRestrictedDeviceGroups,
    TokenSecurityAttributes,
    TokenIsRestricted,
    TokenProcessTrustLevel,
    TokenPrivateNameSpace,
    TokenSingletonAttributes,
    TokenBnoIsolation,
    TokenChildProcessFlags,
    TokenIsLessPrivilegedAppContainer,
    TokenIsSandboxed,
    TokenIsAppSilo,
    TokenLoggingInformation,
    TokenLearningMode,
    TokenIsSystemManagedAdmin,
    TokenIsInstaller,
    TokenHasTamperProtection,
    TokenAppIdentitySid,
    TokenAppInstanceSid,
    TokenAppSuiteSid,
    TokenEntitlements,
    TokenAgentId,
    MaxTokenInfoClass  
} TOKEN_INFORMATION_CLASS, *PTOKEN_INFORMATION_CLASS;
__attribute__((import_module("ADVAPI32.dll"), import_name("GetTokenInformation"))) BOOL
WINAPI
GetTokenInformation(
     HANDLE TokenHandle,
     TOKEN_INFORMATION_CLASS TokenInformationClass,
     LPVOID TokenInformation,
     DWORD TokenInformationLength,
     PDWORD ReturnLength
    );
#define HC_ACTION           0
#define HTCLIENT            1
#define ICON_BIG            1
#define ICON_SMALL          0
__attribute__((import_module("USER32.dll"), import_name("IsClipboardFormatAvailable"))) BOOL
WINAPI
IsClipboardFormatAvailable(
     UINT format);
__attribute__((import_module("USER32.dll"), import_name("IsDialogMessageW"))) BOOL
WINAPI
IsDialogMessageW(
     HWND hDlg,
     LPMSG lpMsg);
__attribute__((import_module("USER32.dll"), import_name("IsDlgButtonChecked"))) UINT
WINAPI
IsDlgButtonChecked(
     HWND hDlg,
     int nIDButton);
__attribute__((import_module("USER32.dll"), import_name("IsWindowEnabled"))) BOOL
WINAPI
IsWindowEnabled(
     HWND hWnd);
typedef struct tagKBDLLHOOKSTRUCT {
    DWORD   vkCode;
    DWORD   scanCode;
    DWORD   flags;
    DWORD   time;
    ULONG_PTR dwExtraInfo;
} KBDLLHOOKSTRUCT, FAR *LPKBDLLHOOKSTRUCT, *PKBDLLHOOKSTRUCT;
#define LBN_SELCHANGE       1
#define LB_ADDSTRING            0x0180
#define LB_GETCURSEL            0x0188
#define LB_RESETCONTENT         0x0184
#define LB_SETCURSEL            0x0186
#define LB_SETITEMHEIGHT        0x01A0
#define KF_EXTENDED       0x0100
#define LLKHF_EXTENDED       (KF_EXTENDED >> 8)
#define LOAD_LIBRARY_SEARCH_SYSTEM32        0x00000800
#define MAPVK_VSC_TO_VK_EX  (3)
#define MB_DEFBUTTON2               0x00000100L
typedef struct tagMEASUREITEMSTRUCT {
    UINT       CtlType;
    UINT       CtlID;
    UINT       itemID;
    UINT       itemWidth;
    UINT       itemHeight;
    ULONG_PTR  itemData;
} MEASUREITEMSTRUCT, NEAR *PMEASUREITEMSTRUCT, FAR *LPMEASUREITEMSTRUCT;
#define MF_SEPARATOR        0x00000800L
#define MF_STRING           0x00000000L
#ifndef SECURITY_SQOS_PRESENT
#define SECURITY_ANONYMOUS          0x00000000
#define SECURITY_IDENTIFICATION     0x00010000
#define SECURITY_IMPERSONATION      0x00020000
#define SECURITY_DELEGATION         0x00030000
#define SECURITY_CONTEXT_TRACKING   0x00040000
#define SECURITY_EFFECTIVE_ONLY     0x00080000
#define SECURITY_SQOS_PRESENT       0x00100000
#define SECURITY_VALID_SQOS_FLAGS   0x001F0000
#endif
#define CCHDEVICENAME 32
#ifdef __cplusplus
typedef struct tagMONITORINFOEXA : public tagMONITORINFO
{
#else
typedef struct tagMONITORINFOEXA
{
    DWORD       cbSize;
    RECT        rcMonitor;
    RECT        rcWork;
    DWORD       dwFlags;
#endif
    CHAR        szDevice[CCHDEVICENAME];
} MONITORINFOEXA, *LPMONITORINFOEXA;
#define MONITOR_DEFAULTTOPRIMARY    0x00000001
__attribute__((import_module("USER32.dll"), import_name("MapDialogRect"))) BOOL
WINAPI
MapDialogRect(
     HWND hDlg,
     LPRECT lpRect);
__attribute__((import_module("USER32.dll"), import_name("MapVirtualKeyW"))) UINT
WINAPI
MapVirtualKeyW(
     UINT uCode,
     UINT uMapType);
__attribute__((import_module("USER32.dll"), import_name("MonitorFromWindow"))) HMONITOR
WINAPI
MonitorFromWindow(
     HWND hwnd,
     DWORD dwFlags);
__attribute__((import_module("KERNEL32.dll"), import_name("MulDiv"))) int
WINAPI
MulDiv(
     int nNumber,
     int nNumerator,
     int nDenominator
    );
typedef struct tagNMHDR
{
    HWND      hwndFrom;
    UINT_PTR  idFrom;
    UINT      code;         
}   NMHDR;
#define ODS_FOCUS       0x0010
#define ODS_SELECTED    0x0001
typedef HANDLE *PHANDLE;
__attribute__((import_module("ADVAPI32.dll"), import_name("OpenProcessToken"))) BOOL
WINAPI
OpenProcessToken(
     HANDLE ProcessHandle,
     DWORD DesiredAccess,
     PHANDLE TokenHandle
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("OpenSCManagerA"))) SC_HANDLE
WINAPI
OpenSCManagerA(
            LPCSTR                lpMachineName,
            LPCSTR                lpDatabaseName,
                DWORD                   dwDesiredAccess
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("OpenServiceA"))) SC_HANDLE
WINAPI
OpenServiceA(
                SC_HANDLE               hSCManager,
                LPCSTR                lpServiceName,
                DWORD                   dwDesiredAccess
    );
#define PROTECTED_DACL_SECURITY_INFORMATION         (0x80000000L)
__attribute__((import_module("KERNEL32.dll"), import_name("PostQueuedCompletionStatus"))) BOOL
WINAPI
PostQueuedCompletionStatus(
     HANDLE CompletionPort,
     DWORD dwNumberOfBytesTransferred,
     ULONG_PTR dwCompletionKey,
     LPOVERLAPPED lpOverlapped
    );
typedef struct _QUERY_SERVICE_CONFIGA {
    DWORD   dwServiceType;
    DWORD   dwStartType;
    DWORD   dwErrorControl;
    LPSTR   lpBinaryPathName;
    LPSTR   lpLoadOrderGroup;
    DWORD   dwTagId;
    LPSTR   lpDependencies;
    LPSTR   lpServiceStartName;
    LPSTR   lpDisplayName;
} QUERY_SERVICE_CONFIGA, *LPQUERY_SERVICE_CONFIGA;
__attribute__((import_module("ADVAPI32.dll"), import_name("QueryServiceConfigA"))) BOOL
WINAPI
QueryServiceConfigA(
                SC_HANDLE               hService,
    
                    LPQUERY_SERVICE_CONFIGA lpServiceConfig,
                DWORD                   cbBufSize,
               LPDWORD                 pcbBytesNeeded
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("QueryServiceStatus"))) BOOL
WINAPI
QueryServiceStatus(
                SC_HANDLE           hService,
               LPSERVICE_STATUS    lpServiceStatus
    );
__attribute__((import_module("GDI32.dll"), import_name("RoundRect"))) BOOL  WINAPI RoundRect( HDC hdc,  int left,  int top,  int right,  int bottom,  int width,  int height);
#define SC_MANAGER_CONNECT             0x0001
#define SC_MANAGER_CREATE_SERVICE      0x0002
#define SERVICE_AUTO_START             0x00000002
#define SERVICE_CHANGE_CONFIG          0x0002
#define SERVICE_CONFIG_SERVICE_SID_INFO         5
#define SERVICE_CONTROL_STOP                   0x00000001
#define SERVICE_ERROR_NORMAL           0x00000001
#define SERVICE_QUERY_CONFIG           0x0001
#define SERVICE_QUERY_STATUS           0x0004
#define SERVICE_RUNNING                        0x00000004
typedef struct _SERVICE_SID_INFO {
    DWORD       dwServiceSidType;     
} SERVICE_SID_INFO, *LPSERVICE_SID_INFO;
#define SERVICE_SID_TYPE_UNRESTRICTED                           0x00000001
#define SERVICE_START                  0x0010
#define SERVICE_START_PENDING                  0x00000002
#define SERVICE_STOP                   0x0020
#define SERVICE_STOPPED                        0x00000001
#define SERVICE_WIN32_OWN_PROCESS      0x00000010
#define SIZE_MINIMIZED      1
#define SPI_GETWORKAREA             0x0030
#define SWP_NOACTIVATE      0x0010
__attribute__((import_module("USER32.dll"), import_name("SendDlgItemMessageA"))) LRESULT
WINAPI
SendDlgItemMessageA(
     HWND hDlg,
     int nIDDlgItem,
     UINT Msg,
     WPARAM wParam,
     LPARAM lParam);
__attribute__((import_module("USER32.dll"), import_name("SetDlgItemTextA"))) BOOL
WINAPI
SetDlgItemTextA(
     HWND hDlg,
     int nIDDlgItem,
     LPCSTR lpString);
typedef DWORD SECURITY_INFORMATION, *PSECURITY_INFORMATION;
typedef PVOID PSID;
__attribute__((import_module("USER32.dll"), import_name("SetProcessDpiAwarenessContext"))) BOOL
WINAPI
SetProcessDpiAwarenessContext(
     DPI_AWARENESS_CONTEXT value);
__attribute__((import_module("USER32.dll"), import_name("SetWindowsHookExW"))) HHOOK
WINAPI
SetWindowsHookExW(
     int idHook,
     HOOKPROC lpfn,
     HINSTANCE hmod,
     DWORD dwThreadId);
__attribute__((import_module("ADVAPI32.dll"), import_name("StartServiceA"))) BOOL
WINAPI
StartServiceA(
                SC_HANDLE            hService,
                DWORD                dwNumServiceArgs,
    
                    LPCSTR             *lpServiceArgVectors
    );
__attribute__((import_module("USER32.dll"), import_name("SystemParametersInfoA"))) BOOL
WINAPI
SystemParametersInfoA(
     UINT uiAction,
     UINT uiParam,
      PVOID pvParam,
     UINT fWinIni);
#define THREAD_BASE_PRIORITY_LOWRT  15
#define THREAD_PRIORITY_TIME_CRITICAL   THREAD_BASE_PRIORITY_LOWRT
#define TME_LEAVE       0x00000002
typedef struct _TOKEN_ELEVATION {
    DWORD TokenIsElevated;
} TOKEN_ELEVATION, *PTOKEN_ELEVATION;
#define TOKEN_QUERY             (0x0008)
#define TPM_NONOTIFY        0x0080L
#define TPM_RETURNCMD       0x0100L
#define TPM_RIGHTALIGN  0x0008L
#define TPM_TOPALIGN        0x0000L
typedef struct tagTRACKMOUSEEVENT {
    DWORD cbSize;
    DWORD dwFlags;
    HWND  hwndTrack;
    DWORD dwHoverTime;
} TRACKMOUSEEVENT, *LPTRACKMOUSEEVENT;
__attribute__((import_module("USER32.dll"), import_name("TrackMouseEvent"))) BOOL
WINAPI
TrackMouseEvent(
     LPTRACKMOUSEEVENT lpEventTrack);
__attribute__((import_module("USER32.dll"), import_name("TrackPopupMenu"))) BOOL
WINAPI
TrackPopupMenu(
     HMENU hMenu,
     UINT uFlags,
     int x,
     int y,
     int nReserved,
     HWND hWnd,
     CONST RECT *prcRect);
__attribute__((import_module("USER32.dll"), import_name("UnhookWindowsHookEx"))) BOOL
WINAPI
UnhookWindowsHookEx(
     HHOOK hhk);
#define VK_CAPITAL        0x14
#define VK_F24            0x87
#define VK_F4             0x73
#define VK_LCONTROL       0xA2
#define VK_LMENU          0xA4
#define VK_LSHIFT         0xA0
#define VK_LWIN           0x5B
#define VK_RCONTROL       0xA3
#define VK_RMENU          0xA5
#define VK_RSHIFT         0xA1
#define VK_RWIN           0x5C
#define WHEEL_DELTA                     120
#define WH_KEYBOARD_LL     13
#define WMSZ_BOTTOMLEFT     7
#define WMSZ_BOTTOMRIGHT    8
#define WMSZ_LEFT           1
#define WMSZ_RIGHT          2
#define WMSZ_TOP            3
#define WMSZ_TOPLEFT        4
#define WMSZ_TOPRIGHT       5
#define WM_CTLCOLORBTN                  0x0135
#define WM_CTLCOLORSTATIC               0x0138
#define WM_DISPLAYCHANGE                0x007E
#define WM_DPICHANGED                   0x02E0
#define WM_DRAWITEM                     0x002B
#define WM_GETFONT                      0x0031
#define WM_INITDIALOG                   0x0110
#define WM_MEASUREITEM                  0x002C
#define WM_MOUSELEAVE                   0x02A3
#define WM_NOTIFY                       0x004E
#define WM_SETFONT                      0x0030
#define WM_SETICON                      0x0080
#define WM_SETREDRAW                    0x000B
#define WM_SIZING                       0x0214
#define WM_SYSCHAR                      0x0106
typedef INT_PTR (FAR WINAPI *FARPROC)();
typedef short SHORT;
typedef unsigned short      UINT16, *PUINT16;
typedef DWORD ACCESS_MASK;
typedef ACCESS_MASK *PACCESS_MASK;
typedef struct _GENERIC_MAPPING {
    ACCESS_MASK GenericRead;
    ACCESS_MASK GenericWrite;
    ACCESS_MASK GenericExecute;
    ACCESS_MASK GenericAll;
} GENERIC_MAPPING;
typedef GENERIC_MAPPING *PGENERIC_MAPPING;
typedef struct _SID_IDENTIFIER_AUTHORITY {
    BYTE  Value[6];
} SID_IDENTIFIER_AUTHORITY, *PSID_IDENTIFIER_AUTHORITY;
#define ANYSIZE_ARRAY 1
typedef struct _SID {
   BYTE  Revision;
   BYTE  SubAuthorityCount;
   SID_IDENTIFIER_AUTHORITY IdentifierAuthority;
   DWORD SubAuthority[ANYSIZE_ARRAY];
} SID, *PISID;
typedef DWORD   COLORREF;
#define DUMMYUNIONNAME2
typedef struct tagSCROLLINFO
{
    UINT    cbSize;
    UINT    fMask;
    int     nMin;
    int     nMax;
    UINT    nPage;
    int     nPos;
    int     nTrackPos;
}   SCROLLINFO, FAR *LPSCROLLINFO;
typedef enum _NDIS_MEDIUM
{
    NdisMedium802_3,
    NdisMedium802_5,
    NdisMediumFddi,
    NdisMediumWan,
    NdisMediumLocalTalk,
    NdisMediumDix,              
    NdisMediumArcnetRaw,
    NdisMediumArcnet878_2,
    NdisMediumAtm,
    NdisMediumWirelessWan,
    NdisMediumIrda,
    NdisMediumBpc,
    NdisMediumCoWan,
    NdisMedium1394,
    NdisMediumInfiniBand,
    NdisMediumTunnel,
    NdisMediumNative802_11,
    NdisMediumLoopback,

    NdisMediumWiMAX,
    NdisMediumIP,

    NdisMediumMax               
} NDIS_MEDIUM, *PNDIS_MEDIUM;
typedef enum _NDIS_PHYSICAL_MEDIUM
{
    NdisPhysicalMediumUnspecified,
    NdisPhysicalMediumWirelessLan,
    NdisPhysicalMediumCableModem,
    NdisPhysicalMediumPhoneLine,
    NdisPhysicalMediumPowerLine,
    NdisPhysicalMediumDSL,      
    NdisPhysicalMediumFibreChannel,
    NdisPhysicalMedium1394,
    NdisPhysicalMediumWirelessWan,
    NdisPhysicalMediumNative802_11,
    NdisPhysicalMediumBluetooth,
    NdisPhysicalMediumInfiniband,
    NdisPhysicalMediumWiMax,
    NdisPhysicalMediumUWB,
    NdisPhysicalMedium802_3,
    NdisPhysicalMedium802_5,
    NdisPhysicalMediumIrda,
    NdisPhysicalMediumWiredWAN,
    NdisPhysicalMediumWiredCoWan,
    NdisPhysicalMediumOther,
    NdisPhysicalMediumNative802_15_4,
    NdisPhysicalMediumMax       
} NDIS_PHYSICAL_MEDIUM, *PNDIS_PHYSICAL_MEDIUM;
typedef struct tagWINDOWPOS {
    HWND    hwnd;
    HWND    hwndInsertAfter;
    int     x;
    int     y;
    int     cx;
    int     cy;
    UINT    flags;
} WINDOWPOS, *LPWINDOWPOS, *PWINDOWPOS;
typedef struct _PROCESSOR_NUMBER {
    WORD   Group;
    BYTE  Number;
    BYTE  Reserved;
} PROCESSOR_NUMBER, *PPROCESSOR_NUMBER;
typedef unsigned int ULONG32, *PULONG32;
#define ERROR_IO_INCOMPLETE              996L
#define ERROR_OPERATION_ABORTED          995L
#define NULL    0
#define MAXIMUM_WAIT_OBJECTS 64
#define WSA_SECURE_HOST_NOT_FOUND        11032L
#define WSA_IPSEC_NAME_POLICY_ERROR      11033L
#define FACILITY_NT_BIT                 0x10000000
#define HRESULT_FROM_NT(x)      ((HRESULT) ((x) | FACILITY_NT_BIT))
#define ERROR_SMB_GUEST_LOGON_BLOCKED    1272L
#define ERROR_SMB_GUEST_LOGON_BLOCKED_SIGNING_REQUIRED _HRESULT_TYPEDEF_(0xC05D0003L)
#define ERROR_SMB_GUEST_ENCRYPTION_NOT_SUPPORTED _HRESULT_TYPEDEF_(0xC05D0004L)
#define ERROR_NTLM_BLOCKED               1937L
#define ERROR_LOGON_FAILURE              1326L
#define ERROR_INVALID_PASSWORD           86L
#define ERROR_NO_SUCH_USER               1317L
#define ERROR_NO_SUCH_LOGON_SESSION      1312L
#define SEC_E_NO_CREDENTIALS             _HRESULT_TYPEDEF_(0x8009030EL)
#define SEC_E_LOGON_DENIED               _HRESULT_TYPEDEF_(0x8009030CL)
#define SEC_E_NO_CONTEXT                 _HRESULT_TYPEDEF_(0x80090361L)
#define ERROR_DOWNGRADE_DETECTED         1265L
#define SEC_E_DOWNGRADE_DETECTED         _HRESULT_TYPEDEF_(0x80090350L)
#define ERROR_PASSWORD_EXPIRED           1330L
#define ERROR_PASSWORD_MUST_CHANGE       1907L
#define ERROR_AUTHENTICATION_FIREWALL_FAILED 1935L
#define ERROR_ACCOUNT_DISABLED           1331L
#define ERROR_ACCOUNT_RESTRICTION        1327L
#define ERROR_ACCOUNT_LOCKED_OUT         1909L
#define ERROR_ACCOUNT_EXPIRED            1793L
#define ERROR_LOGON_TYPE_NOT_GRANTED     1385L
#define MAXUSHORT   0xffff
__attribute__((import_module("KERNEL32.dll"), import_name("LocalFree"))) HLOCAL
WINAPI
LocalFree(
     HLOCAL hMem
    );
#define IMAGE_BITMAP        0
#define SC_SIZE         0xF000
typedef LPCSTR PCTSTR, LPCTSTR, PCUTSTR, LPCUTSTR;
typedef LPSTR PTSTR, LPTSTR, PUTSTR, LPUTSTR;
#define CB_DELETESTRING             0x0144
typedef DWORD CALID;
#define FIELD_OFFSET(type, field)    ((LONG)(LONG_PTR)&(((type *)0)->field))
#define TYPE_ALIGNMENT( t ) __alignof(t)
#define MAX_NATURAL_ALIGNMENT sizeof(ULONGLONG)
#define MAXULONG    0xffffffff
#define RTL_BITS_OF(sizeOfArg) (sizeof(sizeOfArg) * 8)
#define NT_SUCCESS(Status) (((NTSTATUS)(Status)) >= 0)
#define NDIS_IF_MAX_STRING_SIZE IF_MAX_STRING_SIZE
typedef unsigned __int64    UINT64, *PUINT64;
typedef signed __int64      INT64, *PINT64;
typedef signed int LONG32, *PLONG32;
typedef unsigned int DWORD32, *PDWORD32;
typedef signed int          INT32, *PINT32;
typedef LONG_PTR SSIZE_T, *PSSIZE_T;
typedef  CONST CHAR *PCZZSTR;
typedef  CHAR *PZZSTR;
typedef  WCHAR *PZZWSTR;
typedef  CONST WCHAR *PCZZWSTR;
typedef struct _LUID {
    DWORD LowPart;
    LONG HighPart;
} LUID, *PLUID;
#define SDDL_REVISION_1     1
#define SDDL_REVISION       SDDL_REVISION_1
#define SDDL_OWNER                          TEXT("O")
#define SDDL_GROUP                          TEXT("G")
#define SDDL_DACL                           TEXT("D")
#define SDDL_SACL                           TEXT("S")
#define SDDL_PROTECTED                      TEXT("P")
#define SDDL_AUTO_INHERIT_REQ               TEXT("AR")
#define SDDL_AUTO_INHERITED                 TEXT("AI")
#define SDDL_NULL_ACL                       TEXT("NO_ACCESS_CONTROL")
#define SDDL_ACCESS_ALLOWED                 TEXT("A")
#define SDDL_ACCESS_DENIED                  TEXT("D")
#define SDDL_OBJECT_ACCESS_ALLOWED          TEXT("OA")
#define SDDL_OBJECT_ACCESS_DENIED           TEXT("OD")
#define SDDL_AUDIT                          TEXT("AU")
#define SDDL_ALARM                          TEXT("AL")
#define SDDL_OBJECT_AUDIT                   TEXT("OU")
#define SDDL_OBJECT_ALARM                   TEXT("OL")
#define SDDL_MANDATORY_LABEL                TEXT("ML")
#define SDDL_PROCESS_TRUST_LABEL            TEXT("TL")
#define SDDL_CALLBACK_ACCESS_ALLOWED        TEXT("XA")
#define SDDL_CALLBACK_ACCESS_DENIED         TEXT("XD")
#define SDDL_RESOURCE_ATTRIBUTE             TEXT("RA")
#define SDDL_SCOPED_POLICY_ID               TEXT("SP")
#define SDDL_CALLBACK_AUDIT                 TEXT("XU")
#define SDDL_CALLBACK_OBJECT_ACCESS_ALLOWED TEXT("ZA")
#define SDDL_ACCESS_FILTER                  TEXT("FL")
#define SDDL_INT                            TEXT("TI")
#define SDDL_UINT                           TEXT("TU")
#define SDDL_WSTRING                        TEXT("TS")
#define SDDL_SID                            TEXT("TD")
#define SDDL_BLOB                           TEXT("TX")
#define SDDL_BOOLEAN                        TEXT("TB")
#define SDDL_CONTAINER_INHERIT              TEXT("CI")
#define SDDL_OBJECT_INHERIT                 TEXT("OI")
#define SDDL_NO_PROPAGATE                   TEXT("NP")
#define SDDL_INHERIT_ONLY                   TEXT("IO")
#define SDDL_INHERITED                      TEXT("ID")
#define SDDL_CRITICAL                       TEXT("CR")
#define SDDL_TRUST_PROTECTED_FILTER         TEXT("TP")
#define SDDL_AUDIT_SUCCESS                  TEXT("SA")
#define SDDL_AUDIT_FAILURE                  TEXT("FA")
#define SDDL_READ_PROPERTY                  TEXT("RP")
#define SDDL_WRITE_PROPERTY                 TEXT("WP")
#define SDDL_CREATE_CHILD                   TEXT("CC")
#define SDDL_DELETE_CHILD                   TEXT("DC")
#define SDDL_LIST_CHILDREN                  TEXT("LC")
#define SDDL_SELF_WRITE                     TEXT("SW")
#define SDDL_LIST_OBJECT                    TEXT("LO")
#define SDDL_DELETE_TREE                    TEXT("DT")
#define SDDL_CONTROL_ACCESS                 TEXT("CR")
#define SDDL_READ_CONTROL                   TEXT("RC")
#define SDDL_WRITE_DAC                      TEXT("WD")
#define SDDL_WRITE_OWNER                    TEXT("WO")
#define SDDL_STANDARD_DELETE                TEXT("SD")
#define SDDL_GENERIC_ALL                    TEXT("GA")
#define SDDL_GENERIC_READ                   TEXT("GR")
#define SDDL_GENERIC_WRITE                  TEXT("GW")
#define SDDL_GENERIC_EXECUTE                TEXT("GX")
#define SDDL_FILE_ALL                       TEXT("FA")
#define SDDL_FILE_READ                      TEXT("FR")
#define SDDL_FILE_WRITE                     TEXT("FW")
#define SDDL_FILE_EXECUTE                   TEXT("FX")
#define SDDL_KEY_ALL                        TEXT("KA")
#define SDDL_KEY_READ                       TEXT("KR")
#define SDDL_KEY_WRITE                      TEXT("KW")
#define SDDL_KEY_EXECUTE                    TEXT("KX")
#define SDDL_NO_WRITE_UP                    TEXT("NW")
#define SDDL_NO_READ_UP                     TEXT("NR")
#define SDDL_NO_EXECUTE_UP                  TEXT("NX")
#define SDDL_ALIAS_SIZE                     2
#define SDDL_DOMAIN_ADMINISTRATORS          TEXT("DA")
#define SDDL_DOMAIN_GUESTS                  TEXT("DG")
#define SDDL_DOMAIN_USERS                   TEXT("DU")
#define SDDL_ENTERPRISE_DOMAIN_CONTROLLERS  TEXT("ED")
#define SDDL_DOMAIN_DOMAIN_CONTROLLERS      TEXT("DD")
#define SDDL_DOMAIN_COMPUTERS               TEXT("DC")
#define SDDL_BUILTIN_ADMINISTRATORS         TEXT("BA")
#define SDDL_BUILTIN_GUESTS                 TEXT("BG")
#define SDDL_BUILTIN_USERS                  TEXT("BU")
#define SDDL_LOCAL_ADMIN                    TEXT("LA")
#define SDDL_LOCAL_GUEST                    TEXT("LG")
#define SDDL_ACCOUNT_OPERATORS              TEXT("AO")
#define SDDL_BACKUP_OPERATORS               TEXT("BO")
#define SDDL_PRINTER_OPERATORS              TEXT("PO")
#define SDDL_SERVER_OPERATORS               TEXT("SO")
#define SDDL_AUTHENTICATED_USERS            TEXT("AU")
#define SDDL_PERSONAL_SELF                  TEXT("PS")
#define SDDL_CREATOR_OWNER                  TEXT("CO")
#define SDDL_CREATOR_GROUP                  TEXT("CG")
#define SDDL_LOCAL_SYSTEM                   TEXT("SY")
#define SDDL_POWER_USERS                    TEXT("PU")
#define SDDL_EVERYONE                       TEXT("WD")
#define SDDL_REPLICATOR                     TEXT("RE")
#define SDDL_INTERACTIVE                    TEXT("IU")
#define SDDL_NETWORK                        TEXT("NU")
#define SDDL_SERVICE                        TEXT("SU")
#define SDDL_RESTRICTED_CODE                TEXT("RC")
#define SDDL_WRITE_RESTRICTED_CODE          TEXT("WR")
#define SDDL_ANONYMOUS                      TEXT("AN")
#define SDDL_SCHEMA_ADMINISTRATORS          TEXT("SA")
#define SDDL_CERT_SERV_ADMINISTRATORS       TEXT("CA")
#define SDDL_RAS_SERVERS                    TEXT("RS")
#define SDDL_ENTERPRISE_ADMINS              TEXT("EA")
#define SDDL_GROUP_POLICY_ADMINS            TEXT("PA")
#define SDDL_ALIAS_PREW2KCOMPACC            TEXT("RU")
#define SDDL_LOCAL_SERVICE                  TEXT("LS")
#define SDDL_NETWORK_SERVICE                TEXT("NS")
#define SDDL_REMOTE_DESKTOP                 TEXT("RD")
#define SDDL_NETWORK_CONFIGURATION_OPS      TEXT("NO")
#define SDDL_PERFMON_USERS                  TEXT("MU")
#define SDDL_PERFLOG_USERS                  TEXT("LU")
#define SDDL_IIS_USERS                      TEXT("IS")
#define SDDL_CRYPTO_OPERATORS               TEXT("CY")
#define SDDL_OWNER_RIGHTS                   TEXT("OW")
#define SDDL_EVENT_LOG_READERS              TEXT("ER")
#define SDDL_ENTERPRISE_RO_DCs              TEXT("RO")
#define SDDL_CERTSVC_DCOM_ACCESS            TEXT("CD")
#define SDDL_ALL_APP_PACKAGES               TEXT("AC")
#define SDDL_RDS_REMOTE_ACCESS_SERVERS      TEXT("RA")
#define SDDL_RDS_ENDPOINT_SERVERS           TEXT("ES")
#define SDDL_RDS_MANAGEMENT_SERVERS         TEXT("MS")
#define SDDL_USER_MODE_DRIVERS              TEXT("UD")
#define SDDL_HYPER_V_ADMINS                 TEXT("HA")
#define SDDL_CLONEABLE_CONTROLLERS          TEXT("CN")
#define SDDL_ACCESS_CONTROL_ASSISTANCE_OPS  TEXT("AA")
#define SDDL_REMOTE_MANAGEMENT_USERS        TEXT("RM")
#define SDDL_AUTHORITY_ASSERTED             TEXT("AS")
#define SDDL_SERVICE_ASSERTED               TEXT("SS")
#define SDDL_PROTECTED_USERS                TEXT("AP")
#define SDDL_KEY_ADMINS                     TEXT("KA")
#define SDDL_ENTERPRISE_KEY_ADMINS          TEXT("EK")
#define SDDL_USER_MODE_HARDWARE_OPERATORS   TEXT("HO")
#define SDDL_OPENSSH_USERS                  TEXT("SH")
#define SDDL_ML_LOW                         TEXT("LW")
#define SDDL_ML_MEDIUM                      TEXT("ME")
#define SDDL_ML_MEDIUM_PLUS                 TEXT("MP")
#define SDDL_ML_HIGH                        TEXT("HI")
#define SDDL_ML_SYSTEM                      TEXT("SI")
#define SDDL_SEPERATORC                           TEXT(';')
#define SDDL_DELIMINATORC                         TEXT(':')
#define SDDL_ACE_BEGINC                           TEXT('(')
#define SDDL_ACE_ENDC                             TEXT(')')
#define SDDL_SPACEC                               TEXT(' ')
#define SDDL_ACE_COND_BEGINC                      TEXT('(')
#define SDDL_ACE_COND_ENDC                        TEXT(')')
#define SDDL_ACE_COND_STRING_BEGINC               TEXT('"')
#define SDDL_ACE_COND_STRING_ENDC                 TEXT('"')
#define SDDL_ACE_COND_COMPOSITEVALUE_BEGINC       TEXT('{')
#define SDDL_ACE_COND_COMPOSITEVALUE_ENDC         TEXT('}')
#define SDDL_ACE_COND_COMPOSITEVALUE_SEPERATORC   TEXT(',')
#define SDDL_ACE_COND_BLOB_PREFIXC                TEXT('#')
#define SDDL_ACE_COND_SID_BEGINC                  TEXT('(')
#define SDDL_ACE_COND_SID_ENDC                    TEXT(')')
#define SDDL_SEPERATOR                            TEXT(";")
#define SDDL_DELIMINATOR                          TEXT(":")
#define SDDL_ACE_BEGIN                            TEXT("(")
#define SDDL_ACE_END                              TEXT(")")
#define SDDL_ACE_COND_BEGIN                       TEXT("(")
#define SDDL_ACE_COND_END                         TEXT(")")
#define SDDL_SPACE                                TEXT(" ")
#define SDDL_ACE_COND_BLOB_PREFIX                 TEXT("#")
#define SDDL_ACE_COND_SID_PREFIX                  TEXT("SID")
#define SDDL_ACE_COND_ATTRIBUTE_PREFIX            TEXT("@")
#define SDDL_ACE_COND_USER_ATTRIBUTE_PREFIX       TEXT("@USER.")
#define SDDL_ACE_COND_RESOURCE_ATTRIBUTE_PREFIX   TEXT("@RESOURCE.")
#define SDDL_ACE_COND_DEVICE_ATTRIBUTE_PREFIX     TEXT("@DEVICE.")
#define SDDL_ACE_COND_TOKEN_ATTRIBUTE_PREFIX      TEXT("@TOKEN.")
#define ConvertSidToStringSid  ConvertSidToStringSidA
#define ConvertStringSidToSid  ConvertStringSidToSidA
#define ConvertStringSecurityDescriptorToSecurityDescriptor  ConvertStringSecurityDescriptorToSecurityDescriptorA
#define ConvertSecurityDescriptorToStringSecurityDescriptor  ConvertSecurityDescriptorToStringSecurityDescriptorA
#ifdef __cplusplus
}
#endif
#endif

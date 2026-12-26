// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Shell API (SHELL32.dll): ShellExecuteEx, notification icons, drag and drop.
// Generated from the Windows SDK (declarations only); each function is imported from its DLL by name.
#ifndef __FTL_SHELLAPI_H
#define __FTL_SHELLAPI_H
#include <windows.h>
#ifdef __cplusplus
extern "C" {
#endif
#define SEE_MASK_NOASYNC           0x00000100
#define SEE_MASK_NOCLOSEPROCESS    0x00000040
typedef struct _SHELLEXECUTEINFOA
{
    DWORD cbSize;               
    ULONG fMask;                
    HWND hwnd;                  
    LPCSTR   lpVerb;            
    LPCSTR   lpFile;            
    LPCSTR   lpParameters;      
    LPCSTR   lpDirectory;       
    int nShow;                  
    HINSTANCE hInstApp;         
    void *lpIDList;             
    LPCSTR   lpClass;           
    HKEY hkeyClass;             
    DWORD dwHotKey;             
    union
    {
        HANDLE hIcon;           
        HANDLE hMonitor;        
    } DUMMYUNIONNAME;
    HANDLE hProcess;            
} SHELLEXECUTEINFOA, *LPSHELLEXECUTEINFOA;
__attribute__((import_module("SHELL32.dll"), import_name("ShellExecuteExA"))) BOOL WINAPI ShellExecuteExA( SHELLEXECUTEINFOA *pExecInfo);
#define _INC_SHELLAPI
DECLARE_HANDLE(HDROP);
__attribute__((import_module("SHELL32.dll"), import_name("DragQueryFileA"))) UINT WINAPI DragQueryFileA( HDROP hDrop,  UINT iFile,  LPSTR lpszFile,  UINT cch);
#define DragQueryFile  DragQueryFileA
__attribute__((import_module("SHELL32.dll"), import_name("FindExecutableA"))) HINSTANCE WINAPI FindExecutableA( LPCSTR lpFile,  LPCSTR lpDirectory,  LPSTR lpResult);
#define FindExecutable  FindExecutableA
__attribute__((import_module("SHELL32.dll"), import_name("ShellAboutA"))) INT WINAPI ShellAboutA( HWND hWnd,  LPCSTR szApp,  LPCSTR szOtherStuff,  HICON hIcon);
#define ShellAbout  ShellAboutA
__attribute__((import_module("SHELL32.dll"), import_name("ExtractAssociatedIconA"))) HICON WINAPI ExtractAssociatedIconA( HINSTANCE hInst,  LPSTR pszIconPath,  WORD *piIcon);
#define ExtractAssociatedIcon  ExtractAssociatedIconA
__attribute__((import_module("SHELL32.dll"), import_name("ExtractAssociatedIconExA"))) HICON WINAPI ExtractAssociatedIconExA( HINSTANCE hInst,  LPSTR pszIconPath,  WORD *piIconIndex,  WORD *piIconId);
#define ExtractAssociatedIconEx  ExtractAssociatedIconExA
__attribute__((import_module("SHELL32.dll"), import_name("ExtractIconA"))) HICON WINAPI ExtractIconA( HINSTANCE hInst,  LPCSTR pszExeFileName, UINT nIconIndex);
#define ExtractIcon  ExtractIconA
#define ABM_NEW           0x00000000
#define ABM_REMOVE        0x00000001
#define ABM_QUERYPOS      0x00000002
#define ABM_SETPOS        0x00000003
#define ABM_GETSTATE      0x00000004
#define ABM_GETTASKBARPOS 0x00000005
#define ABM_ACTIVATE      0x00000006
#define ABM_GETAUTOHIDEBAR 0x00000007
#define ABM_SETAUTOHIDEBAR 0x00000008
#define ABM_WINDOWPOSCHANGED 0x0000009
#define ABM_SETSTATE         0x0000000a
#define ABM_GETAUTOHIDEBAREX    0x0000000b
#define ABM_SETAUTOHIDEBAREX    0x0000000c
#define ABN_STATECHANGE    0x0000000
#define ABN_POSCHANGED     0x0000001
#define ABN_FULLSCREENAPP  0x0000002
#define ABN_WINDOWARRANGE  0x0000003
#define ABS_AUTOHIDE    0x0000001
#define ABS_ALWAYSONTOP 0x0000002
#define ABE_LEFT        0
#define ABE_TOP         1
#define ABE_RIGHT       2
#define ABE_BOTTOM      3
#define ABC_OVERLAYDESKTOPICONS 0x00000001
__attribute__((import_module("SHELL32.dll"), import_name("DoEnvironmentSubstA"))) DWORD WINAPI   DoEnvironmentSubstA( LPSTR pszSrc, UINT cchSrc);
#define DoEnvironmentSubst  DoEnvironmentSubstA
#define EIRESID(x) (-1 * (int)(x))
__attribute__((import_module("SHELL32.dll"), import_name("ExtractIconExA"))) UINT WINAPI ExtractIconExA( LPCSTR lpszFile, int nIconIndex,  HICON *phiconLarge,  HICON *phiconSmall, UINT nIcons);
#define ExtractIconEx  ExtractIconExA
#define FO_MOVE                    0x0001
#define FO_COPY                    0x0002
#define FO_DELETE                  0x0003
#define FO_RENAME                  0x0004
#define FOF_MULTIDESTFILES         0x0001
#define FOF_CONFIRMMOUSE           0x0002
#define FOF_SILENT                 0x0004
#define FOF_RENAMEONCOLLISION      0x0008
#define FOF_NOCONFIRMATION         0x0010
#define FOF_WANTMAPPINGHANDLE      0x0020
#define FOF_ALLOWUNDO              0x0040
#define FOF_FILESONLY              0x0080
#define FOF_SIMPLEPROGRESS         0x0100
#define FOF_NOCONFIRMMKDIR         0x0200
#define FOF_NOERRORUI              0x0400
#define FOF_NOCOPYSECURITYATTRIBS  0x0800
#define FOF_NORECURSION            0x1000
#define FOF_NO_CONNECTED_ELEMENTS  0x2000
#define FOF_WANTNUKEWARNING        0x4000
#define FOF_NORECURSEREPARSE       0x8000
#define FOF_NO_UI                   (FOF_SILENT | FOF_NOCONFIRMATION | FOF_NOERRORUI | FOF_NOCONFIRMMKDIR)
#define PO_DELETE       0x0013
#define PO_RENAME       0x0014
#define PO_PORTCHANGE   0x0020
#define PO_REN_PORT     0x0034
typedef WORD FILEOP_FLAGS;
typedef struct _SHFILEOPSTRUCTA
{
    HWND            hwnd;
    UINT            wFunc;
    PCZZSTR         pFrom;
    PCZZSTR         pTo;
    FILEOP_FLAGS    fFlags;
    BOOL            fAnyOperationsAborted;
    LPVOID          hNameMappings;
    PCSTR           lpszProgressTitle; 
} SHFILEOPSTRUCTA, *LPSHFILEOPSTRUCTA;
__attribute__((import_module("SHELL32.dll"), import_name("SHFileOperationA"))) int WINAPI SHFileOperationA( LPSHFILEOPSTRUCTA lpFileOp);
#define SHFileOperation  SHFileOperationA
#define SE_ERR_FNF              2
#define SE_ERR_PNF              3
#define SE_ERR_ACCESSDENIED     5
#define SE_ERR_OOM              8
#define SE_ERR_DLLNOTFOUND              32
#define SE_ERR_SHARE                    26
#define SE_ERR_ASSOCINCOMPLETE          27
#define SE_ERR_DDETIMEOUT               28
#define SE_ERR_DDEFAIL                  29
#define SE_ERR_DDEBUSY                  30
#define SE_ERR_NOASSOC                  31
#define SEE_MASK_DEFAULT           0x00000000
#define SEE_MASK_CLASSNAME         0x00000001
#define SEE_MASK_CLASSKEY          0x00000003
#define SEE_MASK_IDLIST            0x00000004
#define SEE_MASK_INVOKEIDLIST      0x0000000c
#define SEE_MASK_HOTKEY            0x00000020
#define SEE_MASK_CONNECTNETDRV     0x00000080
#define SEE_MASK_FLAG_DDEWAIT      SEE_MASK_NOASYNC
#define SEE_MASK_DOENVSUBST        0x00000200
#define SEE_MASK_FLAG_NO_UI        0x00000400
#define SEE_MASK_UNICODE           0x00004000
#define SEE_MASK_NO_CONSOLE        0x00008000
#define SEE_MASK_ASYNCOK           0x00100000
#define SEE_MASK_HMONITOR          0x00200000
#define SEE_MASK_NOZONECHECKS      0x00800000
#define SEE_MASK_NOQUERYCLASSSTORE 0x01000000
#define SEE_MASK_WAITFORINPUTIDLE  0x02000000
#define SEE_MASK_FLAG_LOG_USAGE    0x04000000
#define SEE_MASK_FLAG_HINST_IS_SITE    0x08000000
#define ShellExecuteEx  ShellExecuteExA
#define SHERB_NOCONFIRMATION    0x00000001
#define SHERB_NOPROGRESSUI      0x00000002
#define SHERB_NOSOUND           0x00000004
typedef struct _SHQUERYRBINFO {
    DWORD   cbSize;
    __int64 i64Size;
    __int64 i64NumItems;
} SHQUERYRBINFO, *LPSHQUERYRBINFO;
__attribute__((import_module("SHELL32.dll"), import_name("SHQueryRecycleBinA"))) HRESULT WINAPI SHQueryRecycleBinA( LPCSTR pszRootPath,  LPSHQUERYRBINFO pSHQueryRBInfo);
#define SHQueryRecycleBin  SHQueryRecycleBinA
__attribute__((import_module("SHELL32.dll"), import_name("SHEmptyRecycleBinA"))) HRESULT WINAPI SHEmptyRecycleBinA( HWND hwnd,  LPCSTR pszRootPath, DWORD dwFlags);
#define SHEmptyRecycleBin  SHEmptyRecycleBinA
typedef struct _NOTIFYICONDATAA {
    DWORD cbSize;
    HWND hWnd;
    UINT uID;
    UINT uFlags;
    UINT uCallbackMessage;
    HICON hIcon;
    CHAR   szTip[128];
    DWORD dwState;
    DWORD dwStateMask;
    CHAR   szInfo[256];
    union {
        UINT  uTimeout;
        UINT  uVersion;  
    } DUMMYUNIONNAME;
    CHAR   szInfoTitle[64];
    DWORD dwInfoFlags;
    GUID guidItem;
    HICON hBalloonIcon;
} NOTIFYICONDATAA, *PNOTIFYICONDATAA;
#define NOTIFYICONDATAA_V1_SIZE     FIELD_OFFSET(NOTIFYICONDATAA, szTip[64])
typedef struct _NOTIFYICONDATAW {
    DWORD cbSize;
    HWND hWnd;
    UINT uID;
    UINT uFlags;
    UINT uCallbackMessage;
    HICON hIcon;
    WCHAR  szTip[128];
    DWORD dwState;
    DWORD dwStateMask;
    WCHAR  szInfo[256];
    union {
        UINT  uTimeout;
        UINT  uVersion;  
    } DUMMYUNIONNAME;
    WCHAR  szInfoTitle[64];
    DWORD dwInfoFlags;
    GUID guidItem;
    HICON hBalloonIcon;
} NOTIFYICONDATAW, *PNOTIFYICONDATAW;
#define NOTIFYICONDATAW_V1_SIZE     FIELD_OFFSET(NOTIFYICONDATAW, szTip[64])
#define NOTIFYICONDATA_V1_SIZE      NOTIFYICONDATAA_V1_SIZE
#define NOTIFYICONDATAA_V2_SIZE     FIELD_OFFSET(NOTIFYICONDATAA, guidItem)
#define NOTIFYICONDATAW_V2_SIZE     FIELD_OFFSET(NOTIFYICONDATAW, guidItem)
#define NOTIFYICONDATA_V2_SIZE      NOTIFYICONDATAA_V2_SIZE
#define NOTIFYICONDATAA_V3_SIZE     FIELD_OFFSET(NOTIFYICONDATAA, hBalloonIcon)
#define NOTIFYICONDATAW_V3_SIZE     FIELD_OFFSET(NOTIFYICONDATAW, hBalloonIcon)
#define NOTIFYICONDATA_V3_SIZE      NOTIFYICONDATAA_V3_SIZE
#define NIN_SELECT          (WM_USER + 0)
#define NINF_KEY            0x1
#define NIN_KEYSELECT       (NIN_SELECT | NINF_KEY)
#define NIN_BALLOONSHOW         (WM_USER + 2)
#define NIN_BALLOONHIDE         (WM_USER + 3)
#define NIN_BALLOONTIMEOUT      (WM_USER + 4)
#define NIN_BALLOONUSERCLICK    (WM_USER + 5)
#define NIN_POPUPOPEN           (WM_USER + 6)
#define NIN_POPUPCLOSE          (WM_USER + 7)
#define NIM_ADD         0x00000000
#define NIM_MODIFY      0x00000001
#define NIM_DELETE      0x00000002
#define NIM_SETFOCUS    0x00000003
#define NIM_SETVERSION  0x00000004
#define NOTIFYICON_VERSION      3
#define NOTIFYICON_VERSION_4    4
#define NIF_MESSAGE     0x00000001
#define NIF_ICON        0x00000002
#define NIF_TIP         0x00000004
#define NIF_STATE       0x00000008
#define NIF_INFO        0x00000010
#define NIF_GUID        0x00000020
#define NIF_REALTIME    0x00000040
#define NIF_SHOWTIP     0x00000080
#define NIS_HIDDEN              0x00000001
#define NIS_SHAREDICON          0x00000002
#define NIIF_NONE       0x00000000
#define NIIF_INFO       0x00000001
#define NIIF_WARNING    0x00000002
#define NIIF_ERROR      0x00000003
#define NIIF_USER       0x00000004
#define NIIF_ICON_MASK  0x0000000F
#define NIIF_NOSOUND    0x00000010
#define NIIF_LARGE_ICON 0x00000020
#define NIIF_RESPECT_QUIET_TIME 0x00000080
__attribute__((import_module("SHELL32.dll"), import_name("Shell_NotifyIconA"))) BOOL WINAPI Shell_NotifyIconA(DWORD dwMessage,  PNOTIFYICONDATAA lpData);
#define Shell_NotifyIcon  Shell_NotifyIconA
#define SHFILEINFO_DEFINED
#define SHGFI_ICON              0x000000100
#define SHGFI_DISPLAYNAME       0x000000200
#define SHGFI_TYPENAME          0x000000400
#define SHGFI_ATTRIBUTES        0x000000800
#define SHGFI_ICONLOCATION      0x000001000
#define SHGFI_EXETYPE           0x000002000
#define SHGFI_SYSICONINDEX      0x000004000
#define SHGFI_LINKOVERLAY       0x000008000
#define SHGFI_SELECTED          0x000010000
#define SHGFI_ATTR_SPECIFIED    0x000020000
#define SHGFI_LARGEICON         0x000000000
#define SHGFI_SMALLICON         0x000000001
#define SHGFI_OPENICON          0x000000002
#define SHGFI_SHELLICONSIZE     0x000000004
#define SHGFI_PIDL              0x000000008
#define SHGFI_USEFILEATTRIBUTES 0x000000010
#define SHGFI_ADDOVERLAYS       0x000000020
#define SHGFI_OVERLAYINDEX      0x000000040
typedef struct _SHFILEINFOA
{
        HICON       hIcon;                      
        int         iIcon;                      
        DWORD       dwAttributes;               
        CHAR        szDisplayName[MAX_PATH];    
        CHAR        szTypeName[80];             
} SHFILEINFOA;
__attribute__((import_module("SHELL32.dll"), import_name("SHGetFileInfoA"))) DWORD_PTR WINAPI SHGetFileInfoA( LPCSTR pszPath, DWORD dwFileAttributes,  SHFILEINFOA *psfi,
    UINT cbFileInfo, UINT uFlags);
#define SHGetFileInfo  SHGetFileInfoA
#define SHGSI_ICONLOCATION      0
#define SHGSI_ICON              SHGFI_ICON
#define SHGSI_SYSICONINDEX      SHGFI_SYSICONINDEX
#define SHGSI_LINKOVERLAY       SHGFI_LINKOVERLAY
#define SHGSI_SELECTED          SHGFI_SELECTED
#define SHGSI_LARGEICON         SHGFI_LARGEICON
#define SHGSI_SMALLICON         SHGFI_SMALLICON
#define SHGSI_SHELLICONSIZE     SHGFI_SHELLICONSIZE
typedef enum SHSTOCKICONID
{
    SIID_DOCNOASSOC = 0,          
    SIID_DOCASSOC = 1,            
    SIID_APPLICATION = 2,         
    SIID_FOLDER = 3,              
    SIID_FOLDEROPEN = 4,          
    SIID_DRIVE525 = 5,            
    SIID_DRIVE35 = 6,             
    SIID_DRIVEREMOVE = 7,         
    SIID_DRIVEFIXED = 8,          
    SIID_DRIVENET = 9,            
    SIID_DRIVENETDISABLED = 10,   
    SIID_DRIVECD = 11,            
    SIID_DRIVERAM = 12,           
    SIID_WORLD = 13,              
    SIID_SERVER = 15,             
    SIID_PRINTER = 16,            
    SIID_MYNETWORK = 17,          
    SIID_FIND = 22,               
    SIID_HELP = 23,               
    SIID_SHARE = 28,              
    SIID_LINK = 29,               
    SIID_SLOWFILE = 30,           
    SIID_RECYCLER = 31,           
    SIID_RECYCLERFULL = 32,       
    SIID_MEDIACDAUDIO = 40,       
    SIID_LOCK = 47,               
    SIID_AUTOLIST = 49,           
    SIID_PRINTERNET = 50,         
    SIID_SERVERSHARE = 51,        
    SIID_PRINTERFAX = 52,         
    SIID_PRINTERFAXNET = 53,      
    SIID_PRINTERFILE = 54,        
    SIID_STACK = 55,              
    SIID_MEDIASVCD = 56,          
    SIID_STUFFEDFOLDER = 57,      
    SIID_DRIVEUNKNOWN = 58,       
    SIID_DRIVEDVD = 59,           
    SIID_MEDIADVD = 60,           
    SIID_MEDIADVDRAM = 61,        
    SIID_MEDIADVDRW = 62,         
    SIID_MEDIADVDR = 63,          
    SIID_MEDIADVDROM = 64,        
    SIID_MEDIACDAUDIOPLUS = 65,   
    SIID_MEDIACDRW = 66,          
    SIID_MEDIACDR = 67,           
    SIID_MEDIACDBURN = 68,        
    SIID_MEDIABLANKCD = 69,       
    SIID_MEDIACDROM = 70,         
    SIID_AUDIOFILES = 71,         
    SIID_IMAGEFILES = 72,         
    SIID_VIDEOFILES = 73,         
    SIID_MIXEDFILES = 74,         
    SIID_FOLDERBACK = 75,         
    SIID_FOLDERFRONT = 76,        
    SIID_SHIELD = 77,             
    SIID_WARNING = 78,            
    SIID_INFO = 79,               
    SIID_ERROR = 80,              
    SIID_KEY = 81,                
    SIID_SOFTWARE = 82,           
    SIID_RENAME = 83,             
    SIID_DELETE = 84,             
    SIID_MEDIAAUDIODVD = 85,      
    SIID_MEDIAMOVIEDVD = 86,      
    SIID_MEDIAENHANCEDCD = 87,    
    SIID_MEDIAENHANCEDDVD = 88,   
    SIID_MEDIAHDDVD = 89,         
    SIID_MEDIABLURAY = 90,        
    SIID_MEDIAVCD = 91,           
    SIID_MEDIADVDPLUSR = 92,      
    SIID_MEDIADVDPLUSRW = 93,     
    SIID_DESKTOPPC = 94,          
    SIID_MOBILEPC = 95,           
    SIID_USERS = 96,              
    SIID_MEDIASMARTMEDIA = 97,    
    SIID_MEDIACOMPACTFLASH = 98,  
    SIID_DEVICECELLPHONE = 99,    
    SIID_DEVICECAMERA = 100,      
    SIID_DEVICEVIDEOCAMERA = 101, 
    SIID_DEVICEAUDIOPLAYER = 102, 
    SIID_NETWORKCONNECT = 103,    
    SIID_INTERNET = 104,          
    SIID_ZIPFILE = 105,           
    SIID_SETTINGS = 106,          
    
    
    SIID_DRIVEHDDVD = 132,        
    SIID_DRIVEBD = 133,           
    SIID_MEDIAHDDVDROM = 134,     
    SIID_MEDIAHDDVDR = 135,       
    SIID_MEDIAHDDVDRAM = 136,     
    SIID_MEDIABDROM = 137,        
    SIID_MEDIABDR = 138,          
    SIID_MEDIABDRE = 139,         
    SIID_CLUSTEREDDRIVE = 140,    
    
    SIID_MAX_ICONS = 181,
} SHSTOCKICONID;
#define SIID_INVALID ((SHSTOCKICONID)-1)
__attribute__((import_module("SHELL32.dll"), import_name("SHGetDiskFreeSpaceExA"))) BOOL WINAPI SHGetDiskFreeSpaceExA( LPCSTR pszDirectoryName,  ULARGE_INTEGER* pulFreeBytesAvailableToCaller,
     ULARGE_INTEGER* pulTotalNumberOfBytes,  ULARGE_INTEGER* pulTotalNumberOfFreeBytes);
#define SHGetDiskFreeSpaceEx  SHGetDiskFreeSpaceExA
#define SHGetDiskFreeSpace SHGetDiskFreeSpaceEx
__attribute__((import_module("SHELL32.dll"), import_name("SHGetNewLinkInfoA"))) BOOL WINAPI SHGetNewLinkInfoA( LPCSTR pszLinkTo,  LPCSTR pszDir,  LPSTR pszName,  BOOL *pfMustCopy,  UINT uFlags);
#define SHGetNewLinkInfo  SHGetNewLinkInfoA
#define SHGNLI_PIDL             0x000000001
#define SHGNLI_PREFIXNAME       0x000000002
#define SHGNLI_NOUNIQUE         0x000000004
#define SHGNLI_NOLNK            0x000000008
#define SHGNLI_NOLOCNAME        0x000000010
#define SHGNLI_USEURLEXT        0x000000020
#define PRINTACTION_OPEN           0
#define PRINTACTION_PROPERTIES     1
#define PRINTACTION_NETINSTALL     2
#define PRINTACTION_NETINSTALLLINK 3
#define PRINTACTION_TESTPAGE       4
#define PRINTACTION_OPENNETPRN     5
#define PRINTACTION_DOCUMENTDEFAULTS 6
#define PRINTACTION_SERVERPROPERTIES 7
__attribute__((import_module("SHELL32.dll"), import_name("SHInvokePrinterCommandA"))) BOOL WINAPI SHInvokePrinterCommandA( HWND hwnd, UINT uAction,  LPCSTR lpBuf1,  LPCSTR lpBuf2, BOOL fModal);
#define SHInvokePrinterCommand  SHInvokePrinterCommandA
#define PRINT_PROP_FORCE_NAME   0x01
#define OFFLINE_STATUS_LOCAL        0x0001
#define OFFLINE_STATUS_REMOTE       0x0002
#define OFFLINE_STATUS_INCOMPLETE   0x0004
#define LWSTDAPIV_(type)  EXTERN_C DECLSPEC_IMPORT type STDAPIVCALLTYPE
#define ShellMessageBox  ShellMessageBoxA
__attribute__((import_module("SHELL32.dll"), import_name("IsLFNDriveA"))) BOOL WINAPI IsLFNDriveA( LPCSTR pszPath);
#define IsLFNDrive  IsLFNDriveA
__attribute__((import_module("SHELL32.dll"), import_name("SHEnumerateUnreadMailAccountsA"))) HRESULT WINAPI SHEnumerateUnreadMailAccountsA( HKEY hKeyUser, DWORD dwIndex,  LPSTR pszMailAddress, int cchMailAddress);
#define SHEnumerateUnreadMailAccounts  SHEnumerateUnreadMailAccountsA
__attribute__((import_module("SHELL32.dll"), import_name("SHGetUnreadMailCountA"))) HRESULT WINAPI SHGetUnreadMailCountA( HKEY hKeyUser,  LPCSTR pszMailAddress,  DWORD *pdwCount,  FILETIME *pFileTime,  LPSTR pszShellExecuteCommand, int cchShellExecuteCommand);
#define SHGetUnreadMailCount  SHGetUnreadMailCountA
__attribute__((import_module("SHELL32.dll"), import_name("SHSetUnreadMailCountA"))) HRESULT WINAPI SHSetUnreadMailCountA( LPCSTR pszMailAddress, DWORD dwCount,  LPCSTR pszShellExecuteCommand);
#define SHSetUnreadMailCount  SHSetUnreadMailCountA
#define SHIL_LARGE          0
#define SHIL_SMALL          1
#define SHIL_EXTRALARGE     2
#define SHIL_SYSSMALL       3
#define SHIL_JUMBO          4
#define SHIL_LAST           SHIL_JUMBO
#define WC_NETADDRESS L"msctls_netaddress"
#define NCM_GETADDRESS (WM_USER+1)
#define NetAddr_GetAddress(hwnd,pv)      (HRESULT)SNDMSG(hwnd,NCM_GETADDRESS,0,(LPARAM)pv)
#define NCM_SETALLOWTYPE (WM_USER+2)
#define NetAddr_SetAllowType(hwnd,addrMask)      (HRESULT)SNDMSG(hwnd,NCM_SETALLOWTYPE,(WPARAM)addrMask,0)
#define NCM_GETALLOWTYPE (WM_USER+3)
#define NetAddr_GetAllowType(hwnd)      (DWORD)SNDMSG(hwnd,NCM_GETALLOWTYPE,0,0)
#define NCM_DISPLAYERRORTIP (WM_USER+4)
#define NetAddr_DisplayErrorTip(hwnd)      (HRESULT)SNDMSG(hwnd,NCM_DISPLAYERRORTIP,0,0)
typedef struct _DRAGINFOA {
    UINT uSize;                  
    POINT pt;
    BOOL fNC;
    PZZSTR lpFileList;
    DWORD grfKeyState;
} DRAGINFOA, *LPDRAGINFOA;
typedef struct _DRAGINFOW {
    UINT uSize;                  
    POINT pt;
    BOOL fNC;
    PZZWSTR lpFileList;
    DWORD grfKeyState;
} DRAGINFOW, *LPDRAGINFOW;
typedef struct _AppBarData
{
    DWORD cbSize;
    HWND hWnd;
    UINT uCallbackMessage;
    UINT uEdge;
    RECT rc;
    LPARAM lParam; 
} APPBARDATA, *PAPPBARDATA;
typedef struct _SHFILEOPSTRUCTW
{
    HWND            hwnd;
    UINT            wFunc;
    PCZZWSTR        pFrom;
    PCZZWSTR        pTo;
    FILEOP_FLAGS    fFlags;
    BOOL            fAnyOperationsAborted;
    LPVOID          hNameMappings;
    PCWSTR          lpszProgressTitle; 
} SHFILEOPSTRUCTW, *LPSHFILEOPSTRUCTW;
typedef struct _SHNAMEMAPPINGA
{
    LPSTR   pszOldPath;
    LPSTR   pszNewPath;
    int   cchOldPath;
    int   cchNewPath;
} SHNAMEMAPPINGA, *LPSHNAMEMAPPINGA;
typedef struct _SHNAMEMAPPINGW
{
    LPWSTR  pszOldPath;
    LPWSTR  pszNewPath;
    int   cchOldPath;
    int   cchNewPath;
} SHNAMEMAPPINGW, *LPSHNAMEMAPPINGW;
typedef struct _SHELLEXECUTEINFOW
{
    DWORD cbSize;               
    ULONG fMask;                
    HWND hwnd;                  
    LPCWSTR  lpVerb;            
    LPCWSTR  lpFile;            
    LPCWSTR  lpParameters;      
    LPCWSTR  lpDirectory;       
    int nShow;                  
    HINSTANCE hInstApp;         
    void *lpIDList;             
    LPCWSTR  lpClass;           
    HKEY hkeyClass;             
    DWORD dwHotKey;             
    union
    {
        HANDLE hIcon;           
        HANDLE hMonitor;        
    } DUMMYUNIONNAME;
    HANDLE hProcess;            
} SHELLEXECUTEINFOW, *LPSHELLEXECUTEINFOW;
typedef struct _SHCREATEPROCESSINFOW
{
    DWORD cbSize;
    ULONG fMask;
    HWND hwnd;
    LPCWSTR  pszFile;
    LPCWSTR  pszParameters;
    LPCWSTR  pszCurrentDirectory;
    HANDLE hUserToken;
    LPSECURITY_ATTRIBUTES lpProcessAttributes;
    LPSECURITY_ATTRIBUTES lpThreadAttributes;
    BOOL bInheritHandles;
    DWORD dwCreationFlags;
    LPSTARTUPINFOW lpStartupInfo;
    LPPROCESS_INFORMATION lpProcessInformation;
} SHCREATEPROCESSINFOW, *PSHCREATEPROCESSINFOW;
typedef enum ASSOCCLASS
{                               
    ASSOCCLASS_SHELL_KEY = 0,   
    ASSOCCLASS_PROGID_KEY,      
    ASSOCCLASS_PROGID_STR,      
    ASSOCCLASS_CLSID_KEY,       
    ASSOCCLASS_CLSID_STR,       
    ASSOCCLASS_APP_KEY,         
    ASSOCCLASS_APP_STR,         
    ASSOCCLASS_SYSTEM_STR,      
    ASSOCCLASS_FOLDER,          
    ASSOCCLASS_STAR,            
    ASSOCCLASS_FIXED_PROGID_STR,
    ASSOCCLASS_PROTOCOL_STR,    
} ASSOCCLASS;
typedef struct ASSOCIATIONELEMENT
{
    ASSOCCLASS ac;              
    HKEY hkClass;               
    PCWSTR pszClass;            
} ASSOCIATIONELEMENT;
typedef enum
{
    QUNS_NOT_PRESENT               = 1,    
    QUNS_BUSY                      = 2,    
    QUNS_RUNNING_D3D_FULL_SCREEN   = 3,    
    QUNS_PRESENTATION_MODE         = 4,    
    QUNS_ACCEPTS_NOTIFICATIONS     = 5,    
    QUNS_QUIET_TIME                = 6,    
    QUNS_APP                       = 7,    
} QUERY_USER_NOTIFICATION_STATE;
typedef struct _NOTIFYICONIDENTIFIER {
    DWORD cbSize;
    HWND hWnd;
    UINT uID;
    GUID guidItem;
} NOTIFYICONIDENTIFIER, *PNOTIFYICONIDENTIFIER;
typedef struct _SHFILEINFOW
{
        HICON       hIcon;                      
        int         iIcon;                      
        DWORD       dwAttributes;               
        WCHAR       szDisplayName[MAX_PATH];    
        WCHAR       szTypeName[80];             
} SHFILEINFOW;
typedef struct _SHSTOCKICONINFO
{
    DWORD cbSize;
    HICON hIcon;
    int   iSysImageIndex;
    int   iIcon;
    WCHAR szPath[MAX_PATH];
} SHSTOCKICONINFO;
typedef struct _OPEN_PRINTER_PROPS_INFOA
{
    DWORD       dwSize;
    LPSTR       pszSheetName;
    UINT        uSheetIndex;
    DWORD       dwFlags;
    BOOL        bModal;
} OPEN_PRINTER_PROPS_INFOA, *POPEN_PRINTER_PROPS_INFOA;
typedef struct _OPEN_PRINTER_PROPS_INFOW
{
    DWORD       dwSize;
    LPWSTR      pszSheetName;
    UINT        uSheetIndex;
    DWORD       dwFlags;
    BOOL        bModal;
} OPEN_PRINTER_PROPS_INFOW, *POPEN_PRINTER_PROPS_INFOW;
typedef struct tagNC_ADDRESS
{
   struct NET_ADDRESS_INFO_ *pAddrInfo; 
   USHORT  PortNumber;
   BYTE    PrefixLength;
} NC_ADDRESS, *PNC_ADDRESS;
typedef DRAGINFOA DRAGINFO;
typedef LPDRAGINFOA LPDRAGINFO;
typedef WORD PRINTEROP_FLAGS;
typedef SHFILEOPSTRUCTA SHFILEOPSTRUCT;
typedef LPSHFILEOPSTRUCTA LPSHFILEOPSTRUCT;
typedef SHNAMEMAPPINGA SHNAMEMAPPING;
typedef LPSHNAMEMAPPINGA LPSHNAMEMAPPING;
typedef SHELLEXECUTEINFOA SHELLEXECUTEINFO;
typedef LPSHELLEXECUTEINFOA LPSHELLEXECUTEINFO;
typedef NOTIFYICONDATAA NOTIFYICONDATA;
typedef PNOTIFYICONDATAA PNOTIFYICONDATA;
typedef SHFILEINFOA SHFILEINFO;
typedef OPEN_PRINTER_PROPS_INFOA OPEN_PRINTER_PROPS_INFO;
typedef POPEN_PRINTER_PROPS_INFOA POPEN_PRINTER_PROPS_INFO;
typedef HRESULT (STDMETHODCALLTYPE *PFNCANSHAREFOLDERW)( PCWSTR pszPath);
typedef HRESULT (STDMETHODCALLTYPE *PFNSHOWSHAREFOLDERUIW)( HWND hwndParent,  PCWSTR pszPath);
__attribute__((import_module("SHELL32.dll"), import_name("CommandLineToArgvW"))) LPWSTR * WINAPI  CommandLineToArgvW( LPCWSTR lpCmdLine,  int* pNumArgs);
__attribute__((import_module("SHELL32.dll"), import_name("DragQueryFileW"))) UINT WINAPI DragQueryFileW( HDROP hDrop,  UINT iFile,  LPWSTR lpszFile,  UINT cch);
__attribute__((import_module("SHELL32.dll"), import_name("DragQueryPoint"))) BOOL WINAPI DragQueryPoint( HDROP hDrop,  POINT *ppt);
__attribute__((import_module("SHELL32.dll"), import_name("DragFinish"))) void WINAPI DragFinish( HDROP hDrop);
__attribute__((import_module("SHELL32.dll"), import_name("DragAcceptFiles"))) void WINAPI DragAcceptFiles( HWND hWnd,  BOOL fAccept);
__attribute__((import_module("SHELL32.dll"), import_name("ShellExecuteA"))) HINSTANCE WINAPI ShellExecuteA( HWND hwnd,  LPCSTR lpOperation,  LPCSTR lpFile,  LPCSTR lpParameters,
     LPCSTR lpDirectory,  INT nShowCmd);
__attribute__((import_module("SHELL32.dll"), import_name("ShellExecuteW"))) HINSTANCE WINAPI ShellExecuteW( HWND hwnd,  LPCWSTR lpOperation,  LPCWSTR lpFile,  LPCWSTR lpParameters,
     LPCWSTR lpDirectory,  INT nShowCmd);
__attribute__((import_module("SHELL32.dll"), import_name("FindExecutableW"))) HINSTANCE WINAPI FindExecutableW( LPCWSTR lpFile,  LPCWSTR lpDirectory,  LPWSTR lpResult);
__attribute__((import_module("SHELL32.dll"), import_name("ShellAboutW"))) INT WINAPI ShellAboutW( HWND hWnd,  LPCWSTR szApp,  LPCWSTR szOtherStuff,  HICON hIcon);
__attribute__((import_module("SHELL32.dll"), import_name("DuplicateIcon"))) HICON WINAPI DuplicateIcon( HINSTANCE hInst,  HICON hIcon);
__attribute__((import_module("SHELL32.dll"), import_name("ExtractAssociatedIconW"))) HICON WINAPI ExtractAssociatedIconW( HINSTANCE hInst,  LPWSTR pszIconPath,  WORD *piIcon);
__attribute__((import_module("SHELL32.dll"), import_name("ExtractAssociatedIconExW"))) HICON WINAPI ExtractAssociatedIconExW( HINSTANCE hInst,  LPWSTR pszIconPath,  WORD *piIconIndex,  WORD *piIconId);
__attribute__((import_module("SHELL32.dll"), import_name("ExtractIconW"))) HICON WINAPI ExtractIconW( HINSTANCE hInst,  LPCWSTR pszExeFileName, UINT nIconIndex);
__attribute__((import_module("SHELL32.dll"), import_name("SHAppBarMessage"))) UINT_PTR WINAPI SHAppBarMessage( DWORD dwMessage,  PAPPBARDATA pData);
__attribute__((import_module("SHELL32.dll"), import_name("DoEnvironmentSubstW"))) DWORD WINAPI   DoEnvironmentSubstW( LPWSTR pszSrc, UINT cchSrc);
__attribute__((import_module("SHELL32.dll"), import_name("ExtractIconExW"))) UINT WINAPI ExtractIconExW( LPCWSTR lpszFile, int nIconIndex,  HICON *phiconLarge,  HICON *phiconSmall, UINT nIcons);
__attribute__((import_module("SHELL32.dll"), import_name("SHFileOperationW"))) int WINAPI SHFileOperationW( LPSHFILEOPSTRUCTW lpFileOp);
__attribute__((import_module("SHELL32.dll"), import_name("SHFreeNameMappings"))) void WINAPI SHFreeNameMappings( HANDLE hNameMappings);
__attribute__((import_module("SHELL32.dll"), import_name("ShellExecuteExW"))) BOOL WINAPI ShellExecuteExW( SHELLEXECUTEINFOW *pExecInfo);
__attribute__((import_module("SHELL32.dll"), import_name("SHCreateProcessAsUserW"))) BOOL WINAPI SHCreateProcessAsUserW( PSHCREATEPROCESSINFOW pscpi);
__attribute__((import_module("SHELL32.dll"), import_name("SHEvaluateSystemCommandTemplate"))) HRESULT WINAPI SHEvaluateSystemCommandTemplate( PCWSTR pszCmdTemplate,  PWSTR *ppszApplication,  PWSTR *ppszCommandLine,  PWSTR *ppszParameters);
__attribute__((import_module("SHELL32.dll"), import_name("AssocCreateForClasses"))) HRESULT WINAPI AssocCreateForClasses( const ASSOCIATIONELEMENT *rgClasses, ULONG cClasses,  REFIID riid,  void **ppv);
__attribute__((import_module("SHELL32.dll"), import_name("SHQueryRecycleBinW"))) HRESULT WINAPI SHQueryRecycleBinW( LPCWSTR pszRootPath,  LPSHQUERYRBINFO pSHQueryRBInfo);
__attribute__((import_module("SHELL32.dll"), import_name("SHEmptyRecycleBinW"))) HRESULT WINAPI SHEmptyRecycleBinW( HWND hwnd,  LPCWSTR pszRootPath, DWORD dwFlags);
__attribute__((import_module("SHELL32.dll"), import_name("SHQueryUserNotificationState"))) HRESULT WINAPI SHQueryUserNotificationState( QUERY_USER_NOTIFICATION_STATE *pquns);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetPropertyStoreForWindow"))) HRESULT WINAPI SHGetPropertyStoreForWindow( HWND hwnd,  REFIID riid,  void** ppv);
__attribute__((import_module("SHELL32.dll"), import_name("Shell_NotifyIconW"))) BOOL WINAPI Shell_NotifyIconW(DWORD dwMessage,  PNOTIFYICONDATAW lpData);
__attribute__((import_module("SHELL32.dll"), import_name("Shell_NotifyIconGetRect"))) HRESULT WINAPI Shell_NotifyIconGetRect( const NOTIFYICONIDENTIFIER* identifier,  RECT* iconLocation);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetFileInfoW"))) DWORD_PTR WINAPI SHGetFileInfoW( LPCWSTR pszPath, DWORD dwFileAttributes,  SHFILEINFOW *psfi,
    UINT cbFileInfo, UINT uFlags);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetStockIconInfo"))) HRESULT WINAPI SHGetStockIconInfo(SHSTOCKICONID siid, UINT uFlags,  SHSTOCKICONINFO *psii);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetDiskFreeSpaceExW"))) BOOL WINAPI SHGetDiskFreeSpaceExW( LPCWSTR pszDirectoryName,  ULARGE_INTEGER* pulFreeBytesAvailableToCaller,
     ULARGE_INTEGER* pulTotalNumberOfBytes,  ULARGE_INTEGER* pulTotalNumberOfFreeBytes);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetNewLinkInfoW"))) BOOL WINAPI SHGetNewLinkInfoW( LPCWSTR pszLinkTo,  LPCWSTR pszDir,  LPWSTR pszName,  BOOL *pfMustCopy,  UINT uFlags);
__attribute__((import_module("SHELL32.dll"), import_name("SHInvokePrinterCommandW"))) BOOL WINAPI SHInvokePrinterCommandW( HWND hwnd, UINT uAction,  LPCWSTR lpBuf1,  LPCWSTR lpBuf2, BOOL fModal);
__attribute__((import_module("SHELL32.dll"), import_name("SHLoadNonloadedIconOverlayIdentifiers"))) HRESULT WINAPI SHLoadNonloadedIconOverlayIdentifiers(void);
__attribute__((import_module("SHELL32.dll"), import_name("SHIsFileAvailableOffline"))) HRESULT WINAPI SHIsFileAvailableOffline( PCWSTR pwszPath,  DWORD *pdwStatus);
__attribute__((import_module("SHELL32.dll"), import_name("SHSetLocalizedName"))) HRESULT WINAPI SHSetLocalizedName( PCWSTR pszPath,  PCWSTR pszResModule, int idsRes);
__attribute__((import_module("SHELL32.dll"), import_name("SHRemoveLocalizedName"))) HRESULT WINAPI SHRemoveLocalizedName( PCWSTR pszPath);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetLocalizedName"))) HRESULT WINAPI SHGetLocalizedName( PCWSTR pszPath,  PWSTR pszResModule, UINT cch,  int *pidsRes);
__attribute__((import_module("SHELL32.dll"), import_name("IsLFNDriveW"))) BOOL WINAPI IsLFNDriveW( LPCWSTR pszPath);
__attribute__((import_module("SHELL32.dll"), import_name("SHEnumerateUnreadMailAccountsW"))) HRESULT WINAPI SHEnumerateUnreadMailAccountsW( HKEY hKeyUser, DWORD dwIndex,  LPWSTR pszMailAddress, int cchMailAddress);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetUnreadMailCountW"))) HRESULT WINAPI SHGetUnreadMailCountW( HKEY hKeyUser,  LPCWSTR pszMailAddress,  DWORD *pdwCount,  FILETIME *pFileTime,  LPWSTR pszShellExecuteCommand, int cchShellExecuteCommand);
__attribute__((import_module("SHELL32.dll"), import_name("SHSetUnreadMailCountW"))) HRESULT WINAPI SHSetUnreadMailCountW( LPCWSTR pszMailAddress, DWORD dwCount,  LPCWSTR pszShellExecuteCommand);
__attribute__((import_module("SHELL32.dll"), import_name("SHTestTokenMembership"))) BOOL WINAPI   SHTestTokenMembership( HANDLE hToken, ULONG ulRID);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetImageList"))) HRESULT WINAPI SHGetImageList( int iImageList,  REFIID riid,  void **ppvObj);
__attribute__((import_module("SHELL32.dll"), import_name("InitNetworkAddressControl"))) BOOL WINAPI InitNetworkAddressControl(void);
__attribute__((import_module("SHELL32.dll"), import_name("SHGetDriveMedia"))) HRESULT WINAPI SHGetDriveMedia( PCWSTR pszDrive,  DWORD *pdwMediaContent);
#ifdef __cplusplus
}
#endif
#endif

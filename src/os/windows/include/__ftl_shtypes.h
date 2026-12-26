// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Shell types (ShTypes.h, ShlObj_core.h types), included by <shobjidl.h> and <shlobj.h>.
// Generated from the Windows SDK (declarations only); each function is imported from its DLL by name.
#ifndef __FTL___FTL_SHTYPES_H
#define __FTL___FTL_SHTYPES_H
#include <objbase.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef   
enum DEVICE_SCALE_FACTOR
    {
        DEVICE_SCALE_FACTOR_INVALID	= 0,
        SCALE_100_PERCENT	= 100,
        SCALE_120_PERCENT	= 120,
        SCALE_125_PERCENT	= 125,
        SCALE_140_PERCENT	= 140,
        SCALE_150_PERCENT	= 150,
        SCALE_160_PERCENT	= 160,
        SCALE_175_PERCENT	= 175,
        SCALE_180_PERCENT	= 180,
        SCALE_200_PERCENT	= 200,
        SCALE_225_PERCENT	= 225,
        SCALE_250_PERCENT	= 250,
        SCALE_300_PERCENT	= 300,
        SCALE_350_PERCENT	= 350,
        SCALE_400_PERCENT	= 400,
        SCALE_450_PERCENT	= 450,
        SCALE_500_PERCENT	= 500
    } 	DEVICE_SCALE_FACTOR;
typedef int (CALLBACK* BFFCALLBACK)(HWND hwnd, UINT uMsg, LPARAM lParam, LPARAM lpData);
typedef GUID KNOWNFOLDERID;
#define REFKNOWNFOLDERID const KNOWNFOLDERID &
typedef enum
{
    KF_FLAG_DEFAULT         = 0x00000000,

    
    
    
    
    KF_FLAG_FORCE_APP_DATA_REDIRECTION = 0x00080000,

    
    
    
    
    KF_FLAG_RETURN_FILTER_REDIRECTION_TARGET = 0x00040000,

    
    

    
    
    
    
    
    KF_FLAG_FORCE_PACKAGE_REDIRECTION = 0x00020000,

    
    
    
    
    KF_FLAG_NO_PACKAGE_REDIRECTION = 0x00010000,

    
    KF_FLAG_FORCE_APPCONTAINER_REDIRECTION = 0x00020000,

    
    
    KF_FLAG_NO_APPCONTAINER_REDIRECTION = 0x00010000,

    
    
    
    KF_FLAG_CREATE          = 0x00008000,

    
    
    
    
    
    
    KF_FLAG_DONT_VERIFY     = 0x00004000,

    
    
    
    KF_FLAG_DONT_UNEXPAND   = 0x00002000,

    
    
    
    
    KF_FLAG_NO_ALIAS        = 0x00001000,

    
    
    
    KF_FLAG_INIT            = 0x00000800,

    
    KF_FLAG_DEFAULT_PATH    = 0x00000400,

    
    KF_FLAG_NOT_PARENT_RELATIVE = 0x00000200,

    
    KF_FLAG_SIMPLE_IDLIST   = 0x00000100,

    
    KF_FLAG_ALIAS_ONLY      = 0x80000000,
} KNOWN_FOLDER_FLAG;
typedef struct _SHITEMID
    {
    USHORT cb;
    BYTE abID[ 1 ];
    } 	SHITEMID;
typedef struct _ITEMIDLIST
    {
    SHITEMID mkid;
    } 	ITEMIDLIST;
typedef   ITEMIDLIST __unaligned *LPITEMIDLIST;
#define PIDLIST_ABSOLUTE         LPITEMIDLIST
typedef   const ITEMIDLIST __unaligned *LPCITEMIDLIST;
#define PCIDLIST_ABSOLUTE        LPCITEMIDLIST
#define PIDLIST_RELATIVE         LPITEMIDLIST
#define PCUIDLIST_RELATIVE       LPCITEMIDLIST
typedef struct _browseinfoA {
    HWND        hwndOwner;
    PCIDLIST_ABSOLUTE pidlRoot;
    LPSTR        pszDisplayName;        
    LPCSTR       lpszTitle;                     
    UINT         ulFlags;                       
    BFFCALLBACK  lpfn;
    LPARAM       lParam;                        
    int          iImage;                        
} BROWSEINFOA, *PBROWSEINFOA, *LPBROWSEINFOA;
typedef struct _browseinfoW {
    HWND        hwndOwner;
    PCIDLIST_ABSOLUTE pidlRoot;
    LPWSTR       pszDisplayName;        
    LPCWSTR      lpszTitle;                     
    UINT         ulFlags;                       
    BFFCALLBACK  lpfn;
    LPARAM       lParam;                        
    int          iImage;                        
} BROWSEINFOW, *PBROWSEINFOW, *LPBROWSEINFOW;
#define CSIDL_DESKTOP                   0x0000
#define CSIDL_INTERNET                  0x0001
#define CSIDL_PROGRAMS                  0x0002
#define CSIDL_CONTROLS                  0x0003
#define CSIDL_PRINTERS                  0x0004
#define CSIDL_PERSONAL                  0x0005
#define CSIDL_FAVORITES                 0x0006
#define CSIDL_STARTUP                   0x0007
#define CSIDL_RECENT                    0x0008
#define CSIDL_SENDTO                    0x0009
#define CSIDL_BITBUCKET                 0x000a
#define CSIDL_STARTMENU                 0x000b
#define CSIDL_MYDOCUMENTS               CSIDL_PERSONAL
#define CSIDL_MYMUSIC                   0x000d
#define CSIDL_MYVIDEO                   0x000e
#define CSIDL_DESKTOPDIRECTORY          0x0010
#define CSIDL_DRIVES                    0x0011
#define CSIDL_NETWORK                   0x0012
#define CSIDL_NETHOOD                   0x0013
#define CSIDL_FONTS                     0x0014
#define CSIDL_TEMPLATES                 0x0015
#define CSIDL_COMMON_STARTMENU          0x0016
#define CSIDL_COMMON_PROGRAMS           0X0017
#define CSIDL_COMMON_STARTUP            0x0018
#define CSIDL_COMMON_DESKTOPDIRECTORY   0x0019
#define CSIDL_APPDATA                   0x001a
#define CSIDL_PRINTHOOD                 0x001b
#define CSIDL_LOCAL_APPDATA             0x001c
#define CSIDL_ALTSTARTUP                0x001d
#define CSIDL_COMMON_ALTSTARTUP         0x001e
#define CSIDL_COMMON_FAVORITES          0x001f
#define CSIDL_INTERNET_CACHE            0x0020
#define CSIDL_COOKIES                   0x0021
#define CSIDL_HISTORY                   0x0022
#define CSIDL_COMMON_APPDATA            0x0023
#define CSIDL_WINDOWS                   0x0024
#define CSIDL_SYSTEM                    0x0025
#define CSIDL_PROGRAM_FILES             0x0026
#define CSIDL_MYPICTURES                0x0027
#define CSIDL_PROFILE                   0x0028
#define CSIDL_SYSTEMX86                 0x0029
#define CSIDL_PROGRAM_FILESX86          0x002a
#define CSIDL_PROGRAM_FILES_COMMON      0x002b
#define CSIDL_PROGRAM_FILES_COMMONX86   0x002c
#define CSIDL_COMMON_TEMPLATES          0x002d
#define CSIDL_COMMON_DOCUMENTS          0x002e
#define CSIDL_COMMON_ADMINTOOLS         0x002f
#define CSIDL_ADMINTOOLS                0x0030
#define CSIDL_CONNECTIONS               0x0031
#define CSIDL_COMMON_MUSIC              0x0035
#define CSIDL_COMMON_PICTURES           0x0036
#define CSIDL_COMMON_VIDEO              0x0037
#define CSIDL_RESOURCES                 0x0038
#define CSIDL_RESOURCES_LOCALIZED       0x0039
#define CSIDL_COMMON_OEM_LINKS          0x003a
#define CSIDL_CDBURN_AREA               0x003b
#define CSIDL_COMPUTERSNEARME           0x003d
#define CSIDL_FLAG_CREATE               0x8000
#define CSIDL_FLAG_DONT_VERIFY          0x4000
#define CSIDL_FLAG_DONT_UNEXPAND        0x2000
#define CSIDL_FLAG_NO_ALIAS             0x1000
#define CSIDL_FLAG_PER_USER_INIT        0x0800
#define CSIDL_FLAG_MASK                 0xFF00
#define BIF_RETURNONLYFSDIRS    0x00000001
#define BIF_DONTGOBELOWDOMAIN   0x00000002
#define BIF_STATUSTEXT          0x00000004
#define BIF_RETURNFSANCESTORS   0x00000008
#define BIF_EDITBOX             0x00000010
#define BIF_VALIDATE            0x00000020
#define BIF_NEWDIALOGSTYLE      0x00000040
#define BIF_USENEWUI            (BIF_NEWDIALOGSTYLE | BIF_EDITBOX)
#define BIF_BROWSEINCLUDEURLS   0x00000080
#define BIF_UAHINT              0x00000100
#define BIF_NONEWFOLDERBUTTON   0x00000200
#define BIF_NOTRANSLATETARGETS  0x00000400
#define BIF_BROWSEFORCOMPUTER   0x00001000
#define BIF_BROWSEFORPRINTER    0x00002000
#define BIF_BROWSEINCLUDEFILES  0x00004000
#define BIF_SHAREABLE           0x00008000
#define BIF_BROWSEFILEJUNCTIONS 0x00010000
#ifdef __cplusplus
}
#endif
#endif

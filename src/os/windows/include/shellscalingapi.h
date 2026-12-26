// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// DPI scaling (SHCORE.dll).
// Generated from the Windows SDK (declarations only); each function is imported from its DLL by name.
#ifndef __FTL_SHELLSCALINGAPI_H
#define __FTL_SHELLSCALINGAPI_H
#include <windows.h>
#include <__ftl_shtypes.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef enum
{
    DEVICE_PRIMARY = 0,
    DEVICE_IMMERSIVE = 1,
} DISPLAY_DEVICE_TYPE;
__attribute__((import_module("SHCORE.dll"), import_name("GetScaleFactorForDevice"))) DEVICE_SCALE_FACTOR WINAPI GetScaleFactorForDevice( DISPLAY_DEVICE_TYPE deviceType);
__attribute__((import_module("SHCORE.dll"), import_name("RegisterScaleChangeNotifications"))) HRESULT WINAPI RegisterScaleChangeNotifications( DISPLAY_DEVICE_TYPE displayDevice,  HWND hwndNotify,  UINT uMsgNotify,  DWORD *pdwCookie);
__attribute__((import_module("SHCORE.dll"), import_name("RevokeScaleChangeNotifications"))) HRESULT WINAPI RevokeScaleChangeNotifications( DISPLAY_DEVICE_TYPE displayDevice,  DWORD dwCookie);
__attribute__((import_module("SHCORE.dll"), import_name("GetScaleFactorForMonitor"))) HRESULT WINAPI GetScaleFactorForMonitor( HMONITOR hMon,  DEVICE_SCALE_FACTOR *pScale);
__attribute__((import_module("SHCORE.dll"), import_name("RegisterScaleChangeEvent"))) HRESULT WINAPI RegisterScaleChangeEvent( HANDLE hEvent,  DWORD_PTR *pdwCookie);
__attribute__((import_module("SHCORE.dll"), import_name("UnregisterScaleChangeEvent"))) HRESULT WINAPI UnregisterScaleChangeEvent( DWORD_PTR dwCookie);
typedef enum PROCESS_DPI_AWARENESS {
    PROCESS_DPI_UNAWARE = 0,
    PROCESS_SYSTEM_DPI_AWARE = 1,
    PROCESS_PER_MONITOR_DPI_AWARE = 2
} PROCESS_DPI_AWARENESS;
__attribute__((import_module("SHCORE.dll"), import_name("SetProcessDpiAwareness"))) HRESULT WINAPI SetProcessDpiAwareness(
     PROCESS_DPI_AWARENESS value);
__attribute__((import_module("SHCORE.dll"), import_name("GetProcessDpiAwareness"))) HRESULT WINAPI GetProcessDpiAwareness(
     HANDLE hprocess,
     PROCESS_DPI_AWARENESS *value);
typedef enum MONITOR_DPI_TYPE {
    MDT_EFFECTIVE_DPI = 0,
    MDT_ANGULAR_DPI = 1,
    MDT_RAW_DPI = 2,
    MDT_DEFAULT = MDT_EFFECTIVE_DPI
} MONITOR_DPI_TYPE;
__attribute__((import_module("SHCORE.dll"), import_name("GetDpiForMonitor"))) HRESULT WINAPI GetDpiForMonitor(
     HMONITOR hmonitor,
     MONITOR_DPI_TYPE dpiType,
     UINT *dpiX,
     UINT *dpiY);
typedef enum
{
    SHELL_UI_COMPONENT_TASKBARS         = 0,
    SHELL_UI_COMPONENT_NOTIFICATIONAREA = 1,
    SHELL_UI_COMPONENT_DESKBAND         = 2,
} SHELL_UI_COMPONENT;
__attribute__((import_module("SHCORE.dll"), import_name("GetDpiForShellUIComponent"))) UINT WINAPI GetDpiForShellUIComponent(
     SHELL_UI_COMPONENT);
typedef enum
{
    SCF_VALUE_NONE = 0x00,
    SCF_SCALE = 0x01,
    SCF_PHYSICAL = 0x02,
} SCALE_CHANGE_FLAGS;
#define SCALING_ENUMS_DECLARED
#define DPI_ENUMS_DECLARED
#define SHELL_UI_COMPONENT_ENUMS_DECLARED
#ifdef __cplusplus
}
#endif
#endif

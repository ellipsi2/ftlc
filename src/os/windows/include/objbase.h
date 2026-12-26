// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// COM: initialization, object creation and task memory (OLE32.dll).
#ifndef _OBJBASE_H_
#define _OBJBASE_H_
#include <unknwn.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef enum tagCOINIT {
  COINIT_APARTMENTTHREADED = 0x2,
  COINIT_MULTITHREADED = 0x0,
  COINIT_DISABLE_OLE1DDE = 0x4,
  COINIT_SPEED_OVER_MEMORY = 0x8
} COINIT;
typedef enum tagCLSCTX {
  CLSCTX_INPROC_SERVER = 0x1,
  CLSCTX_INPROC_HANDLER = 0x2,
  CLSCTX_LOCAL_SERVER = 0x4,
  CLSCTX_REMOTE_SERVER = 0x10,
  CLSCTX_ALL = 0x17,
  CLSCTX_SERVER = 0x15
} CLSCTX;
#define CLSCTX_INPROC (CLSCTX_INPROC_SERVER | CLSCTX_INPROC_HANDLER)
#define __FTL_OLE32(name) __attribute__((import_module("OLE32.dll"), import_name(#name)))
__FTL_OLE32(CoInitialize) HRESULT WINAPI CoInitialize(LPVOID pvReserved);
__FTL_OLE32(CoInitializeEx) HRESULT WINAPI CoInitializeEx(LPVOID pvReserved, DWORD dwCoInit);
__FTL_OLE32(CoUninitialize) void WINAPI CoUninitialize(void);
__FTL_OLE32(CoCreateInstance) HRESULT WINAPI CoCreateInstance(REFCLSID rclsid, LPUNKNOWN pUnkOuter, DWORD dwClsContext,
    REFIID riid, LPVOID* ppv);
__FTL_OLE32(CoTaskMemAlloc) LPVOID WINAPI CoTaskMemAlloc(SIZE_T cb);
__FTL_OLE32(CoTaskMemRealloc) LPVOID WINAPI CoTaskMemRealloc(LPVOID pv, SIZE_T cb);
__FTL_OLE32(CoTaskMemFree) void WINAPI CoTaskMemFree(LPVOID pv);
__FTL_OLE32(CoCreateGuid) HRESULT WINAPI CoCreateGuid(GUID* pguid);
__FTL_OLE32(StringFromGUID2) int WINAPI StringFromGUID2(REFGUID rguid, LPOLESTR lpsz, int cchMax);
__FTL_OLE32(CLSIDFromString) HRESULT WINAPI CLSIDFromString(LPCOLESTR lpsz, LPCLSID pclsid);
__FTL_OLE32(PropVariantClear) HRESULT WINAPI PropVariantClear(PROPVARIANT* pvar);
#ifdef __cplusplus
}
#endif
#endif

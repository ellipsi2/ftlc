// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Generated from the Windows SDK's dxgi1_6.h (declarations only): COM interfaces are structs whose methods call
// through the object's vtable in Windows' calling convention.
#ifndef __FTL_DXGI1_6_H
#define __FTL_DXGI1_6_H
#if !defined(__cplusplus) && 1
#error "FTLC: <dxgi1_6.h> declares COM interfaces for C++ only"
#endif
#include <windows.h>
#include <objbase.h>
#include <dxgi1_5.h>
typedef struct IDXGIAdapter4 IDXGIAdapter4;

typedef struct IDXGIOutput6 IDXGIOutput6;

typedef struct IDXGIFactory6 IDXGIFactory6;

typedef struct IDXGIFactory7 IDXGIFactory7;

__attribute__((import_module("dxgi.dll"), import_name("DXGIDeclareAdapterRemovalSupport"))) HRESULT WINAPI DXGIDeclareAdapterRemovalSupport();
typedef 
enum DXGI_ADAPTER_FLAG3
    {
        DXGI_ADAPTER_FLAG3_NONE	= 0,
        DXGI_ADAPTER_FLAG3_REMOTE	= 1,
        DXGI_ADAPTER_FLAG3_SOFTWARE	= 2,
        DXGI_ADAPTER_FLAG3_ACG_COMPATIBLE	= 4,
        DXGI_ADAPTER_FLAG3_SUPPORT_MONITORED_FENCES	= 8,
        DXGI_ADAPTER_FLAG3_SUPPORT_NON_MONITORED_FENCES	= 0x10,
        DXGI_ADAPTER_FLAG3_KEYED_MUTEX_CONFORMANCE	= 0x20,
        DXGI_ADAPTER_FLAG3_FORCE_DWORD	= 0xffffffff
    } 	DXGI_ADAPTER_FLAG3;

DEFINE_ENUM_FLAG_OPERATORS( DXGI_ADAPTER_FLAG3 );
typedef struct DXGI_ADAPTER_DESC3
    {
    WCHAR Description[ 128 ];
    UINT VendorId;
    UINT DeviceId;
    UINT SubSysId;
    UINT Revision;
    SIZE_T DedicatedVideoMemory;
    SIZE_T DedicatedSystemMemory;
    SIZE_T SharedSystemMemory;
    LUID AdapterLuid;
    DXGI_ADAPTER_FLAG3 Flags;
    DXGI_GRAPHICS_PREEMPTION_GRANULARITY GraphicsPreemptionGranularity;
    DXGI_COMPUTE_PREEMPTION_GRANULARITY ComputePreemptionGranularity;
    } 	DXGI_ADAPTER_DESC3;



static const IID IID_IDXGIAdapter4 = {0x3c8d99d1, 0x4fbf, 0x4181, {0xa8, 0x2c, 0xaf, 0x66, 0xbf, 0x7b, 0xd2, 0x4e}};

    struct IDXGIAdapter4 : public IDXGIAdapter3 {
  HRESULT GetDesc3(DXGI_ADAPTER_DESC3 *pDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIAdapter4*, DXGI_ADAPTER_DESC3 *pDesc))(*(void***)this)[18])(this, pDesc); }
};
__FTL_UUID(IDXGIAdapter4, {0x3c8d99d1, 0x4fbf, 0x4181, {0xa8, 0x2c, 0xaf, 0x66, 0xbf, 0x7b, 0xd2, 0x4e}})

typedef struct DXGI_OUTPUT_DESC1
    {
    WCHAR DeviceName[ 32 ];
    RECT DesktopCoordinates;
    BOOL AttachedToDesktop;
    DXGI_MODE_ROTATION Rotation;
    HMONITOR Monitor;
    UINT BitsPerColor;
    DXGI_COLOR_SPACE_TYPE ColorSpace;
    FLOAT RedPrimary[ 2 ];
    FLOAT GreenPrimary[ 2 ];
    FLOAT BluePrimary[ 2 ];
    FLOAT WhitePoint[ 2 ];
    FLOAT MinLuminance;
    FLOAT MaxLuminance;
    FLOAT MaxFullFrameLuminance;
    } 	DXGI_OUTPUT_DESC1;

typedef 
enum DXGI_HARDWARE_COMPOSITION_SUPPORT_FLAGS
    {
        DXGI_HARDWARE_COMPOSITION_SUPPORT_FLAG_FULLSCREEN	= 1,
        DXGI_HARDWARE_COMPOSITION_SUPPORT_FLAG_WINDOWED	= 2,
        DXGI_HARDWARE_COMPOSITION_SUPPORT_FLAG_CURSOR_STRETCHED	= 4
    } 	DXGI_HARDWARE_COMPOSITION_SUPPORT_FLAGS;

DEFINE_ENUM_FLAG_OPERATORS( DXGI_HARDWARE_COMPOSITION_SUPPORT_FLAGS );



static const IID IID_IDXGIOutput6 = {0x068346e8, 0xaaec, 0x4b84, {0xad, 0xd7, 0x13, 0x7f, 0x51, 0x3f, 0x77, 0xa1}};

    struct IDXGIOutput6 : public IDXGIOutput5 {
  HRESULT GetDesc1(DXGI_OUTPUT_DESC1 *pDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput6*, DXGI_OUTPUT_DESC1 *pDesc))(*(void***)this)[27])(this, pDesc); }
  HRESULT CheckHardwareCompositionSupport(UINT *pFlags) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput6*, UINT *pFlags))(*(void***)this)[28])(this, pFlags); }
};
__FTL_UUID(IDXGIOutput6, {0x068346e8, 0xaaec, 0x4b84, {0xad, 0xd7, 0x13, 0x7f, 0x51, 0x3f, 0x77, 0xa1}})

typedef 
enum DXGI_GPU_PREFERENCE
    {
        DXGI_GPU_PREFERENCE_UNSPECIFIED	= 0,
        DXGI_GPU_PREFERENCE_MINIMUM_POWER	= ( DXGI_GPU_PREFERENCE_UNSPECIFIED + 1 ) ,
        DXGI_GPU_PREFERENCE_HIGH_PERFORMANCE	= ( DXGI_GPU_PREFERENCE_MINIMUM_POWER + 1 ) 
    } 	DXGI_GPU_PREFERENCE;



static const IID IID_IDXGIFactory6 = {0xc1b6694f, 0xff09, 0x44a9, {0xb0, 0x3c, 0x77, 0x90, 0x0a, 0x0a, 0x1d, 0x17}};

    struct IDXGIFactory6 : public IDXGIFactory5 {
  HRESULT EnumAdapterByGpuPreference(UINT Adapter, DXGI_GPU_PREFERENCE GpuPreference, REFIID riid, void **ppvAdapter) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory6*, UINT Adapter, DXGI_GPU_PREFERENCE GpuPreference, REFIID riid, void **ppvAdapter))(*(void***)this)[29])(this, Adapter, GpuPreference, riid, ppvAdapter); }
};
__FTL_UUID(IDXGIFactory6, {0xc1b6694f, 0xff09, 0x44a9, {0xb0, 0x3c, 0x77, 0x90, 0x0a, 0x0a, 0x1d, 0x17}})

static const IID IID_IDXGIFactory7 = {0xa4966eed, 0x76db, 0x44da, {0x84, 0xc1, 0xee, 0x9a, 0x7a, 0xfb, 0x20, 0xa8}};

    struct IDXGIFactory7 : public IDXGIFactory6 {
  HRESULT RegisterAdaptersChangedEvent(HANDLE hEvent, DWORD *pdwCookie) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory7*, HANDLE hEvent, DWORD *pdwCookie))(*(void***)this)[30])(this, hEvent, pdwCookie); }
  HRESULT UnregisterAdaptersChangedEvent(DWORD dwCookie) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory7*, DWORD dwCookie))(*(void***)this)[31])(this, dwCookie); }
};
__FTL_UUID(IDXGIFactory7, {0xa4966eed, 0x76db, 0x44da, {0x84, 0xc1, 0xee, 0x9a, 0x7a, 0xfb, 0x20, 0xa8}})

HRESULT WINAPI DXGIDisableVBlankVirtualization();




#endif

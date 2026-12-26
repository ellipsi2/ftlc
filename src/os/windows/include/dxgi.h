// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Generated from the Windows SDK's dxgi.h (declarations only): COM interfaces are structs whose methods call
// through the object's vtable in Windows' calling convention.
#ifndef __FTL_DXGI_H
#define __FTL_DXGI_H
#if !defined(__cplusplus) && 1
#error "FTLC: <dxgi.h> declares COM interfaces for C++ only"
#endif
#include <windows.h>
#include <objbase.h>
#include <dxgicommon.h>
#include <dxgitype.h>
typedef struct IDXGIObject IDXGIObject;

typedef struct IDXGIDeviceSubObject IDXGIDeviceSubObject;

typedef struct IDXGIResource IDXGIResource;

typedef struct IDXGIKeyedMutex IDXGIKeyedMutex;

typedef struct IDXGISurface IDXGISurface;

typedef struct IDXGISurface1 IDXGISurface1;

typedef struct IDXGIAdapter IDXGIAdapter;

typedef struct IDXGIOutput IDXGIOutput;

typedef struct IDXGISwapChain IDXGISwapChain;

typedef struct IDXGIFactory IDXGIFactory;

typedef struct IDXGIDevice IDXGIDevice;

typedef struct IDXGIFactory1 IDXGIFactory1;

typedef struct IDXGIAdapter1 IDXGIAdapter1;

typedef struct IDXGIDevice1 IDXGIDevice1;

#define DXGI_CPU_ACCESS_NONE    ( 0 )
#define DXGI_CPU_ACCESS_DYNAMIC    ( 1 )
#define DXGI_CPU_ACCESS_READ_WRITE    ( 2 )
#define DXGI_CPU_ACCESS_SCRATCH    ( 3 )
#define DXGI_CPU_ACCESS_FIELD        15
#define DXGI_USAGE_SHADER_INPUT             0x00000010UL
#define DXGI_USAGE_RENDER_TARGET_OUTPUT     0x00000020UL
#define DXGI_USAGE_BACK_BUFFER              0x00000040UL
#define DXGI_USAGE_SHARED                   0x00000080UL
#define DXGI_USAGE_READ_ONLY                0x00000100UL
#define DXGI_USAGE_DISCARD_ON_PRESENT       0x00000200UL
#define DXGI_USAGE_UNORDERED_ACCESS         0x00000400UL
typedef UINT DXGI_USAGE;

typedef struct DXGI_FRAME_STATISTICS
    {
    UINT PresentCount;
    UINT PresentRefreshCount;
    UINT SyncRefreshCount;
    LARGE_INTEGER SyncQPCTime;
    LARGE_INTEGER SyncGPUTime;
    } 	DXGI_FRAME_STATISTICS;

typedef struct DXGI_MAPPED_RECT
    {
    INT Pitch;
    BYTE *pBits;
    } 	DXGI_MAPPED_RECT;

typedef struct DXGI_ADAPTER_DESC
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
    } 	DXGI_ADAPTER_DESC;

typedef struct DXGI_OUTPUT_DESC
    {
    WCHAR DeviceName[ 32 ];
    RECT DesktopCoordinates;
    BOOL AttachedToDesktop;
    DXGI_MODE_ROTATION Rotation;
    HMONITOR Monitor;
    } 	DXGI_OUTPUT_DESC;

typedef struct DXGI_SHARED_RESOURCE
    {
    HANDLE Handle;
    } 	DXGI_SHARED_RESOURCE;

#define DXGI_RESOURCE_PRIORITY_MINIMUM	( 0x28000000 )

#define DXGI_RESOURCE_PRIORITY_LOW	( 0x50000000 )

#define DXGI_RESOURCE_PRIORITY_NORMAL	( 0x78000000 )

#define DXGI_RESOURCE_PRIORITY_HIGH	( 0xa0000000 )

#define DXGI_RESOURCE_PRIORITY_MAXIMUM	( 0xc8000000 )

typedef 
enum DXGI_RESIDENCY
    {
        DXGI_RESIDENCY_FULLY_RESIDENT	= 1,
        DXGI_RESIDENCY_RESIDENT_IN_SHARED_MEMORY	= 2,
        DXGI_RESIDENCY_EVICTED_TO_DISK	= 3
    } 	DXGI_RESIDENCY;

typedef struct DXGI_SURFACE_DESC
    {
    UINT Width;
    UINT Height;
    DXGI_FORMAT Format;
    DXGI_SAMPLE_DESC SampleDesc;
    } 	DXGI_SURFACE_DESC;

typedef 
enum DXGI_SWAP_EFFECT
    {
        DXGI_SWAP_EFFECT_DISCARD	= 0,
        DXGI_SWAP_EFFECT_SEQUENTIAL	= 1,
        DXGI_SWAP_EFFECT_FLIP_SEQUENTIAL	= 3,
        DXGI_SWAP_EFFECT_FLIP_DISCARD	= 4
    } 	DXGI_SWAP_EFFECT;

typedef 
enum DXGI_SWAP_CHAIN_FLAG
    {
        DXGI_SWAP_CHAIN_FLAG_NONPREROTATED	= 1,
        DXGI_SWAP_CHAIN_FLAG_ALLOW_MODE_SWITCH	= 2,
        DXGI_SWAP_CHAIN_FLAG_GDI_COMPATIBLE	= 4,
        DXGI_SWAP_CHAIN_FLAG_RESTRICTED_CONTENT	= 8,
        DXGI_SWAP_CHAIN_FLAG_RESTRICT_SHARED_RESOURCE_DRIVER	= 16,
        DXGI_SWAP_CHAIN_FLAG_DISPLAY_ONLY	= 32,
        DXGI_SWAP_CHAIN_FLAG_FRAME_LATENCY_WAITABLE_OBJECT	= 64,
        DXGI_SWAP_CHAIN_FLAG_FOREGROUND_LAYER	= 128,
        DXGI_SWAP_CHAIN_FLAG_FULLSCREEN_VIDEO	= 256,
        DXGI_SWAP_CHAIN_FLAG_YUV_VIDEO	= 512,
        DXGI_SWAP_CHAIN_FLAG_HW_PROTECTED	= 1024,
        DXGI_SWAP_CHAIN_FLAG_ALLOW_TEARING	= 2048,
        DXGI_SWAP_CHAIN_FLAG_RESTRICTED_TO_ALL_HOLOGRAPHIC_DISPLAYS	= 4096
    } 	DXGI_SWAP_CHAIN_FLAG;

typedef struct DXGI_SWAP_CHAIN_DESC
    {
    DXGI_MODE_DESC BufferDesc;
    DXGI_SAMPLE_DESC SampleDesc;
    DXGI_USAGE BufferUsage;
    UINT BufferCount;
    HWND OutputWindow;
    BOOL Windowed;
    DXGI_SWAP_EFFECT SwapEffect;
    UINT Flags;
    } 	DXGI_SWAP_CHAIN_DESC;



static const IID IID_IDXGIObject = {0xaec22fb8, 0x76f3, 0x4639, {0x9b, 0xe0, 0x28, 0xeb, 0x43, 0xa6, 0x7a, 0x2e}};

    struct IDXGIObject : public IUnknown {
  HRESULT SetPrivateData(REFGUID Name, UINT DataSize, const void *pData) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIObject*, REFGUID Name, UINT DataSize, const void *pData))(*(void***)this)[3])(this, Name, DataSize, pData); }
  HRESULT SetPrivateDataInterface(REFGUID Name, const IUnknown *pUnknown) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIObject*, REFGUID Name, const IUnknown *pUnknown))(*(void***)this)[4])(this, Name, pUnknown); }
  HRESULT GetPrivateData(REFGUID Name, UINT *pDataSize, void *pData) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIObject*, REFGUID Name, UINT *pDataSize, void *pData))(*(void***)this)[5])(this, Name, pDataSize, pData); }
  HRESULT GetParent(REFIID riid, void **ppParent) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIObject*, REFIID riid, void **ppParent))(*(void***)this)[6])(this, riid, ppParent); }
};
__FTL_UUID(IDXGIObject, {0xaec22fb8, 0x76f3, 0x4639, {0x9b, 0xe0, 0x28, 0xeb, 0x43, 0xa6, 0x7a, 0x2e}})

static const IID IID_IDXGIDeviceSubObject = {0x3d3e0379, 0xf9de, 0x4d58, {0xbb, 0x6c, 0x18, 0xd6, 0x29, 0x92, 0xf1, 0xa6}};

    struct IDXGIDeviceSubObject : public IDXGIObject {
  HRESULT GetDevice(REFIID riid, void **ppDevice) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDeviceSubObject*, REFIID riid, void **ppDevice))(*(void***)this)[7])(this, riid, ppDevice); }
};
__FTL_UUID(IDXGIDeviceSubObject, {0x3d3e0379, 0xf9de, 0x4d58, {0xbb, 0x6c, 0x18, 0xd6, 0x29, 0x92, 0xf1, 0xa6}})

static const IID IID_IDXGIResource = {0x035f3ab4, 0x482e, 0x4e50, {0xb4, 0x1f, 0x8a, 0x7f, 0x8b, 0xd8, 0x96, 0x0b}};

    struct IDXGIResource : public IDXGIDeviceSubObject {
  HRESULT GetSharedHandle(HANDLE *pSharedHandle) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIResource*, HANDLE *pSharedHandle))(*(void***)this)[8])(this, pSharedHandle); }
  HRESULT GetUsage(DXGI_USAGE *pUsage) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIResource*, DXGI_USAGE *pUsage))(*(void***)this)[9])(this, pUsage); }
  HRESULT SetEvictionPriority(UINT EvictionPriority) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIResource*, UINT EvictionPriority))(*(void***)this)[10])(this, EvictionPriority); }
  HRESULT GetEvictionPriority(UINT *pEvictionPriority) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIResource*, UINT *pEvictionPriority))(*(void***)this)[11])(this, pEvictionPriority); }
};
__FTL_UUID(IDXGIResource, {0x035f3ab4, 0x482e, 0x4e50, {0xb4, 0x1f, 0x8a, 0x7f, 0x8b, 0xd8, 0x96, 0x0b}})

static const IID IID_IDXGIKeyedMutex = {0x9d8e1289, 0xd7b3, 0x465f, {0x81, 0x26, 0x25, 0x0e, 0x34, 0x9a, 0xf8, 0x5d}};

    struct IDXGIKeyedMutex : public IDXGIDeviceSubObject {
  HRESULT AcquireSync(UINT64 Key, DWORD dwMilliseconds) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIKeyedMutex*, UINT64 Key, DWORD dwMilliseconds))(*(void***)this)[8])(this, Key, dwMilliseconds); }
  HRESULT ReleaseSync(UINT64 Key) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIKeyedMutex*, UINT64 Key))(*(void***)this)[9])(this, Key); }
};
__FTL_UUID(IDXGIKeyedMutex, {0x9d8e1289, 0xd7b3, 0x465f, {0x81, 0x26, 0x25, 0x0e, 0x34, 0x9a, 0xf8, 0x5d}})

#define DXGI_MAP_READ	( 1UL )

#define DXGI_MAP_WRITE	( 2UL )

#define DXGI_MAP_DISCARD	( 4UL )



static const IID IID_IDXGISurface = {0xcafcb56c, 0x6ac3, 0x4889, {0xbf, 0x47, 0x9e, 0x23, 0xbb, 0xd2, 0x60, 0xec}};

    struct IDXGISurface : public IDXGIDeviceSubObject {
  HRESULT GetDesc(DXGI_SURFACE_DESC *pDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISurface*, DXGI_SURFACE_DESC *pDesc))(*(void***)this)[8])(this, pDesc); }
  HRESULT Map(DXGI_MAPPED_RECT *pLockedRect, UINT MapFlags) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISurface*, DXGI_MAPPED_RECT *pLockedRect, UINT MapFlags))(*(void***)this)[9])(this, pLockedRect, MapFlags); }
  HRESULT Unmap() { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISurface*))(*(void***)this)[10])(this); }
};
__FTL_UUID(IDXGISurface, {0xcafcb56c, 0x6ac3, 0x4889, {0xbf, 0x47, 0x9e, 0x23, 0xbb, 0xd2, 0x60, 0xec}})

static const IID IID_IDXGISurface1 = {0x4AE63092, 0x6327, 0x4c1b, {0x80, 0xAE, 0xBF, 0xE1, 0x2E, 0xA3, 0x2B, 0x86}};

    struct IDXGISurface1 : public IDXGISurface {
  HRESULT GetDC(BOOL Discard, HDC *phdc) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISurface1*, BOOL Discard, HDC *phdc))(*(void***)this)[11])(this, Discard, phdc); }
  HRESULT ReleaseDC(RECT *pDirtyRect) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISurface1*, RECT *pDirtyRect))(*(void***)this)[12])(this, pDirtyRect); }
};
__FTL_UUID(IDXGISurface1, {0x4AE63092, 0x6327, 0x4c1b, {0x80, 0xAE, 0xBF, 0xE1, 0x2E, 0xA3, 0x2B, 0x86}})



static const IID IID_IDXGIAdapter = {0x2411e7e1, 0x12ac, 0x4ccf, {0xbd, 0x14, 0x97, 0x98, 0xe8, 0x53, 0x4d, 0xc0}};

    struct IDXGIAdapter : public IDXGIObject {
  HRESULT EnumOutputs(UINT Output, IDXGIOutput **ppOutput) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIAdapter*, UINT Output, IDXGIOutput **ppOutput))(*(void***)this)[7])(this, Output, ppOutput); }
  HRESULT GetDesc(DXGI_ADAPTER_DESC *pDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIAdapter*, DXGI_ADAPTER_DESC *pDesc))(*(void***)this)[8])(this, pDesc); }
  HRESULT CheckInterfaceSupport(REFGUID InterfaceName, LARGE_INTEGER *pUMDVersion) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIAdapter*, REFGUID InterfaceName, LARGE_INTEGER *pUMDVersion))(*(void***)this)[9])(this, InterfaceName, pUMDVersion); }
};
__FTL_UUID(IDXGIAdapter, {0x2411e7e1, 0x12ac, 0x4ccf, {0xbd, 0x14, 0x97, 0x98, 0xe8, 0x53, 0x4d, 0xc0}})

#define DXGI_ENUM_MODES_INTERLACED	( 1UL )

#define DXGI_ENUM_MODES_SCALING	( 2UL )



static const IID IID_IDXGIOutput = {0xae02eedb, 0xc735, 0x4690, {0x8d, 0x52, 0x5a, 0x8d, 0xc2, 0x02, 0x13, 0xaa}};

    struct IDXGIOutput : public IDXGIObject {
  HRESULT GetDesc(DXGI_OUTPUT_DESC *pDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput*, DXGI_OUTPUT_DESC *pDesc))(*(void***)this)[7])(this, pDesc); }
  HRESULT GetDisplayModeList(DXGI_FORMAT EnumFormat, UINT Flags, UINT *pNumModes, DXGI_MODE_DESC *pDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput*, DXGI_FORMAT EnumFormat, UINT Flags, UINT *pNumModes, DXGI_MODE_DESC *pDesc))(*(void***)this)[8])(this, EnumFormat, Flags, pNumModes, pDesc); }
  HRESULT FindClosestMatchingMode(const DXGI_MODE_DESC *pModeToMatch, DXGI_MODE_DESC *pClosestMatch, IUnknown *pConcernedDevice) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput*, const DXGI_MODE_DESC *pModeToMatch, DXGI_MODE_DESC *pClosestMatch, IUnknown *pConcernedDevice))(*(void***)this)[9])(this, pModeToMatch, pClosestMatch, pConcernedDevice); }
  HRESULT WaitForVBlank() { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput*))(*(void***)this)[10])(this); }
  HRESULT TakeOwnership(IUnknown *pDevice, BOOL Exclusive) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput*, IUnknown *pDevice, BOOL Exclusive))(*(void***)this)[11])(this, pDevice, Exclusive); }
  void ReleaseOwnership() { return ((void (STDMETHODCALLTYPE*)(IDXGIOutput*))(*(void***)this)[12])(this); }
  HRESULT GetGammaControlCapabilities(DXGI_GAMMA_CONTROL_CAPABILITIES *pGammaCaps) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput*, DXGI_GAMMA_CONTROL_CAPABILITIES *pGammaCaps))(*(void***)this)[13])(this, pGammaCaps); }
  HRESULT SetGammaControl(const DXGI_GAMMA_CONTROL *pArray) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput*, const DXGI_GAMMA_CONTROL *pArray))(*(void***)this)[14])(this, pArray); }
  HRESULT GetGammaControl(DXGI_GAMMA_CONTROL *pArray) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput*, DXGI_GAMMA_CONTROL *pArray))(*(void***)this)[15])(this, pArray); }
  HRESULT SetDisplaySurface(IDXGISurface *pScanoutSurface) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput*, IDXGISurface *pScanoutSurface))(*(void***)this)[16])(this, pScanoutSurface); }
  HRESULT GetDisplaySurfaceData(IDXGISurface *pDestination) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput*, IDXGISurface *pDestination))(*(void***)this)[17])(this, pDestination); }
  HRESULT GetFrameStatistics(DXGI_FRAME_STATISTICS *pStats) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput*, DXGI_FRAME_STATISTICS *pStats))(*(void***)this)[18])(this, pStats); }
};
__FTL_UUID(IDXGIOutput, {0xae02eedb, 0xc735, 0x4690, {0x8d, 0x52, 0x5a, 0x8d, 0xc2, 0x02, 0x13, 0xaa}})

#define DXGI_MAX_SWAP_CHAIN_BUFFERS        ( 16 )
#define DXGI_PRESENT_TEST                      0x00000001UL
#define DXGI_PRESENT_DO_NOT_SEQUENCE           0x00000002UL
#define DXGI_PRESENT_RESTART                   0x00000004UL
#define DXGI_PRESENT_DO_NOT_WAIT               0x00000008UL
#define DXGI_PRESENT_STEREO_PREFER_RIGHT       0x00000010UL
#define DXGI_PRESENT_STEREO_TEMPORARY_MONO     0x00000020UL
#define DXGI_PRESENT_RESTRICT_TO_OUTPUT        0x00000040UL
#define DXGI_PRESENT_USE_DURATION              0x00000100UL
#define DXGI_PRESENT_ALLOW_TEARING             0x00000200UL



static const IID IID_IDXGISwapChain = {0x310d36a0, 0xd2e7, 0x4c0a, {0xaa, 0x04, 0x6a, 0x9d, 0x23, 0xb8, 0x88, 0x6a}};

    struct IDXGISwapChain : public IDXGIDeviceSubObject {
  HRESULT Present(UINT SyncInterval, UINT Flags) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain*, UINT SyncInterval, UINT Flags))(*(void***)this)[8])(this, SyncInterval, Flags); }
  HRESULT GetBuffer(UINT Buffer, REFIID riid, void **ppSurface) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain*, UINT Buffer, REFIID riid, void **ppSurface))(*(void***)this)[9])(this, Buffer, riid, ppSurface); }
  HRESULT SetFullscreenState(BOOL Fullscreen, IDXGIOutput *pTarget) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain*, BOOL Fullscreen, IDXGIOutput *pTarget))(*(void***)this)[10])(this, Fullscreen, pTarget); }
  HRESULT GetFullscreenState(BOOL *pFullscreen, IDXGIOutput **ppTarget) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain*, BOOL *pFullscreen, IDXGIOutput **ppTarget))(*(void***)this)[11])(this, pFullscreen, ppTarget); }
  HRESULT GetDesc(DXGI_SWAP_CHAIN_DESC *pDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain*, DXGI_SWAP_CHAIN_DESC *pDesc))(*(void***)this)[12])(this, pDesc); }
  HRESULT ResizeBuffers(UINT BufferCount, UINT Width, UINT Height, DXGI_FORMAT NewFormat, UINT SwapChainFlags) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain*, UINT BufferCount, UINT Width, UINT Height, DXGI_FORMAT NewFormat, UINT SwapChainFlags))(*(void***)this)[13])(this, BufferCount, Width, Height, NewFormat, SwapChainFlags); }
  HRESULT ResizeTarget(const DXGI_MODE_DESC *pNewTargetParameters) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain*, const DXGI_MODE_DESC *pNewTargetParameters))(*(void***)this)[14])(this, pNewTargetParameters); }
  HRESULT GetContainingOutput(IDXGIOutput **ppOutput) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain*, IDXGIOutput **ppOutput))(*(void***)this)[15])(this, ppOutput); }
  HRESULT GetFrameStatistics(DXGI_FRAME_STATISTICS *pStats) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain*, DXGI_FRAME_STATISTICS *pStats))(*(void***)this)[16])(this, pStats); }
  HRESULT GetLastPresentCount(UINT *pLastPresentCount) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain*, UINT *pLastPresentCount))(*(void***)this)[17])(this, pLastPresentCount); }
};
__FTL_UUID(IDXGISwapChain, {0x310d36a0, 0xd2e7, 0x4c0a, {0xaa, 0x04, 0x6a, 0x9d, 0x23, 0xb8, 0x88, 0x6a}})

#define DXGI_MWA_NO_WINDOW_CHANGES      ( 1 << 0 )
#define DXGI_MWA_NO_ALT_ENTER           ( 1 << 1 )
#define DXGI_MWA_NO_PRINT_SCREEN        ( 1 << 2 )
#define DXGI_MWA_VALID                  ( 0x7 )



static const IID IID_IDXGIFactory = {0x7b7166ec, 0x21c7, 0x44ae, {0xb2, 0x1a, 0xc9, 0xae, 0x32, 0x1a, 0xe3, 0x69}};

    struct IDXGIFactory : public IDXGIObject {
  HRESULT EnumAdapters(UINT Adapter, IDXGIAdapter **ppAdapter) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory*, UINT Adapter, IDXGIAdapter **ppAdapter))(*(void***)this)[7])(this, Adapter, ppAdapter); }
  HRESULT MakeWindowAssociation(HWND WindowHandle, UINT Flags) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory*, HWND WindowHandle, UINT Flags))(*(void***)this)[8])(this, WindowHandle, Flags); }
  HRESULT GetWindowAssociation(HWND *pWindowHandle) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory*, HWND *pWindowHandle))(*(void***)this)[9])(this, pWindowHandle); }
  HRESULT CreateSwapChain(IUnknown *pDevice, DXGI_SWAP_CHAIN_DESC *pDesc, IDXGISwapChain **ppSwapChain) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory*, IUnknown *pDevice, DXGI_SWAP_CHAIN_DESC *pDesc, IDXGISwapChain **ppSwapChain))(*(void***)this)[10])(this, pDevice, pDesc, ppSwapChain); }
  HRESULT CreateSoftwareAdapter(HMODULE Module, IDXGIAdapter **ppAdapter) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory*, HMODULE Module, IDXGIAdapter **ppAdapter))(*(void***)this)[11])(this, Module, ppAdapter); }
};
__FTL_UUID(IDXGIFactory, {0x7b7166ec, 0x21c7, 0x44ae, {0xb2, 0x1a, 0xc9, 0xae, 0x32, 0x1a, 0xe3, 0x69}})

__attribute__((import_module("dxgi.dll"), import_name("CreateDXGIFactory"))) HRESULT WINAPI CreateDXGIFactory(REFIID riid,  void **ppFactory);
__attribute__((import_module("dxgi.dll"), import_name("CreateDXGIFactory1"))) HRESULT WINAPI CreateDXGIFactory1(REFIID riid,  void **ppFactory);



static const IID IID_IDXGIDevice = {0x54ec77fa, 0x1377, 0x44e6, {0x8c, 0x32, 0x88, 0xfd, 0x5f, 0x44, 0xc8, 0x4c}};

    struct IDXGIDevice : public IDXGIObject {
  HRESULT GetAdapter(IDXGIAdapter **pAdapter) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDevice*, IDXGIAdapter **pAdapter))(*(void***)this)[7])(this, pAdapter); }
  HRESULT CreateSurface(const DXGI_SURFACE_DESC *pDesc, UINT NumSurfaces, DXGI_USAGE Usage, const DXGI_SHARED_RESOURCE *pSharedResource, IDXGISurface **ppSurface) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDevice*, const DXGI_SURFACE_DESC *pDesc, UINT NumSurfaces, DXGI_USAGE Usage, const DXGI_SHARED_RESOURCE *pSharedResource, IDXGISurface **ppSurface))(*(void***)this)[8])(this, pDesc, NumSurfaces, Usage, pSharedResource, ppSurface); }
  HRESULT QueryResourceResidency(IUnknown *const *ppResources, DXGI_RESIDENCY *pResidencyStatus, UINT NumResources) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDevice*, IUnknown *const *ppResources, DXGI_RESIDENCY *pResidencyStatus, UINT NumResources))(*(void***)this)[9])(this, ppResources, pResidencyStatus, NumResources); }
  HRESULT SetGPUThreadPriority(INT Priority) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDevice*, INT Priority))(*(void***)this)[10])(this, Priority); }
  HRESULT GetGPUThreadPriority(INT *pPriority) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDevice*, INT *pPriority))(*(void***)this)[11])(this, pPriority); }
};
__FTL_UUID(IDXGIDevice, {0x54ec77fa, 0x1377, 0x44e6, {0x8c, 0x32, 0x88, 0xfd, 0x5f, 0x44, 0xc8, 0x4c}})

typedef 
enum DXGI_ADAPTER_FLAG
    {
        DXGI_ADAPTER_FLAG_NONE	= 0,
        DXGI_ADAPTER_FLAG_REMOTE	= 1,
        DXGI_ADAPTER_FLAG_SOFTWARE	= 2,
        DXGI_ADAPTER_FLAG_FORCE_DWORD	= 0xffffffff
    } 	DXGI_ADAPTER_FLAG;

typedef struct DXGI_ADAPTER_DESC1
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
    UINT Flags;
    } 	DXGI_ADAPTER_DESC1;

typedef struct DXGI_DISPLAY_COLOR_SPACE
    {
    FLOAT PrimaryCoordinates[ 8 ][ 2 ];
    FLOAT WhitePoints[ 16 ][ 2 ];
    } 	DXGI_DISPLAY_COLOR_SPACE;



static const IID IID_IDXGIFactory1 = {0x770aae78, 0xf26f, 0x4dba, {0xa8, 0x29, 0x25, 0x3c, 0x83, 0xd1, 0xb3, 0x87}};

    struct IDXGIFactory1 : public IDXGIFactory {
  HRESULT EnumAdapters1(UINT Adapter, IDXGIAdapter1 **ppAdapter) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory1*, UINT Adapter, IDXGIAdapter1 **ppAdapter))(*(void***)this)[12])(this, Adapter, ppAdapter); }
  BOOL IsCurrent() { return ((BOOL (STDMETHODCALLTYPE*)(IDXGIFactory1*))(*(void***)this)[13])(this); }
};
__FTL_UUID(IDXGIFactory1, {0x770aae78, 0xf26f, 0x4dba, {0xa8, 0x29, 0x25, 0x3c, 0x83, 0xd1, 0xb3, 0x87}})

static const IID IID_IDXGIAdapter1 = {0x29038f61, 0x3839, 0x4626, {0x91, 0xfd, 0x08, 0x68, 0x79, 0x01, 0x1a, 0x05}};

    struct IDXGIAdapter1 : public IDXGIAdapter {
  HRESULT GetDesc1(DXGI_ADAPTER_DESC1 *pDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIAdapter1*, DXGI_ADAPTER_DESC1 *pDesc))(*(void***)this)[10])(this, pDesc); }
};
__FTL_UUID(IDXGIAdapter1, {0x29038f61, 0x3839, 0x4626, {0x91, 0xfd, 0x08, 0x68, 0x79, 0x01, 0x1a, 0x05}})

static const IID IID_IDXGIDevice1 = {0x77db970f, 0x6276, 0x48ba, {0xba, 0x28, 0x07, 0x01, 0x43, 0xb4, 0x39, 0x2c}};

    struct IDXGIDevice1 : public IDXGIDevice {
  HRESULT SetMaximumFrameLatency(UINT MaxLatency) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDevice1*, UINT MaxLatency))(*(void***)this)[12])(this, MaxLatency); }
  HRESULT GetMaximumFrameLatency(UINT *pMaxLatency) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDevice1*, UINT *pMaxLatency))(*(void***)this)[13])(this, pMaxLatency); }
};
__FTL_UUID(IDXGIDevice1, {0x77db970f, 0x6276, 0x48ba, {0xba, 0x28, 0x07, 0x01, 0x43, 0xb4, 0x39, 0x2c}})















#endif

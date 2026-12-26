// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Generated from the Windows SDK's dxgi1_4.h (declarations only): COM interfaces are structs whose methods call
// through the object's vtable in Windows' calling convention.
#ifndef __FTL_DXGI1_4_H
#define __FTL_DXGI1_4_H
#if !defined(__cplusplus) && 1
#error "FTLC: <dxgi1_4.h> declares COM interfaces for C++ only"
#endif
#include <windows.h>
#include <objbase.h>
#include <dxgi1_3.h>
typedef struct IDXGISwapChain3 IDXGISwapChain3;

typedef struct IDXGIOutput4 IDXGIOutput4;

typedef struct IDXGIFactory4 IDXGIFactory4;

typedef struct IDXGIAdapter3 IDXGIAdapter3;

typedef 
enum DXGI_SWAP_CHAIN_COLOR_SPACE_SUPPORT_FLAG
    {
        DXGI_SWAP_CHAIN_COLOR_SPACE_SUPPORT_FLAG_PRESENT	= 0x1,
        DXGI_SWAP_CHAIN_COLOR_SPACE_SUPPORT_FLAG_OVERLAY_PRESENT	= 0x2
    } 	DXGI_SWAP_CHAIN_COLOR_SPACE_SUPPORT_FLAG;



static const IID IID_IDXGISwapChain3 = {0x94d99bdb, 0xf1f8, 0x4ab0, {0xb2, 0x36, 0x7d, 0xa0, 0x17, 0x0e, 0xda, 0xb1}};

    struct IDXGISwapChain3 : public IDXGISwapChain2 {
  UINT GetCurrentBackBufferIndex() { return ((UINT (STDMETHODCALLTYPE*)(IDXGISwapChain3*))(*(void***)this)[36])(this); }
  HRESULT CheckColorSpaceSupport(DXGI_COLOR_SPACE_TYPE ColorSpace, UINT *pColorSpaceSupport) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain3*, DXGI_COLOR_SPACE_TYPE ColorSpace, UINT *pColorSpaceSupport))(*(void***)this)[37])(this, ColorSpace, pColorSpaceSupport); }
  HRESULT SetColorSpace1(DXGI_COLOR_SPACE_TYPE ColorSpace) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain3*, DXGI_COLOR_SPACE_TYPE ColorSpace))(*(void***)this)[38])(this, ColorSpace); }
  HRESULT ResizeBuffers1(UINT BufferCount, UINT Width, UINT Height, DXGI_FORMAT Format, UINT SwapChainFlags, const UINT *pCreationNodeMask, IUnknown *const *ppPresentQueue) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain3*, UINT BufferCount, UINT Width, UINT Height, DXGI_FORMAT Format, UINT SwapChainFlags, const UINT *pCreationNodeMask, IUnknown *const *ppPresentQueue))(*(void***)this)[39])(this, BufferCount, Width, Height, Format, SwapChainFlags, pCreationNodeMask, ppPresentQueue); }
};
__FTL_UUID(IDXGISwapChain3, {0x94d99bdb, 0xf1f8, 0x4ab0, {0xb2, 0x36, 0x7d, 0xa0, 0x17, 0x0e, 0xda, 0xb1}})

typedef 
enum DXGI_OVERLAY_COLOR_SPACE_SUPPORT_FLAG
    {
        DXGI_OVERLAY_COLOR_SPACE_SUPPORT_FLAG_PRESENT	= 0x1
    } 	DXGI_OVERLAY_COLOR_SPACE_SUPPORT_FLAG;



static const IID IID_IDXGIOutput4 = {0xdc7dca35, 0x2196, 0x414d, {0x9F, 0x53, 0x61, 0x78, 0x84, 0x03, 0x2a, 0x60}};

    struct IDXGIOutput4 : public IDXGIOutput3 {
  HRESULT CheckOverlayColorSpaceSupport(DXGI_FORMAT Format, DXGI_COLOR_SPACE_TYPE ColorSpace, IUnknown *pConcernedDevice, UINT *pFlags) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput4*, DXGI_FORMAT Format, DXGI_COLOR_SPACE_TYPE ColorSpace, IUnknown *pConcernedDevice, UINT *pFlags))(*(void***)this)[25])(this, Format, ColorSpace, pConcernedDevice, pFlags); }
};
__FTL_UUID(IDXGIOutput4, {0xdc7dca35, 0x2196, 0x414d, {0x9F, 0x53, 0x61, 0x78, 0x84, 0x03, 0x2a, 0x60}})

static const IID IID_IDXGIFactory4 = {0x1bc6ea02, 0xef36, 0x464f, {0xbf, 0x0c, 0x21, 0xca, 0x39, 0xe5, 0x16, 0x8a}};

    struct IDXGIFactory4 : public IDXGIFactory3 {
  HRESULT EnumAdapterByLuid(LUID AdapterLuid, REFIID riid, void **ppvAdapter) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory4*, LUID AdapterLuid, REFIID riid, void **ppvAdapter))(*(void***)this)[26])(this, AdapterLuid, riid, ppvAdapter); }
  HRESULT EnumWarpAdapter(REFIID riid, void **ppvAdapter) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory4*, REFIID riid, void **ppvAdapter))(*(void***)this)[27])(this, riid, ppvAdapter); }
};
__FTL_UUID(IDXGIFactory4, {0x1bc6ea02, 0xef36, 0x464f, {0xbf, 0x0c, 0x21, 0xca, 0x39, 0xe5, 0x16, 0x8a}})

typedef 
enum DXGI_MEMORY_SEGMENT_GROUP
    {
        DXGI_MEMORY_SEGMENT_GROUP_LOCAL	= 0,
        DXGI_MEMORY_SEGMENT_GROUP_NON_LOCAL	= 1
    } 	DXGI_MEMORY_SEGMENT_GROUP;

typedef struct DXGI_QUERY_VIDEO_MEMORY_INFO
    {
    UINT64 Budget;
    UINT64 CurrentUsage;
    UINT64 AvailableForReservation;
    UINT64 CurrentReservation;
    } 	DXGI_QUERY_VIDEO_MEMORY_INFO;



static const IID IID_IDXGIAdapter3 = {0x645967A4, 0x1392, 0x4310, {0xA7, 0x98, 0x80, 0x53, 0xCE, 0x3E, 0x93, 0xFD}};

    struct IDXGIAdapter3 : public IDXGIAdapter2 {
  HRESULT RegisterHardwareContentProtectionTeardownStatusEvent(HANDLE hEvent, DWORD *pdwCookie) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIAdapter3*, HANDLE hEvent, DWORD *pdwCookie))(*(void***)this)[12])(this, hEvent, pdwCookie); }
  void UnregisterHardwareContentProtectionTeardownStatus(DWORD dwCookie) { return ((void (STDMETHODCALLTYPE*)(IDXGIAdapter3*, DWORD dwCookie))(*(void***)this)[13])(this, dwCookie); }
  HRESULT QueryVideoMemoryInfo(UINT NodeIndex, DXGI_MEMORY_SEGMENT_GROUP MemorySegmentGroup, DXGI_QUERY_VIDEO_MEMORY_INFO *pVideoMemoryInfo) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIAdapter3*, UINT NodeIndex, DXGI_MEMORY_SEGMENT_GROUP MemorySegmentGroup, DXGI_QUERY_VIDEO_MEMORY_INFO *pVideoMemoryInfo))(*(void***)this)[14])(this, NodeIndex, MemorySegmentGroup, pVideoMemoryInfo); }
  HRESULT SetVideoMemoryReservation(UINT NodeIndex, DXGI_MEMORY_SEGMENT_GROUP MemorySegmentGroup, UINT64 Reservation) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIAdapter3*, UINT NodeIndex, DXGI_MEMORY_SEGMENT_GROUP MemorySegmentGroup, UINT64 Reservation))(*(void***)this)[15])(this, NodeIndex, MemorySegmentGroup, Reservation); }
  HRESULT RegisterVideoMemoryBudgetChangeNotificationEvent(HANDLE hEvent, DWORD *pdwCookie) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIAdapter3*, HANDLE hEvent, DWORD *pdwCookie))(*(void***)this)[16])(this, hEvent, pdwCookie); }
  void UnregisterVideoMemoryBudgetChangeNotification(DWORD dwCookie) { return ((void (STDMETHODCALLTYPE*)(IDXGIAdapter3*, DWORD dwCookie))(*(void***)this)[17])(this, dwCookie); }
};
__FTL_UUID(IDXGIAdapter3, {0x645967A4, 0x1392, 0x4310, {0xA7, 0x98, 0x80, 0x53, 0xCE, 0x3E, 0x93, 0xFD}})





#endif

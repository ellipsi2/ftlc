// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Generated from the Windows SDK's dxgi1_2.h (declarations only): COM interfaces are structs whose methods call
// through the object's vtable in Windows' calling convention.
#ifndef __FTL_DXGI1_2_H
#define __FTL_DXGI1_2_H
#if !defined(__cplusplus) && 1
#error "FTLC: <dxgi1_2.h> declares COM interfaces for C++ only"
#endif
#include <windows.h>
#include <objbase.h>
#include <dxgi.h>
typedef struct IDXGIDisplayControl IDXGIDisplayControl;

typedef struct IDXGIOutputDuplication IDXGIOutputDuplication;

typedef struct IDXGISurface2 IDXGISurface2;

typedef struct IDXGIResource1 IDXGIResource1;

typedef struct IDXGIDevice2 IDXGIDevice2;

typedef struct IDXGISwapChain1 IDXGISwapChain1;

typedef struct IDXGIFactory2 IDXGIFactory2;

typedef struct IDXGIAdapter2 IDXGIAdapter2;

typedef struct IDXGIOutput1 IDXGIOutput1;



static const IID IID_IDXGIDisplayControl = {0xea9dbf1a, 0xc88e, 0x4486, {0x85, 0x4a, 0x98, 0xaa, 0x01, 0x38, 0xf3, 0x0c}};

    struct IDXGIDisplayControl : public IUnknown {
  BOOL IsStereoEnabled() { return ((BOOL (STDMETHODCALLTYPE*)(IDXGIDisplayControl*))(*(void***)this)[3])(this); }
  void SetStereoEnabled(BOOL enabled) { return ((void (STDMETHODCALLTYPE*)(IDXGIDisplayControl*, BOOL enabled))(*(void***)this)[4])(this, enabled); }
};
__FTL_UUID(IDXGIDisplayControl, {0xea9dbf1a, 0xc88e, 0x4486, {0x85, 0x4a, 0x98, 0xaa, 0x01, 0x38, 0xf3, 0x0c}})

typedef struct DXGI_OUTDUPL_MOVE_RECT
    {
    POINT SourcePoint;
    RECT DestinationRect;
    } 	DXGI_OUTDUPL_MOVE_RECT;

typedef struct DXGI_OUTDUPL_DESC
    {
    DXGI_MODE_DESC ModeDesc;
    DXGI_MODE_ROTATION Rotation;
    BOOL DesktopImageInSystemMemory;
    } 	DXGI_OUTDUPL_DESC;

typedef struct DXGI_OUTDUPL_POINTER_POSITION
    {
    POINT Position;
    BOOL Visible;
    } 	DXGI_OUTDUPL_POINTER_POSITION;

typedef 
enum DXGI_OUTDUPL_POINTER_SHAPE_TYPE
    {
        DXGI_OUTDUPL_POINTER_SHAPE_TYPE_MONOCHROME	= 0x1,
        DXGI_OUTDUPL_POINTER_SHAPE_TYPE_COLOR	= 0x2,
        DXGI_OUTDUPL_POINTER_SHAPE_TYPE_MASKED_COLOR	= 0x4
    } 	DXGI_OUTDUPL_POINTER_SHAPE_TYPE;

typedef struct DXGI_OUTDUPL_POINTER_SHAPE_INFO
    {
    UINT Type;
    UINT Width;
    UINT Height;
    UINT Pitch;
    POINT HotSpot;
    } 	DXGI_OUTDUPL_POINTER_SHAPE_INFO;

typedef struct DXGI_OUTDUPL_FRAME_INFO
    {
    LARGE_INTEGER LastPresentTime;
    LARGE_INTEGER LastMouseUpdateTime;
    UINT AccumulatedFrames;
    BOOL RectsCoalesced;
    BOOL ProtectedContentMaskedOut;
    DXGI_OUTDUPL_POINTER_POSITION PointerPosition;
    UINT TotalMetadataBufferSize;
    UINT PointerShapeBufferSize;
    } 	DXGI_OUTDUPL_FRAME_INFO;



static const IID IID_IDXGIOutputDuplication = {0x191cfac3, 0xa341, 0x470d, {0xb2, 0x6e, 0xa8, 0x64, 0xf4, 0x28, 0x31, 0x9c}};

    struct IDXGIOutputDuplication : public IDXGIObject {
  void GetDesc(DXGI_OUTDUPL_DESC *pDesc) { return ((void (STDMETHODCALLTYPE*)(IDXGIOutputDuplication*, DXGI_OUTDUPL_DESC *pDesc))(*(void***)this)[7])(this, pDesc); }
  HRESULT AcquireNextFrame(UINT TimeoutInMilliseconds, DXGI_OUTDUPL_FRAME_INFO *pFrameInfo, IDXGIResource **ppDesktopResource) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutputDuplication*, UINT TimeoutInMilliseconds, DXGI_OUTDUPL_FRAME_INFO *pFrameInfo, IDXGIResource **ppDesktopResource))(*(void***)this)[8])(this, TimeoutInMilliseconds, pFrameInfo, ppDesktopResource); }
  HRESULT GetFrameDirtyRects(UINT DirtyRectsBufferSize, RECT *pDirtyRectsBuffer, UINT *pDirtyRectsBufferSizeRequired) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutputDuplication*, UINT DirtyRectsBufferSize, RECT *pDirtyRectsBuffer, UINT *pDirtyRectsBufferSizeRequired))(*(void***)this)[9])(this, DirtyRectsBufferSize, pDirtyRectsBuffer, pDirtyRectsBufferSizeRequired); }
  HRESULT GetFrameMoveRects(UINT MoveRectsBufferSize, DXGI_OUTDUPL_MOVE_RECT *pMoveRectBuffer, UINT *pMoveRectsBufferSizeRequired) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutputDuplication*, UINT MoveRectsBufferSize, DXGI_OUTDUPL_MOVE_RECT *pMoveRectBuffer, UINT *pMoveRectsBufferSizeRequired))(*(void***)this)[10])(this, MoveRectsBufferSize, pMoveRectBuffer, pMoveRectsBufferSizeRequired); }
  HRESULT GetFramePointerShape(UINT PointerShapeBufferSize, void *pPointerShapeBuffer, UINT *pPointerShapeBufferSizeRequired, DXGI_OUTDUPL_POINTER_SHAPE_INFO *pPointerShapeInfo) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutputDuplication*, UINT PointerShapeBufferSize, void *pPointerShapeBuffer, UINT *pPointerShapeBufferSizeRequired, DXGI_OUTDUPL_POINTER_SHAPE_INFO *pPointerShapeInfo))(*(void***)this)[11])(this, PointerShapeBufferSize, pPointerShapeBuffer, pPointerShapeBufferSizeRequired, pPointerShapeInfo); }
  HRESULT MapDesktopSurface(DXGI_MAPPED_RECT *pLockedRect) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutputDuplication*, DXGI_MAPPED_RECT *pLockedRect))(*(void***)this)[12])(this, pLockedRect); }
  HRESULT UnMapDesktopSurface() { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutputDuplication*))(*(void***)this)[13])(this); }
  HRESULT ReleaseFrame() { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutputDuplication*))(*(void***)this)[14])(this); }
};
__FTL_UUID(IDXGIOutputDuplication, {0x191cfac3, 0xa341, 0x470d, {0xb2, 0x6e, 0xa8, 0x64, 0xf4, 0x28, 0x31, 0x9c}})

typedef 
enum DXGI_ALPHA_MODE
    {
        DXGI_ALPHA_MODE_UNSPECIFIED	= 0,
        DXGI_ALPHA_MODE_PREMULTIPLIED	= 1,
        DXGI_ALPHA_MODE_STRAIGHT	= 2,
        DXGI_ALPHA_MODE_IGNORE	= 3,
        DXGI_ALPHA_MODE_FORCE_DWORD	= 0xffffffff
    } 	DXGI_ALPHA_MODE;



static const IID IID_IDXGISurface2 = {0xaba496dd, 0xb617, 0x4cb8, {0xa8, 0x66, 0xbc, 0x44, 0xd7, 0xeb, 0x1f, 0xa2}};

    struct IDXGISurface2 : public IDXGISurface1 {
  HRESULT GetResource(REFIID riid, void **ppParentResource, UINT *pSubresourceIndex) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISurface2*, REFIID riid, void **ppParentResource, UINT *pSubresourceIndex))(*(void***)this)[13])(this, riid, ppParentResource, pSubresourceIndex); }
};
__FTL_UUID(IDXGISurface2, {0xaba496dd, 0xb617, 0x4cb8, {0xa8, 0x66, 0xbc, 0x44, 0xd7, 0xeb, 0x1f, 0xa2}})

static const IID IID_IDXGIResource1 = {0x30961379, 0x4609, 0x4a41, {0x99, 0x8e, 0x54, 0xfe, 0x56, 0x7e, 0xe0, 0xc1}};

    struct IDXGIResource1 : public IDXGIResource {
  HRESULT CreateSubresourceSurface(UINT index, IDXGISurface2 **ppSurface) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIResource1*, UINT index, IDXGISurface2 **ppSurface))(*(void***)this)[12])(this, index, ppSurface); }
  HRESULT CreateSharedHandle(const SECURITY_ATTRIBUTES *pAttributes, DWORD dwAccess, LPCWSTR lpName, HANDLE *pHandle) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIResource1*, const SECURITY_ATTRIBUTES *pAttributes, DWORD dwAccess, LPCWSTR lpName, HANDLE *pHandle))(*(void***)this)[13])(this, pAttributes, dwAccess, lpName, pHandle); }
};
__FTL_UUID(IDXGIResource1, {0x30961379, 0x4609, 0x4a41, {0x99, 0x8e, 0x54, 0xfe, 0x56, 0x7e, 0xe0, 0xc1}})

typedef 
enum _DXGI_OFFER_RESOURCE_PRIORITY
    {
        DXGI_OFFER_RESOURCE_PRIORITY_LOW	= 1,
        DXGI_OFFER_RESOURCE_PRIORITY_NORMAL	= ( DXGI_OFFER_RESOURCE_PRIORITY_LOW + 1 ) ,
        DXGI_OFFER_RESOURCE_PRIORITY_HIGH	= ( DXGI_OFFER_RESOURCE_PRIORITY_NORMAL + 1 ) 
    } 	DXGI_OFFER_RESOURCE_PRIORITY;



static const IID IID_IDXGIDevice2 = {0x05008617, 0xfbfd, 0x4051, {0xa7, 0x90, 0x14, 0x48, 0x84, 0xb4, 0xf6, 0xa9}};

    struct IDXGIDevice2 : public IDXGIDevice1 {
  HRESULT OfferResources(UINT NumResources, IDXGIResource *const *ppResources, DXGI_OFFER_RESOURCE_PRIORITY Priority) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDevice2*, UINT NumResources, IDXGIResource *const *ppResources, DXGI_OFFER_RESOURCE_PRIORITY Priority))(*(void***)this)[14])(this, NumResources, ppResources, Priority); }
  HRESULT ReclaimResources(UINT NumResources, IDXGIResource *const *ppResources, BOOL *pDiscarded) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDevice2*, UINT NumResources, IDXGIResource *const *ppResources, BOOL *pDiscarded))(*(void***)this)[15])(this, NumResources, ppResources, pDiscarded); }
  HRESULT EnqueueSetEvent(HANDLE hEvent) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDevice2*, HANDLE hEvent))(*(void***)this)[16])(this, hEvent); }
};
__FTL_UUID(IDXGIDevice2, {0x05008617, 0xfbfd, 0x4051, {0xa7, 0x90, 0x14, 0x48, 0x84, 0xb4, 0xf6, 0xa9}})

#define DXGI_ENUM_MODES_STEREO	( 4UL )

#define DXGI_ENUM_MODES_DISABLED_STEREO	( 8UL )

#define DXGI_SHARED_RESOURCE_READ	( 0x80000000L )

#define DXGI_SHARED_RESOURCE_WRITE	( 1 )

typedef struct DXGI_MODE_DESC1
    {
    UINT Width;
    UINT Height;
    DXGI_RATIONAL RefreshRate;
    DXGI_FORMAT Format;
    DXGI_MODE_SCANLINE_ORDER ScanlineOrdering;
    DXGI_MODE_SCALING Scaling;
    BOOL Stereo;
    } 	DXGI_MODE_DESC1;

typedef 
enum DXGI_SCALING
    {
        DXGI_SCALING_STRETCH	= 0,
        DXGI_SCALING_NONE	= 1,
        DXGI_SCALING_ASPECT_RATIO_STRETCH	= 2
    } 	DXGI_SCALING;

typedef struct DXGI_SWAP_CHAIN_DESC1
    {
    UINT Width;
    UINT Height;
    DXGI_FORMAT Format;
    BOOL Stereo;
    DXGI_SAMPLE_DESC SampleDesc;
    DXGI_USAGE BufferUsage;
    UINT BufferCount;
    DXGI_SCALING Scaling;
    DXGI_SWAP_EFFECT SwapEffect;
    DXGI_ALPHA_MODE AlphaMode;
    UINT Flags;
    } 	DXGI_SWAP_CHAIN_DESC1;

typedef struct DXGI_SWAP_CHAIN_FULLSCREEN_DESC
    {
    DXGI_RATIONAL RefreshRate;
    DXGI_MODE_SCANLINE_ORDER ScanlineOrdering;
    DXGI_MODE_SCALING Scaling;
    BOOL Windowed;
    } 	DXGI_SWAP_CHAIN_FULLSCREEN_DESC;

typedef struct DXGI_PRESENT_PARAMETERS
    {
    UINT DirtyRectsCount;

      RECT *pDirtyRects;
    RECT *pScrollRect;
    POINT *pScrollOffset;
    } 	DXGI_PRESENT_PARAMETERS;



static const IID IID_IDXGISwapChain1 = {0x790a45f7, 0x0d42, 0x4876, {0x98, 0x3a, 0x0a, 0x55, 0xcf, 0xe6, 0xf4, 0xaa}};

    struct IDXGISwapChain1 : public IDXGISwapChain {
  HRESULT GetDesc1(DXGI_SWAP_CHAIN_DESC1 *pDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain1*, DXGI_SWAP_CHAIN_DESC1 *pDesc))(*(void***)this)[18])(this, pDesc); }
  HRESULT GetFullscreenDesc(DXGI_SWAP_CHAIN_FULLSCREEN_DESC *pDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain1*, DXGI_SWAP_CHAIN_FULLSCREEN_DESC *pDesc))(*(void***)this)[19])(this, pDesc); }
  HRESULT GetHwnd(HWND *pHwnd) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain1*, HWND *pHwnd))(*(void***)this)[20])(this, pHwnd); }
  HRESULT GetCoreWindow(REFIID refiid, void **ppUnk) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain1*, REFIID refiid, void **ppUnk))(*(void***)this)[21])(this, refiid, ppUnk); }
  HRESULT Present1(UINT SyncInterval, UINT PresentFlags, const DXGI_PRESENT_PARAMETERS *pPresentParameters) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain1*, UINT SyncInterval, UINT PresentFlags, const DXGI_PRESENT_PARAMETERS *pPresentParameters))(*(void***)this)[22])(this, SyncInterval, PresentFlags, pPresentParameters); }
  BOOL IsTemporaryMonoSupported() { return ((BOOL (STDMETHODCALLTYPE*)(IDXGISwapChain1*))(*(void***)this)[23])(this); }
  HRESULT GetRestrictToOutput(IDXGIOutput **ppRestrictToOutput) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain1*, IDXGIOutput **ppRestrictToOutput))(*(void***)this)[24])(this, ppRestrictToOutput); }
  HRESULT SetBackgroundColor(const DXGI_RGBA *pColor) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain1*, const DXGI_RGBA *pColor))(*(void***)this)[25])(this, pColor); }
  HRESULT GetBackgroundColor(DXGI_RGBA *pColor) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain1*, DXGI_RGBA *pColor))(*(void***)this)[26])(this, pColor); }
  HRESULT SetRotation(DXGI_MODE_ROTATION Rotation) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain1*, DXGI_MODE_ROTATION Rotation))(*(void***)this)[27])(this, Rotation); }
  HRESULT GetRotation(DXGI_MODE_ROTATION *pRotation) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain1*, DXGI_MODE_ROTATION *pRotation))(*(void***)this)[28])(this, pRotation); }
};
__FTL_UUID(IDXGISwapChain1, {0x790a45f7, 0x0d42, 0x4876, {0x98, 0x3a, 0x0a, 0x55, 0xcf, 0xe6, 0xf4, 0xaa}})

static const IID IID_IDXGIFactory2 = {0x50c83a1c, 0xe072, 0x4c48, {0x87, 0xb0, 0x36, 0x30, 0xfa, 0x36, 0xa6, 0xd0}};

    struct IDXGIFactory2 : public IDXGIFactory1 {
  BOOL IsWindowedStereoEnabled() { return ((BOOL (STDMETHODCALLTYPE*)(IDXGIFactory2*))(*(void***)this)[14])(this); }
  HRESULT CreateSwapChainForHwnd(IUnknown *pDevice, HWND hWnd, const DXGI_SWAP_CHAIN_DESC1 *pDesc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC *pFullscreenDesc, IDXGIOutput *pRestrictToOutput, IDXGISwapChain1 **ppSwapChain) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory2*, IUnknown *pDevice, HWND hWnd, const DXGI_SWAP_CHAIN_DESC1 *pDesc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC *pFullscreenDesc, IDXGIOutput *pRestrictToOutput, IDXGISwapChain1 **ppSwapChain))(*(void***)this)[15])(this, pDevice, hWnd, pDesc, pFullscreenDesc, pRestrictToOutput, ppSwapChain); }
  HRESULT CreateSwapChainForCoreWindow(IUnknown *pDevice, IUnknown *pWindow, const DXGI_SWAP_CHAIN_DESC1 *pDesc, IDXGIOutput *pRestrictToOutput, IDXGISwapChain1 **ppSwapChain) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory2*, IUnknown *pDevice, IUnknown *pWindow, const DXGI_SWAP_CHAIN_DESC1 *pDesc, IDXGIOutput *pRestrictToOutput, IDXGISwapChain1 **ppSwapChain))(*(void***)this)[16])(this, pDevice, pWindow, pDesc, pRestrictToOutput, ppSwapChain); }
  HRESULT GetSharedResourceAdapterLuid(HANDLE hResource, LUID *pLuid) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory2*, HANDLE hResource, LUID *pLuid))(*(void***)this)[17])(this, hResource, pLuid); }
  HRESULT RegisterStereoStatusWindow(HWND WindowHandle, UINT wMsg, DWORD *pdwCookie) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory2*, HWND WindowHandle, UINT wMsg, DWORD *pdwCookie))(*(void***)this)[18])(this, WindowHandle, wMsg, pdwCookie); }
  HRESULT RegisterStereoStatusEvent(HANDLE hEvent, DWORD *pdwCookie) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory2*, HANDLE hEvent, DWORD *pdwCookie))(*(void***)this)[19])(this, hEvent, pdwCookie); }
  void UnregisterStereoStatus(DWORD dwCookie) { return ((void (STDMETHODCALLTYPE*)(IDXGIFactory2*, DWORD dwCookie))(*(void***)this)[20])(this, dwCookie); }
  HRESULT RegisterOcclusionStatusWindow(HWND WindowHandle, UINT wMsg, DWORD *pdwCookie) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory2*, HWND WindowHandle, UINT wMsg, DWORD *pdwCookie))(*(void***)this)[21])(this, WindowHandle, wMsg, pdwCookie); }
  HRESULT RegisterOcclusionStatusEvent(HANDLE hEvent, DWORD *pdwCookie) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory2*, HANDLE hEvent, DWORD *pdwCookie))(*(void***)this)[22])(this, hEvent, pdwCookie); }
  void UnregisterOcclusionStatus(DWORD dwCookie) { return ((void (STDMETHODCALLTYPE*)(IDXGIFactory2*, DWORD dwCookie))(*(void***)this)[23])(this, dwCookie); }
  HRESULT CreateSwapChainForComposition(IUnknown *pDevice, const DXGI_SWAP_CHAIN_DESC1 *pDesc, IDXGIOutput *pRestrictToOutput, IDXGISwapChain1 **ppSwapChain) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory2*, IUnknown *pDevice, const DXGI_SWAP_CHAIN_DESC1 *pDesc, IDXGIOutput *pRestrictToOutput, IDXGISwapChain1 **ppSwapChain))(*(void***)this)[24])(this, pDevice, pDesc, pRestrictToOutput, ppSwapChain); }
};
__FTL_UUID(IDXGIFactory2, {0x50c83a1c, 0xe072, 0x4c48, {0x87, 0xb0, 0x36, 0x30, 0xfa, 0x36, 0xa6, 0xd0}})

typedef 
enum DXGI_GRAPHICS_PREEMPTION_GRANULARITY
    {
        DXGI_GRAPHICS_PREEMPTION_DMA_BUFFER_BOUNDARY	= 0,
        DXGI_GRAPHICS_PREEMPTION_PRIMITIVE_BOUNDARY	= 1,
        DXGI_GRAPHICS_PREEMPTION_TRIANGLE_BOUNDARY	= 2,
        DXGI_GRAPHICS_PREEMPTION_PIXEL_BOUNDARY	= 3,
        DXGI_GRAPHICS_PREEMPTION_INSTRUCTION_BOUNDARY	= 4
    } 	DXGI_GRAPHICS_PREEMPTION_GRANULARITY;

typedef 
enum DXGI_COMPUTE_PREEMPTION_GRANULARITY
    {
        DXGI_COMPUTE_PREEMPTION_DMA_BUFFER_BOUNDARY	= 0,
        DXGI_COMPUTE_PREEMPTION_DISPATCH_BOUNDARY	= 1,
        DXGI_COMPUTE_PREEMPTION_THREAD_GROUP_BOUNDARY	= 2,
        DXGI_COMPUTE_PREEMPTION_THREAD_BOUNDARY	= 3,
        DXGI_COMPUTE_PREEMPTION_INSTRUCTION_BOUNDARY	= 4
    } 	DXGI_COMPUTE_PREEMPTION_GRANULARITY;

typedef struct DXGI_ADAPTER_DESC2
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
    DXGI_GRAPHICS_PREEMPTION_GRANULARITY GraphicsPreemptionGranularity;
    DXGI_COMPUTE_PREEMPTION_GRANULARITY ComputePreemptionGranularity;
    } 	DXGI_ADAPTER_DESC2;



static const IID IID_IDXGIAdapter2 = {0x0AA1AE0A, 0xFA0E, 0x4B84, {0x86, 0x44, 0xE0, 0x5F, 0xF8, 0xE5, 0xAC, 0xB5}};

    struct IDXGIAdapter2 : public IDXGIAdapter1 {
  HRESULT GetDesc2(DXGI_ADAPTER_DESC2 *pDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIAdapter2*, DXGI_ADAPTER_DESC2 *pDesc))(*(void***)this)[11])(this, pDesc); }
};
__FTL_UUID(IDXGIAdapter2, {0x0AA1AE0A, 0xFA0E, 0x4B84, {0x86, 0x44, 0xE0, 0x5F, 0xF8, 0xE5, 0xAC, 0xB5}})

static const IID IID_IDXGIOutput1 = {0x00cddea8, 0x939b, 0x4b83, {0xa3, 0x40, 0xa6, 0x85, 0x22, 0x66, 0x66, 0xcc}};

    struct IDXGIOutput1 : public IDXGIOutput {
  HRESULT GetDisplayModeList1(DXGI_FORMAT EnumFormat, UINT Flags, UINT *pNumModes, DXGI_MODE_DESC1 *pDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput1*, DXGI_FORMAT EnumFormat, UINT Flags, UINT *pNumModes, DXGI_MODE_DESC1 *pDesc))(*(void***)this)[19])(this, EnumFormat, Flags, pNumModes, pDesc); }
  HRESULT FindClosestMatchingMode1(const DXGI_MODE_DESC1 *pModeToMatch, DXGI_MODE_DESC1 *pClosestMatch, IUnknown *pConcernedDevice) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput1*, const DXGI_MODE_DESC1 *pModeToMatch, DXGI_MODE_DESC1 *pClosestMatch, IUnknown *pConcernedDevice))(*(void***)this)[20])(this, pModeToMatch, pClosestMatch, pConcernedDevice); }
  HRESULT GetDisplaySurfaceData1(IDXGIResource *pDestination) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput1*, IDXGIResource *pDestination))(*(void***)this)[21])(this, pDestination); }
  HRESULT DuplicateOutput(IUnknown *pDevice, IDXGIOutputDuplication **ppOutputDuplication) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput1*, IUnknown *pDevice, IDXGIOutputDuplication **ppOutputDuplication))(*(void***)this)[22])(this, pDevice, ppOutputDuplication); }
};
__FTL_UUID(IDXGIOutput1, {0x00cddea8, 0x939b, 0x4b83, {0xa3, 0x40, 0xa6, 0x85, 0x22, 0x66, 0x66, 0xcc}})










#endif

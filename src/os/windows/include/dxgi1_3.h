// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Generated from the Windows SDK's dxgi1_3.h (declarations only): COM interfaces are structs whose methods call
// through the object's vtable in Windows' calling convention.
#ifndef __FTL_DXGI1_3_H
#define __FTL_DXGI1_3_H
#if !defined(__cplusplus) && 1
#error "FTLC: <dxgi1_3.h> declares COM interfaces for C++ only"
#endif
#include <windows.h>
#include <objbase.h>
#include <dxgi1_2.h>
typedef struct IDXGIDevice3 IDXGIDevice3;

typedef struct IDXGISwapChain2 IDXGISwapChain2;

typedef struct IDXGIOutput2 IDXGIOutput2;

typedef struct IDXGIFactory3 IDXGIFactory3;

typedef struct IDXGIDecodeSwapChain IDXGIDecodeSwapChain;

typedef struct IDXGIFactoryMedia IDXGIFactoryMedia;

typedef struct IDXGISwapChainMedia IDXGISwapChainMedia;

typedef struct IDXGIOutput3 IDXGIOutput3;

#define DXGI_CREATE_FACTORY_DEBUG 0x1
__attribute__((import_module("dxgi.dll"), import_name("CreateDXGIFactory2"))) HRESULT WINAPI CreateDXGIFactory2(UINT Flags, REFIID riid,  void **ppFactory);
__attribute__((import_module("dxgi.dll"), import_name("DXGIGetDebugInterface1"))) HRESULT WINAPI DXGIGetDebugInterface1(UINT Flags, REFIID riid,  void **pDebug);



static const IID IID_IDXGIDevice3 = {0x6007896c, 0x3244, 0x4afd, {0xbf, 0x18, 0xa6, 0xd3, 0xbe, 0xda, 0x50, 0x23}};

    struct IDXGIDevice3 : public IDXGIDevice2 {
  void Trim() { return ((void (STDMETHODCALLTYPE*)(IDXGIDevice3*))(*(void***)this)[17])(this); }
};
__FTL_UUID(IDXGIDevice3, {0x6007896c, 0x3244, 0x4afd, {0xbf, 0x18, 0xa6, 0xd3, 0xbe, 0xda, 0x50, 0x23}})

typedef struct DXGI_MATRIX_3X2_F
    {
    FLOAT _11;
    FLOAT _12;
    FLOAT _21;
    FLOAT _22;
    FLOAT _31;
    FLOAT _32;
    } 	DXGI_MATRIX_3X2_F;



static const IID IID_IDXGISwapChain2 = {0xa8be2ac4, 0x199f, 0x4946, {0xb3, 0x31, 0x79, 0x59, 0x9f, 0xb9, 0x8d, 0xe7}};

    struct IDXGISwapChain2 : public IDXGISwapChain1 {
  HRESULT SetSourceSize(UINT Width, UINT Height) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain2*, UINT Width, UINT Height))(*(void***)this)[29])(this, Width, Height); }
  HRESULT GetSourceSize(UINT *pWidth, UINT *pHeight) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain2*, UINT *pWidth, UINT *pHeight))(*(void***)this)[30])(this, pWidth, pHeight); }
  HRESULT SetMaximumFrameLatency(UINT MaxLatency) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain2*, UINT MaxLatency))(*(void***)this)[31])(this, MaxLatency); }
  HRESULT GetMaximumFrameLatency(UINT *pMaxLatency) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain2*, UINT *pMaxLatency))(*(void***)this)[32])(this, pMaxLatency); }
  HANDLE GetFrameLatencyWaitableObject() { return ((HANDLE (STDMETHODCALLTYPE*)(IDXGISwapChain2*))(*(void***)this)[33])(this); }
  HRESULT SetMatrixTransform(const DXGI_MATRIX_3X2_F *pMatrix) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain2*, const DXGI_MATRIX_3X2_F *pMatrix))(*(void***)this)[34])(this, pMatrix); }
  HRESULT GetMatrixTransform(DXGI_MATRIX_3X2_F *pMatrix) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain2*, DXGI_MATRIX_3X2_F *pMatrix))(*(void***)this)[35])(this, pMatrix); }
};
__FTL_UUID(IDXGISwapChain2, {0xa8be2ac4, 0x199f, 0x4946, {0xb3, 0x31, 0x79, 0x59, 0x9f, 0xb9, 0x8d, 0xe7}})

static const IID IID_IDXGIOutput2 = {0x595e39d1, 0x2724, 0x4663, {0x99, 0xb1, 0xda, 0x96, 0x9d, 0xe2, 0x83, 0x64}};

    struct IDXGIOutput2 : public IDXGIOutput1 {
  BOOL SupportsOverlays() { return ((BOOL (STDMETHODCALLTYPE*)(IDXGIOutput2*))(*(void***)this)[23])(this); }
};
__FTL_UUID(IDXGIOutput2, {0x595e39d1, 0x2724, 0x4663, {0x99, 0xb1, 0xda, 0x96, 0x9d, 0xe2, 0x83, 0x64}})

static const IID IID_IDXGIFactory3 = {0x25483823, 0xcd46, 0x4c7d, {0x86, 0xca, 0x47, 0xaa, 0x95, 0xb8, 0x37, 0xbd}};

    struct IDXGIFactory3 : public IDXGIFactory2 {
  UINT GetCreationFlags() { return ((UINT (STDMETHODCALLTYPE*)(IDXGIFactory3*))(*(void***)this)[25])(this); }
};
__FTL_UUID(IDXGIFactory3, {0x25483823, 0xcd46, 0x4c7d, {0x86, 0xca, 0x47, 0xaa, 0x95, 0xb8, 0x37, 0xbd}})

typedef struct DXGI_DECODE_SWAP_CHAIN_DESC
    {
    UINT Flags;
    } 	DXGI_DECODE_SWAP_CHAIN_DESC;

typedef 
enum DXGI_MULTIPLANE_OVERLAY_YCbCr_FLAGS
    {
        DXGI_MULTIPLANE_OVERLAY_YCbCr_FLAG_NOMINAL_RANGE	= 0x1,
        DXGI_MULTIPLANE_OVERLAY_YCbCr_FLAG_BT709	= 0x2,
        DXGI_MULTIPLANE_OVERLAY_YCbCr_FLAG_xvYCC	= 0x4
    } 	DXGI_MULTIPLANE_OVERLAY_YCbCr_FLAGS;



static const IID IID_IDXGIDecodeSwapChain = {0x2633066b, 0x4514, 0x4c7a, {0x8f, 0xd8, 0x12, 0xea, 0x98, 0x05, 0x9d, 0x18}};

    struct IDXGIDecodeSwapChain : public IUnknown {
  HRESULT PresentBuffer(UINT BufferToPresent, UINT SyncInterval, UINT Flags) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDecodeSwapChain*, UINT BufferToPresent, UINT SyncInterval, UINT Flags))(*(void***)this)[3])(this, BufferToPresent, SyncInterval, Flags); }
  HRESULT SetSourceRect(const RECT *pRect) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDecodeSwapChain*, const RECT *pRect))(*(void***)this)[4])(this, pRect); }
  HRESULT SetTargetRect(const RECT *pRect) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDecodeSwapChain*, const RECT *pRect))(*(void***)this)[5])(this, pRect); }
  HRESULT SetDestSize(UINT Width, UINT Height) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDecodeSwapChain*, UINT Width, UINT Height))(*(void***)this)[6])(this, Width, Height); }
  HRESULT GetSourceRect(RECT *pRect) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDecodeSwapChain*, RECT *pRect))(*(void***)this)[7])(this, pRect); }
  HRESULT GetTargetRect(RECT *pRect) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDecodeSwapChain*, RECT *pRect))(*(void***)this)[8])(this, pRect); }
  HRESULT GetDestSize(UINT *pWidth, UINT *pHeight) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDecodeSwapChain*, UINT *pWidth, UINT *pHeight))(*(void***)this)[9])(this, pWidth, pHeight); }
  HRESULT SetColorSpace(DXGI_MULTIPLANE_OVERLAY_YCbCr_FLAGS ColorSpace) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDecodeSwapChain*, DXGI_MULTIPLANE_OVERLAY_YCbCr_FLAGS ColorSpace))(*(void***)this)[10])(this, ColorSpace); }
  DXGI_MULTIPLANE_OVERLAY_YCbCr_FLAGS GetColorSpace() { return ((DXGI_MULTIPLANE_OVERLAY_YCbCr_FLAGS (STDMETHODCALLTYPE*)(IDXGIDecodeSwapChain*))(*(void***)this)[11])(this); }
};
__FTL_UUID(IDXGIDecodeSwapChain, {0x2633066b, 0x4514, 0x4c7a, {0x8f, 0xd8, 0x12, 0xea, 0x98, 0x05, 0x9d, 0x18}})

static const IID IID_IDXGIFactoryMedia = {0x41e7d1f2, 0xa591, 0x4f7b, {0xa2, 0xe5, 0xfa, 0x9c, 0x84, 0x3e, 0x1c, 0x12}};

    struct IDXGIFactoryMedia : public IUnknown {
  HRESULT CreateSwapChainForCompositionSurfaceHandle(IUnknown *pDevice, HANDLE hSurface, const DXGI_SWAP_CHAIN_DESC1 *pDesc, IDXGIOutput *pRestrictToOutput, IDXGISwapChain1 **ppSwapChain) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactoryMedia*, IUnknown *pDevice, HANDLE hSurface, const DXGI_SWAP_CHAIN_DESC1 *pDesc, IDXGIOutput *pRestrictToOutput, IDXGISwapChain1 **ppSwapChain))(*(void***)this)[3])(this, pDevice, hSurface, pDesc, pRestrictToOutput, ppSwapChain); }
  HRESULT CreateDecodeSwapChainForCompositionSurfaceHandle(IUnknown *pDevice, HANDLE hSurface, DXGI_DECODE_SWAP_CHAIN_DESC *pDesc, IDXGIResource *pYuvDecodeBuffers, IDXGIOutput *pRestrictToOutput, IDXGIDecodeSwapChain **ppSwapChain) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactoryMedia*, IUnknown *pDevice, HANDLE hSurface, DXGI_DECODE_SWAP_CHAIN_DESC *pDesc, IDXGIResource *pYuvDecodeBuffers, IDXGIOutput *pRestrictToOutput, IDXGIDecodeSwapChain **ppSwapChain))(*(void***)this)[4])(this, pDevice, hSurface, pDesc, pYuvDecodeBuffers, pRestrictToOutput, ppSwapChain); }
};
__FTL_UUID(IDXGIFactoryMedia, {0x41e7d1f2, 0xa591, 0x4f7b, {0xa2, 0xe5, 0xfa, 0x9c, 0x84, 0x3e, 0x1c, 0x12}})

typedef 
enum DXGI_FRAME_PRESENTATION_MODE
    {
        DXGI_FRAME_PRESENTATION_MODE_COMPOSED	= 0,
        DXGI_FRAME_PRESENTATION_MODE_OVERLAY	= 1,
        DXGI_FRAME_PRESENTATION_MODE_NONE	= 2,
        DXGI_FRAME_PRESENTATION_MODE_COMPOSITION_FAILURE	= 3
    } 	DXGI_FRAME_PRESENTATION_MODE;

typedef struct DXGI_FRAME_STATISTICS_MEDIA
    {
    UINT PresentCount;
    UINT PresentRefreshCount;
    UINT SyncRefreshCount;
    LARGE_INTEGER SyncQPCTime;
    LARGE_INTEGER SyncGPUTime;
    DXGI_FRAME_PRESENTATION_MODE CompositionMode;
    UINT ApprovedPresentDuration;
    } 	DXGI_FRAME_STATISTICS_MEDIA;



static const IID IID_IDXGISwapChainMedia = {0xdd95b90b, 0xf05f, 0x4f6a, {0xbd, 0x65, 0x25, 0xbf, 0xb2, 0x64, 0xbd, 0x84}};

    struct IDXGISwapChainMedia : public IUnknown {
  HRESULT GetFrameStatisticsMedia(DXGI_FRAME_STATISTICS_MEDIA *pStats) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChainMedia*, DXGI_FRAME_STATISTICS_MEDIA *pStats))(*(void***)this)[3])(this, pStats); }
  HRESULT SetPresentDuration(UINT Duration) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChainMedia*, UINT Duration))(*(void***)this)[4])(this, Duration); }
  HRESULT CheckPresentDurationSupport(UINT DesiredPresentDuration, UINT *pClosestSmallerPresentDuration, UINT *pClosestLargerPresentDuration) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChainMedia*, UINT DesiredPresentDuration, UINT *pClosestSmallerPresentDuration, UINT *pClosestLargerPresentDuration))(*(void***)this)[5])(this, DesiredPresentDuration, pClosestSmallerPresentDuration, pClosestLargerPresentDuration); }
};
__FTL_UUID(IDXGISwapChainMedia, {0xdd95b90b, 0xf05f, 0x4f6a, {0xbd, 0x65, 0x25, 0xbf, 0xb2, 0x64, 0xbd, 0x84}})

typedef 
enum DXGI_OVERLAY_SUPPORT_FLAG
    {
        DXGI_OVERLAY_SUPPORT_FLAG_DIRECT	= 0x1,
        DXGI_OVERLAY_SUPPORT_FLAG_SCALING	= 0x2
    } 	DXGI_OVERLAY_SUPPORT_FLAG;



static const IID IID_IDXGIOutput3 = {0x8a6bb301, 0x7e7e, 0x41F4, {0xa8, 0xe0, 0x5b, 0x32, 0xf7, 0xf9, 0x9b, 0x18}};

    struct IDXGIOutput3 : public IDXGIOutput2 {
  HRESULT CheckOverlaySupport(DXGI_FORMAT EnumFormat, IUnknown *pConcernedDevice, UINT *pFlags) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput3*, DXGI_FORMAT EnumFormat, IUnknown *pConcernedDevice, UINT *pFlags))(*(void***)this)[24])(this, EnumFormat, pConcernedDevice, pFlags); }
};
__FTL_UUID(IDXGIOutput3, {0x8a6bb301, 0x7e7e, 0x41F4, {0xa8, 0xe0, 0x5b, 0x32, 0xf7, 0xf9, 0x9b, 0x18}})









#endif

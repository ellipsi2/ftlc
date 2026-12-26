// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Generated from the Windows SDK's d3d11_4.h (declarations only): COM interfaces are structs whose methods call
// through the object's vtable in Windows' calling convention.
#ifndef __FTL_D3D11_4_H
#define __FTL_D3D11_4_H
#if !defined(__cplusplus) && 1
#error "FTLC: <d3d11_4.h> declares COM interfaces for C++ only"
#endif
#include <windows.h>
#include <objbase.h>
#include <dxgi1_5.h>
#include <d3dcommon.h>
#include <d3d11_3.h>
typedef struct ID3D11Device4 ID3D11Device4;

typedef struct ID3D11Device5 ID3D11Device5;

typedef struct ID3D11Multithread ID3D11Multithread;

typedef struct ID3D11VideoContext2 ID3D11VideoContext2;

typedef struct ID3D11VideoDevice2 ID3D11VideoDevice2;

typedef struct ID3D11VideoContext3 ID3D11VideoContext3;




static const IID IID_ID3D11Device4 = {0x8992ab71, 0x02e6, 0x4b8d, {0xba, 0x48, 0xb0, 0x56, 0xdc, 0xda, 0x42, 0xc4}};

    struct ID3D11Device4 : public ID3D11Device3 {
  HRESULT RegisterDeviceRemovedEvent(HANDLE hEvent, DWORD *pdwCookie) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device4*, HANDLE hEvent, DWORD *pdwCookie))(*(void***)this)[65])(this, hEvent, pdwCookie); }
  void UnregisterDeviceRemoved(DWORD dwCookie) { return ((void (STDMETHODCALLTYPE*)(ID3D11Device4*, DWORD dwCookie))(*(void***)this)[66])(this, dwCookie); }
};
__FTL_UUID(ID3D11Device4, {0x8992ab71, 0x02e6, 0x4b8d, {0xba, 0x48, 0xb0, 0x56, 0xdc, 0xda, 0x42, 0xc4}})

static const IID IID_ID3D11Device5 = {0x8ffde202, 0xa0e7, 0x45df, {0x9e, 0x01, 0xe8, 0x37, 0x80, 0x1b, 0x5e, 0xa0}};

    struct ID3D11Device5 : public ID3D11Device4 {
  HRESULT OpenSharedFence(HANDLE hFence, REFIID ReturnedInterface, void **ppFence) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device5*, HANDLE hFence, REFIID ReturnedInterface, void **ppFence))(*(void***)this)[67])(this, hFence, ReturnedInterface, ppFence); }
  HRESULT CreateFence(UINT64 InitialValue, D3D11_FENCE_FLAG Flags, REFIID ReturnedInterface, void **ppFence) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device5*, UINT64 InitialValue, D3D11_FENCE_FLAG Flags, REFIID ReturnedInterface, void **ppFence))(*(void***)this)[68])(this, InitialValue, Flags, ReturnedInterface, ppFence); }
};
__FTL_UUID(ID3D11Device5, {0x8ffde202, 0xa0e7, 0x45df, {0x9e, 0x01, 0xe8, 0x37, 0x80, 0x1b, 0x5e, 0xa0}})

static const IID IID_ID3D11Multithread = {0x9B7E4E00, 0x342C, 0x4106, {0xA1, 0x9F, 0x4F, 0x27, 0x04, 0xF6, 0x89, 0xF0}};

    struct ID3D11Multithread : public IUnknown {
  void Enter() { return ((void (STDMETHODCALLTYPE*)(ID3D11Multithread*))(*(void***)this)[3])(this); }
  void Leave() { return ((void (STDMETHODCALLTYPE*)(ID3D11Multithread*))(*(void***)this)[4])(this); }
  BOOL SetMultithreadProtected(BOOL bMTProtect) { return ((BOOL (STDMETHODCALLTYPE*)(ID3D11Multithread*, BOOL bMTProtect))(*(void***)this)[5])(this, bMTProtect); }
  BOOL GetMultithreadProtected() { return ((BOOL (STDMETHODCALLTYPE*)(ID3D11Multithread*))(*(void***)this)[6])(this); }
};
__FTL_UUID(ID3D11Multithread, {0x9B7E4E00, 0x342C, 0x4106, {0xA1, 0x9F, 0x4F, 0x27, 0x04, 0xF6, 0x89, 0xF0}})

static const IID IID_ID3D11VideoContext2 = {0xC4E7374C, 0x6243, 0x4D1B, {0xAE, 0x87, 0x52, 0xB4, 0xF7, 0x40, 0xE2, 0x61}};

    struct ID3D11VideoContext2 : public ID3D11VideoContext1 {
  void VideoProcessorSetOutputHDRMetaData(ID3D11VideoProcessor *pVideoProcessor, DXGI_HDR_METADATA_TYPE Type, UINT Size, const void *pHDRMetaData) { return ((void (STDMETHODCALLTYPE*)(ID3D11VideoContext2*, ID3D11VideoProcessor *pVideoProcessor, DXGI_HDR_METADATA_TYPE Type, UINT Size, const void *pHDRMetaData))(*(void***)this)[79])(this, pVideoProcessor, Type, Size, pHDRMetaData); }
  void VideoProcessorGetOutputHDRMetaData(ID3D11VideoProcessor *pVideoProcessor, DXGI_HDR_METADATA_TYPE *pType, UINT Size, void *pMetaData) { return ((void (STDMETHODCALLTYPE*)(ID3D11VideoContext2*, ID3D11VideoProcessor *pVideoProcessor, DXGI_HDR_METADATA_TYPE *pType, UINT Size, void *pMetaData))(*(void***)this)[80])(this, pVideoProcessor, pType, Size, pMetaData); }
  void VideoProcessorSetStreamHDRMetaData(ID3D11VideoProcessor *pVideoProcessor, UINT StreamIndex, DXGI_HDR_METADATA_TYPE Type, UINT Size, const void *pHDRMetaData) { return ((void (STDMETHODCALLTYPE*)(ID3D11VideoContext2*, ID3D11VideoProcessor *pVideoProcessor, UINT StreamIndex, DXGI_HDR_METADATA_TYPE Type, UINT Size, const void *pHDRMetaData))(*(void***)this)[81])(this, pVideoProcessor, StreamIndex, Type, Size, pHDRMetaData); }
  void VideoProcessorGetStreamHDRMetaData(ID3D11VideoProcessor *pVideoProcessor, UINT StreamIndex, DXGI_HDR_METADATA_TYPE *pType, UINT Size, void *pMetaData) { return ((void (STDMETHODCALLTYPE*)(ID3D11VideoContext2*, ID3D11VideoProcessor *pVideoProcessor, UINT StreamIndex, DXGI_HDR_METADATA_TYPE *pType, UINT Size, void *pMetaData))(*(void***)this)[82])(this, pVideoProcessor, StreamIndex, pType, Size, pMetaData); }
};
__FTL_UUID(ID3D11VideoContext2, {0xC4E7374C, 0x6243, 0x4D1B, {0xAE, 0x87, 0x52, 0xB4, 0xF7, 0x40, 0xE2, 0x61}})

typedef 
enum D3D11_FEATURE_VIDEO
    {
        D3D11_FEATURE_VIDEO_DECODER_HISTOGRAM	= 0
    } 	D3D11_FEATURE_VIDEO;

typedef 
enum D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT
    {
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_Y	= 0,
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_U	= 1,
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_V	= 2,
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_R	= 0,
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_G	= 1,
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_B	= 2,
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_A	= 3
    } 	D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT;

typedef 
enum D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_FLAGS
    {
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_FLAG_NONE	= 0,
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_FLAG_Y	= ( 1 << D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_Y ) ,
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_FLAG_U	= ( 1 << D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_U ) ,
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_FLAG_V	= ( 1 << D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_V ) ,
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_FLAG_R	= ( 1 << D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_R ) ,
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_FLAG_G	= ( 1 << D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_G ) ,
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_FLAG_B	= ( 1 << D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_B ) ,
        D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_FLAG_A	= ( 1 << D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_A ) 
    } 	D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_FLAGS;

DEFINE_ENUM_FLAG_OPERATORS(D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_FLAGS );
typedef struct D3D11_FEATURE_DATA_VIDEO_DECODER_HISTOGRAM
    {
    D3D11_VIDEO_DECODER_DESC DecoderDesc;
    D3D11_VIDEO_DECODER_HISTOGRAM_COMPONENT_FLAGS Components;
    UINT BinCount;
    UINT CounterBitDepth;
    } 	D3D11_FEATURE_DATA_VIDEO_DECODER_HISTOGRAM;

typedef 
enum D3D11_CRYPTO_SESSION_KEY_EXCHANGE_FLAGS
    {
        D3D11_CRYPTO_SESSION_KEY_EXCHANGE_FLAG_NONE	= 0
    } 	D3D11_CRYPTO_SESSION_KEY_EXCHANGE_FLAGS;

DEFINE_ENUM_FLAG_OPERATORS(D3D11_CRYPTO_SESSION_KEY_EXCHANGE_FLAGS );



static const IID IID_ID3D11VideoDevice2 = {0x59C0CB01, 0x35F0, 0x4A70, {0x8F, 0x67, 0x87, 0x90, 0x5C, 0x90, 0x6A, 0x53}};

    struct ID3D11VideoDevice2 : public ID3D11VideoDevice1 {
  HRESULT CheckFeatureSupport(D3D11_FEATURE_VIDEO Feature, void *pFeatureSupportData, UINT FeatureSupportDataSize) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoDevice2*, D3D11_FEATURE_VIDEO Feature, void *pFeatureSupportData, UINT FeatureSupportDataSize))(*(void***)this)[24])(this, Feature, pFeatureSupportData, FeatureSupportDataSize); }
  HRESULT NegotiateCryptoSessionKeyExchangeMT(ID3D11CryptoSession *pCryptoSession, D3D11_CRYPTO_SESSION_KEY_EXCHANGE_FLAGS flags, UINT DataSize, void *pData) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoDevice2*, ID3D11CryptoSession *pCryptoSession, D3D11_CRYPTO_SESSION_KEY_EXCHANGE_FLAGS flags, UINT DataSize, void *pData))(*(void***)this)[25])(this, pCryptoSession, flags, DataSize, pData); }
};
__FTL_UUID(ID3D11VideoDevice2, {0x59C0CB01, 0x35F0, 0x4A70, {0x8F, 0x67, 0x87, 0x90, 0x5C, 0x90, 0x6A, 0x53}})

typedef struct D3D11_VIDEO_DECODER_BUFFER_DESC2
    {
    D3D11_VIDEO_DECODER_BUFFER_TYPE BufferType;
    UINT DataOffset;
    UINT DataSize;

      void *pIV;
    UINT IVSize;

      D3D11_VIDEO_DECODER_SUB_SAMPLE_MAPPING_BLOCK *pSubSampleMappingBlock;
    UINT SubSampleMappingCount;
    UINT cBlocksStripeEncrypted;
    UINT cBlocksStripeClear;
    } 	D3D11_VIDEO_DECODER_BUFFER_DESC2;



static const IID IID_ID3D11VideoContext3 = {0xA9E2FAA0, 0xCB39, 0x418F, {0xA0, 0xB7, 0xD8, 0xAA, 0xD4, 0xDE, 0x67, 0x2E}};

    struct ID3D11VideoContext3 : public ID3D11VideoContext2 {
  HRESULT DecoderBeginFrame1(ID3D11VideoDecoder *pDecoder, ID3D11VideoDecoderOutputView *pView, UINT ContentKeySize, const void *pContentKey, UINT NumComponentHistograms, const UINT *pHistogramOffsets, ID3D11Buffer *const *ppHistogramBuffers) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoContext3*, ID3D11VideoDecoder *pDecoder, ID3D11VideoDecoderOutputView *pView, UINT ContentKeySize, const void *pContentKey, UINT NumComponentHistograms, const UINT *pHistogramOffsets, ID3D11Buffer *const *ppHistogramBuffers))(*(void***)this)[83])(this, pDecoder, pView, ContentKeySize, pContentKey, NumComponentHistograms, pHistogramOffsets, ppHistogramBuffers); }
  HRESULT SubmitDecoderBuffers2(ID3D11VideoDecoder *pDecoder, UINT NumBuffers, const D3D11_VIDEO_DECODER_BUFFER_DESC2 *pBufferDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoContext3*, ID3D11VideoDecoder *pDecoder, UINT NumBuffers, const D3D11_VIDEO_DECODER_BUFFER_DESC2 *pBufferDesc))(*(void***)this)[84])(this, pDecoder, NumBuffers, pBufferDesc); }
};
__FTL_UUID(ID3D11VideoContext3, {0xA9E2FAA0, 0xCB39, 0x418F, {0xA0, 0xB7, 0xD8, 0xAA, 0xD4, 0xDE, 0x67, 0x2E}})

typedef struct D3D11_FEATURE_DATA_D3D11_OPTIONS4
    {
    BOOL ExtendedNV12SharedTextureSupported;
    } 	D3D11_FEATURE_DATA_D3D11_OPTIONS4;







#endif

// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Generated from the Windows SDK's d3d11_1.h (declarations only): COM interfaces are structs whose methods call
// through the object's vtable in Windows' calling convention.
#ifndef __FTL_D3D11_1_H
#define __FTL_D3D11_1_H
#if !defined(__cplusplus) && 1
#error "FTLC: <d3d11_1.h> declares COM interfaces for C++ only"
#endif
#include <windows.h>
#include <objbase.h>
#include <dxgi1_2.h>
#include <d3dcommon.h>
#include <d3d11.h>
typedef struct ID3D11BlendState1 ID3D11BlendState1;

typedef struct ID3D11RasterizerState1 ID3D11RasterizerState1;

typedef struct ID3DDeviceContextState ID3DDeviceContextState;

typedef struct ID3D11DeviceContext1 ID3D11DeviceContext1;

typedef struct ID3D11VideoContext1 ID3D11VideoContext1;

typedef struct ID3D11VideoDevice1 ID3D11VideoDevice1;

typedef struct ID3D11VideoProcessorEnumerator1 ID3D11VideoProcessorEnumerator1;

typedef struct ID3D11Device1 ID3D11Device1;

typedef struct ID3DUserDefinedAnnotation ID3DUserDefinedAnnotation;


typedef 
enum D3D11_COPY_FLAGS
    {
        D3D11_COPY_NO_OVERWRITE	= 0x1,
        D3D11_COPY_DISCARD	= 0x2
    } 	D3D11_COPY_FLAGS;

typedef 
enum D3D11_LOGIC_OP
    {
        D3D11_LOGIC_OP_CLEAR	= 0,
        D3D11_LOGIC_OP_SET	= ( D3D11_LOGIC_OP_CLEAR + 1 ) ,
        D3D11_LOGIC_OP_COPY	= ( D3D11_LOGIC_OP_SET + 1 ) ,
        D3D11_LOGIC_OP_COPY_INVERTED	= ( D3D11_LOGIC_OP_COPY + 1 ) ,
        D3D11_LOGIC_OP_NOOP	= ( D3D11_LOGIC_OP_COPY_INVERTED + 1 ) ,
        D3D11_LOGIC_OP_INVERT	= ( D3D11_LOGIC_OP_NOOP + 1 ) ,
        D3D11_LOGIC_OP_AND	= ( D3D11_LOGIC_OP_INVERT + 1 ) ,
        D3D11_LOGIC_OP_NAND	= ( D3D11_LOGIC_OP_AND + 1 ) ,
        D3D11_LOGIC_OP_OR	= ( D3D11_LOGIC_OP_NAND + 1 ) ,
        D3D11_LOGIC_OP_NOR	= ( D3D11_LOGIC_OP_OR + 1 ) ,
        D3D11_LOGIC_OP_XOR	= ( D3D11_LOGIC_OP_NOR + 1 ) ,
        D3D11_LOGIC_OP_EQUIV	= ( D3D11_LOGIC_OP_XOR + 1 ) ,
        D3D11_LOGIC_OP_AND_REVERSE	= ( D3D11_LOGIC_OP_EQUIV + 1 ) ,
        D3D11_LOGIC_OP_AND_INVERTED	= ( D3D11_LOGIC_OP_AND_REVERSE + 1 ) ,
        D3D11_LOGIC_OP_OR_REVERSE	= ( D3D11_LOGIC_OP_AND_INVERTED + 1 ) ,
        D3D11_LOGIC_OP_OR_INVERTED	= ( D3D11_LOGIC_OP_OR_REVERSE + 1 ) 
    } 	D3D11_LOGIC_OP;

typedef struct D3D11_RENDER_TARGET_BLEND_DESC1
    {
    BOOL BlendEnable;
    BOOL LogicOpEnable;
    D3D11_BLEND SrcBlend;
    D3D11_BLEND DestBlend;
    D3D11_BLEND_OP BlendOp;
    D3D11_BLEND SrcBlendAlpha;
    D3D11_BLEND DestBlendAlpha;
    D3D11_BLEND_OP BlendOpAlpha;
    D3D11_LOGIC_OP LogicOp;
    UINT8 RenderTargetWriteMask;
    } 	D3D11_RENDER_TARGET_BLEND_DESC1;

typedef struct D3D11_BLEND_DESC1
    {
    BOOL AlphaToCoverageEnable;
    BOOL IndependentBlendEnable;
    D3D11_RENDER_TARGET_BLEND_DESC1 RenderTarget[ 8 ];
    } 	D3D11_BLEND_DESC1;

struct CD3D11_BLEND_DESC1 : public D3D11_BLEND_DESC1
{
    CD3D11_BLEND_DESC1() = default;
    explicit CD3D11_BLEND_DESC1( const D3D11_BLEND_DESC1& o ) :
        D3D11_BLEND_DESC1( o )
    {}
    explicit CD3D11_BLEND_DESC1( CD3D11_DEFAULT )
    {
        AlphaToCoverageEnable = FALSE;
        IndependentBlendEnable = FALSE;
        const D3D11_RENDER_TARGET_BLEND_DESC1 defaultRenderTargetBlendDesc =
        {
            FALSE,FALSE,
            D3D11_BLEND_ONE, D3D11_BLEND_ZERO, D3D11_BLEND_OP_ADD,
            D3D11_BLEND_ONE, D3D11_BLEND_ZERO, D3D11_BLEND_OP_ADD,
            D3D11_LOGIC_OP_NOOP,
            D3D11_COLOR_WRITE_ENABLE_ALL,
        };
        for (UINT i = 0; i < D3D11_SIMULTANEOUS_RENDER_TARGET_COUNT; ++i)
            RenderTarget[ i ] = defaultRenderTargetBlendDesc;
    }
    ~CD3D11_BLEND_DESC1() {}
};



static const IID IID_ID3D11BlendState1 = {0xcc86fabe, 0xda55, 0x401d, {0x85, 0xe7, 0xe3, 0xc9, 0xde, 0x28, 0x77, 0xe9}};

    struct ID3D11BlendState1 : public ID3D11BlendState {
  void GetDesc1(D3D11_BLEND_DESC1 *pDesc) { return ((void (STDMETHODCALLTYPE*)(ID3D11BlendState1*, D3D11_BLEND_DESC1 *pDesc))(*(void***)this)[8])(this, pDesc); }
};
__FTL_UUID(ID3D11BlendState1, {0xcc86fabe, 0xda55, 0x401d, {0x85, 0xe7, 0xe3, 0xc9, 0xde, 0x28, 0x77, 0xe9}})

typedef struct D3D11_RASTERIZER_DESC1
    {
    D3D11_FILL_MODE FillMode;
    D3D11_CULL_MODE CullMode;
    BOOL FrontCounterClockwise;
    INT DepthBias;
    FLOAT DepthBiasClamp;
    FLOAT SlopeScaledDepthBias;
    BOOL DepthClipEnable;
    BOOL ScissorEnable;
    BOOL MultisampleEnable;
    BOOL AntialiasedLineEnable;
    UINT ForcedSampleCount;
    } 	D3D11_RASTERIZER_DESC1;

struct CD3D11_RASTERIZER_DESC1 : public D3D11_RASTERIZER_DESC1
{
    CD3D11_RASTERIZER_DESC1() = default;
    explicit CD3D11_RASTERIZER_DESC1( const D3D11_RASTERIZER_DESC1& o ) :
        D3D11_RASTERIZER_DESC1( o )
    {}
    explicit CD3D11_RASTERIZER_DESC1( CD3D11_DEFAULT )
    {
        FillMode = D3D11_FILL_SOLID;
        CullMode = D3D11_CULL_BACK;
        FrontCounterClockwise = FALSE;
        DepthBias = D3D11_DEFAULT_DEPTH_BIAS;
        DepthBiasClamp = D3D11_DEFAULT_DEPTH_BIAS_CLAMP;
        SlopeScaledDepthBias = D3D11_DEFAULT_SLOPE_SCALED_DEPTH_BIAS;
        DepthClipEnable = TRUE;
        ScissorEnable = FALSE;
        MultisampleEnable = FALSE;
        AntialiasedLineEnable = FALSE;
        ForcedSampleCount = 0;
    }
    explicit CD3D11_RASTERIZER_DESC1(
        D3D11_FILL_MODE fillMode,
        D3D11_CULL_MODE cullMode,
        BOOL frontCounterClockwise,
        INT depthBias,
        FLOAT depthBiasClamp,
        FLOAT slopeScaledDepthBias,
        BOOL depthClipEnable,
        BOOL scissorEnable,
        BOOL multisampleEnable,
        BOOL antialiasedLineEnable, 
        UINT forcedSampleCount )
    {
        FillMode = fillMode;
        CullMode = cullMode;
        FrontCounterClockwise = frontCounterClockwise;
        DepthBias = depthBias;
        DepthBiasClamp = depthBiasClamp;
        SlopeScaledDepthBias = slopeScaledDepthBias;
        DepthClipEnable = depthClipEnable;
        ScissorEnable = scissorEnable;
        MultisampleEnable = multisampleEnable;
        AntialiasedLineEnable = antialiasedLineEnable;
        ForcedSampleCount = forcedSampleCount;
    }
    ~CD3D11_RASTERIZER_DESC1() {}
};



static const IID IID_ID3D11RasterizerState1 = {0x1217d7a6, 0x5039, 0x418c, {0xb0, 0x42, 0x9c, 0xbe, 0x25, 0x6a, 0xfd, 0x6e}};

    struct ID3D11RasterizerState1 : public ID3D11RasterizerState {
  void GetDesc1(D3D11_RASTERIZER_DESC1 *pDesc) { return ((void (STDMETHODCALLTYPE*)(ID3D11RasterizerState1*, D3D11_RASTERIZER_DESC1 *pDesc))(*(void***)this)[8])(this, pDesc); }
};
__FTL_UUID(ID3D11RasterizerState1, {0x1217d7a6, 0x5039, 0x418c, {0xb0, 0x42, 0x9c, 0xbe, 0x25, 0x6a, 0xfd, 0x6e}})

typedef 
enum D3D11_1_CREATE_DEVICE_CONTEXT_STATE_FLAG
    {
        D3D11_1_CREATE_DEVICE_CONTEXT_STATE_SINGLETHREADED	= 0x1
    } 	D3D11_1_CREATE_DEVICE_CONTEXT_STATE_FLAG;



static const IID IID_ID3DDeviceContextState = {0x5c1e0d8a, 0x7c23, 0x48f9, {0x8c, 0x59, 0xa9, 0x29, 0x58, 0xce, 0xff, 0x11}};

    struct ID3DDeviceContextState : public ID3D11DeviceChild {
};
__FTL_UUID(ID3DDeviceContextState, {0x5c1e0d8a, 0x7c23, 0x48f9, {0x8c, 0x59, 0xa9, 0x29, 0x58, 0xce, 0xff, 0x11}})

static const IID IID_ID3D11DeviceContext1 = {0xbb2c6faa, 0xb5fb, 0x4082, {0x8e, 0x6b, 0x38, 0x8b, 0x8c, 0xfa, 0x90, 0xe1}};

    struct ID3D11DeviceContext1 : public ID3D11DeviceContext {
  void CopySubresourceRegion1(ID3D11Resource *pDstResource, UINT DstSubresource, UINT DstX, UINT DstY, UINT DstZ, ID3D11Resource *pSrcResource, UINT SrcSubresource, const D3D11_BOX *pSrcBox, UINT CopyFlags) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, ID3D11Resource *pDstResource, UINT DstSubresource, UINT DstX, UINT DstY, UINT DstZ, ID3D11Resource *pSrcResource, UINT SrcSubresource, const D3D11_BOX *pSrcBox, UINT CopyFlags))(*(void***)this)[115])(this, pDstResource, DstSubresource, DstX, DstY, DstZ, pSrcResource, SrcSubresource, pSrcBox, CopyFlags); }
  void UpdateSubresource1(ID3D11Resource *pDstResource, UINT DstSubresource, const D3D11_BOX *pDstBox, const void *pSrcData, UINT SrcRowPitch, UINT SrcDepthPitch, UINT CopyFlags) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, ID3D11Resource *pDstResource, UINT DstSubresource, const D3D11_BOX *pDstBox, const void *pSrcData, UINT SrcRowPitch, UINT SrcDepthPitch, UINT CopyFlags))(*(void***)this)[116])(this, pDstResource, DstSubresource, pDstBox, pSrcData, SrcRowPitch, SrcDepthPitch, CopyFlags); }
  void DiscardResource(ID3D11Resource *pResource) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, ID3D11Resource *pResource))(*(void***)this)[117])(this, pResource); }
  void DiscardView(ID3D11View *pResourceView) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, ID3D11View *pResourceView))(*(void***)this)[118])(this, pResourceView); }
  void VSSetConstantBuffers1(UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers, const UINT *pFirstConstant, const UINT *pNumConstants) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers, const UINT *pFirstConstant, const UINT *pNumConstants))(*(void***)this)[119])(this, StartSlot, NumBuffers, ppConstantBuffers, pFirstConstant, pNumConstants); }
  void HSSetConstantBuffers1(UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers, const UINT *pFirstConstant, const UINT *pNumConstants) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers, const UINT *pFirstConstant, const UINT *pNumConstants))(*(void***)this)[120])(this, StartSlot, NumBuffers, ppConstantBuffers, pFirstConstant, pNumConstants); }
  void DSSetConstantBuffers1(UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers, const UINT *pFirstConstant, const UINT *pNumConstants) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers, const UINT *pFirstConstant, const UINT *pNumConstants))(*(void***)this)[121])(this, StartSlot, NumBuffers, ppConstantBuffers, pFirstConstant, pNumConstants); }
  void GSSetConstantBuffers1(UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers, const UINT *pFirstConstant, const UINT *pNumConstants) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers, const UINT *pFirstConstant, const UINT *pNumConstants))(*(void***)this)[122])(this, StartSlot, NumBuffers, ppConstantBuffers, pFirstConstant, pNumConstants); }
  void PSSetConstantBuffers1(UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers, const UINT *pFirstConstant, const UINT *pNumConstants) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers, const UINT *pFirstConstant, const UINT *pNumConstants))(*(void***)this)[123])(this, StartSlot, NumBuffers, ppConstantBuffers, pFirstConstant, pNumConstants); }
  void CSSetConstantBuffers1(UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers, const UINT *pFirstConstant, const UINT *pNumConstants) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, UINT StartSlot, UINT NumBuffers, ID3D11Buffer *const *ppConstantBuffers, const UINT *pFirstConstant, const UINT *pNumConstants))(*(void***)this)[124])(this, StartSlot, NumBuffers, ppConstantBuffers, pFirstConstant, pNumConstants); }
  void VSGetConstantBuffers1(UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers, UINT *pFirstConstant, UINT *pNumConstants) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers, UINT *pFirstConstant, UINT *pNumConstants))(*(void***)this)[125])(this, StartSlot, NumBuffers, ppConstantBuffers, pFirstConstant, pNumConstants); }
  void HSGetConstantBuffers1(UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers, UINT *pFirstConstant, UINT *pNumConstants) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers, UINT *pFirstConstant, UINT *pNumConstants))(*(void***)this)[126])(this, StartSlot, NumBuffers, ppConstantBuffers, pFirstConstant, pNumConstants); }
  void DSGetConstantBuffers1(UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers, UINT *pFirstConstant, UINT *pNumConstants) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers, UINT *pFirstConstant, UINT *pNumConstants))(*(void***)this)[127])(this, StartSlot, NumBuffers, ppConstantBuffers, pFirstConstant, pNumConstants); }
  void GSGetConstantBuffers1(UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers, UINT *pFirstConstant, UINT *pNumConstants) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers, UINT *pFirstConstant, UINT *pNumConstants))(*(void***)this)[128])(this, StartSlot, NumBuffers, ppConstantBuffers, pFirstConstant, pNumConstants); }
  void PSGetConstantBuffers1(UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers, UINT *pFirstConstant, UINT *pNumConstants) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers, UINT *pFirstConstant, UINT *pNumConstants))(*(void***)this)[129])(this, StartSlot, NumBuffers, ppConstantBuffers, pFirstConstant, pNumConstants); }
  void CSGetConstantBuffers1(UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers, UINT *pFirstConstant, UINT *pNumConstants) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, UINT StartSlot, UINT NumBuffers, ID3D11Buffer **ppConstantBuffers, UINT *pFirstConstant, UINT *pNumConstants))(*(void***)this)[130])(this, StartSlot, NumBuffers, ppConstantBuffers, pFirstConstant, pNumConstants); }
  void SwapDeviceContextState(ID3DDeviceContextState *pState, ID3DDeviceContextState **ppPreviousState) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, ID3DDeviceContextState *pState, ID3DDeviceContextState **ppPreviousState))(*(void***)this)[131])(this, pState, ppPreviousState); }
  void ClearView(ID3D11View *pView, const FLOAT Color[ 4 ], const D3D11_RECT *pRect, UINT NumRects) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, ID3D11View *pView, const FLOAT Color[ 4 ], const D3D11_RECT *pRect, UINT NumRects))(*(void***)this)[132])(this, pView, Color, pRect, NumRects); }
  void DiscardView1(ID3D11View *pResourceView, const D3D11_RECT *pRects, UINT NumRects) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext1*, ID3D11View *pResourceView, const D3D11_RECT *pRects, UINT NumRects))(*(void***)this)[133])(this, pResourceView, pRects, NumRects); }
};
__FTL_UUID(ID3D11DeviceContext1, {0xbb2c6faa, 0xb5fb, 0x4082, {0x8e, 0x6b, 0x38, 0x8b, 0x8c, 0xfa, 0x90, 0xe1}})

typedef struct D3D11_VIDEO_DECODER_SUB_SAMPLE_MAPPING_BLOCK
    {
    UINT ClearSize;
    UINT EncryptedSize;
    } 	D3D11_VIDEO_DECODER_SUB_SAMPLE_MAPPING_BLOCK;

typedef struct D3D11_VIDEO_DECODER_BUFFER_DESC1
    {
    D3D11_VIDEO_DECODER_BUFFER_TYPE BufferType;
    UINT DataOffset;
    UINT DataSize;

      void *pIV;
    UINT IVSize;

      D3D11_VIDEO_DECODER_SUB_SAMPLE_MAPPING_BLOCK *pSubSampleMappingBlock;
    UINT SubSampleMappingCount;
    } 	D3D11_VIDEO_DECODER_BUFFER_DESC1;

typedef struct D3D11_VIDEO_DECODER_BEGIN_FRAME_CRYPTO_SESSION
    {
    ID3D11CryptoSession *pCryptoSession;
    UINT BlobSize;

      void *pBlob;
    GUID *pKeyInfoId;
    UINT PrivateDataSize;

      void *pPrivateData;
    } 	D3D11_VIDEO_DECODER_BEGIN_FRAME_CRYPTO_SESSION;

typedef 
enum D3D11_VIDEO_DECODER_CAPS
    {
        D3D11_VIDEO_DECODER_CAPS_DOWNSAMPLE	= 0x1,
        D3D11_VIDEO_DECODER_CAPS_NON_REAL_TIME	= 0x2,
        D3D11_VIDEO_DECODER_CAPS_DOWNSAMPLE_DYNAMIC	= 0x4,
        D3D11_VIDEO_DECODER_CAPS_DOWNSAMPLE_REQUIRED	= 0x8,
        D3D11_VIDEO_DECODER_CAPS_UNSUPPORTED	= 0x10
    } 	D3D11_VIDEO_DECODER_CAPS;

typedef 
enum D3D11_VIDEO_PROCESSOR_BEHAVIOR_HINTS
    {
        D3D11_VIDEO_PROCESSOR_BEHAVIOR_HINT_MULTIPLANE_OVERLAY_ROTATION	= 0x1,
        D3D11_VIDEO_PROCESSOR_BEHAVIOR_HINT_MULTIPLANE_OVERLAY_RESIZE	= 0x2,
        D3D11_VIDEO_PROCESSOR_BEHAVIOR_HINT_MULTIPLANE_OVERLAY_COLOR_SPACE_CONVERSION	= 0x4,
        D3D11_VIDEO_PROCESSOR_BEHAVIOR_HINT_TRIPLE_BUFFER_OUTPUT	= 0x8
    } 	D3D11_VIDEO_PROCESSOR_BEHAVIOR_HINTS;

typedef struct D3D11_VIDEO_PROCESSOR_STREAM_BEHAVIOR_HINT
    {
    BOOL Enable;
    UINT Width;
    UINT Height;
    DXGI_FORMAT Format;
    } 	D3D11_VIDEO_PROCESSOR_STREAM_BEHAVIOR_HINT;

typedef 
enum D3D11_CRYPTO_SESSION_STATUS
    {
        D3D11_CRYPTO_SESSION_STATUS_OK	= 0,
        D3D11_CRYPTO_SESSION_STATUS_KEY_LOST	= 1,
        D3D11_CRYPTO_SESSION_STATUS_KEY_AND_CONTENT_LOST	= 2
    } 	D3D11_CRYPTO_SESSION_STATUS;

typedef struct D3D11_KEY_EXCHANGE_HW_PROTECTION_INPUT_DATA
    {
    UINT PrivateDataSize;
    UINT HWProtectionDataSize;
    BYTE pbInput[ 4 ];
    } 	D3D11_KEY_EXCHANGE_HW_PROTECTION_INPUT_DATA;

typedef struct D3D11_KEY_EXCHANGE_HW_PROTECTION_OUTPUT_DATA
    {
    UINT PrivateDataSize;
    UINT MaxHWProtectionDataSize;
    UINT HWProtectionDataSize;
    UINT64 TransportTime;
    UINT64 ExecutionTime;
    BYTE pbOutput[ 4 ];
    } 	D3D11_KEY_EXCHANGE_HW_PROTECTION_OUTPUT_DATA;

typedef struct D3D11_KEY_EXCHANGE_HW_PROTECTION_DATA
    {
    UINT HWProtectionFunctionID;
    D3D11_KEY_EXCHANGE_HW_PROTECTION_INPUT_DATA *pInputData;
    D3D11_KEY_EXCHANGE_HW_PROTECTION_OUTPUT_DATA *pOutputData;
    HRESULT Status;
    } 	D3D11_KEY_EXCHANGE_HW_PROTECTION_DATA;

typedef struct D3D11_VIDEO_SAMPLE_DESC
    {
    UINT Width;
    UINT Height;
    DXGI_FORMAT Format;
    DXGI_COLOR_SPACE_TYPE ColorSpace;
    } 	D3D11_VIDEO_SAMPLE_DESC;



static const IID IID_ID3D11VideoContext1 = {0xA7F026DA, 0xA5F8, 0x4487, {0xA5, 0x64, 0x15, 0xE3, 0x43, 0x57, 0x65, 0x1E}};

    struct ID3D11VideoContext1 : public ID3D11VideoContext {
  HRESULT SubmitDecoderBuffers1(ID3D11VideoDecoder *pDecoder, UINT NumBuffers, const D3D11_VIDEO_DECODER_BUFFER_DESC1 *pBufferDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoContext1*, ID3D11VideoDecoder *pDecoder, UINT NumBuffers, const D3D11_VIDEO_DECODER_BUFFER_DESC1 *pBufferDesc))(*(void***)this)[65])(this, pDecoder, NumBuffers, pBufferDesc); }
  HRESULT GetDataForNewHardwareKey(ID3D11CryptoSession *pCryptoSession, UINT PrivateInputSize, const void *pPrivatInputData, UINT64 *pPrivateOutputData) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoContext1*, ID3D11CryptoSession *pCryptoSession, UINT PrivateInputSize, const void *pPrivatInputData, UINT64 *pPrivateOutputData))(*(void***)this)[66])(this, pCryptoSession, PrivateInputSize, pPrivatInputData, pPrivateOutputData); }
  HRESULT CheckCryptoSessionStatus(ID3D11CryptoSession *pCryptoSession, D3D11_CRYPTO_SESSION_STATUS *pStatus) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoContext1*, ID3D11CryptoSession *pCryptoSession, D3D11_CRYPTO_SESSION_STATUS *pStatus))(*(void***)this)[67])(this, pCryptoSession, pStatus); }
  HRESULT DecoderEnableDownsampling(ID3D11VideoDecoder *pDecoder, DXGI_COLOR_SPACE_TYPE InputColorSpace, const D3D11_VIDEO_SAMPLE_DESC *pOutputDesc, UINT ReferenceFrameCount) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoContext1*, ID3D11VideoDecoder *pDecoder, DXGI_COLOR_SPACE_TYPE InputColorSpace, const D3D11_VIDEO_SAMPLE_DESC *pOutputDesc, UINT ReferenceFrameCount))(*(void***)this)[68])(this, pDecoder, InputColorSpace, pOutputDesc, ReferenceFrameCount); }
  HRESULT DecoderUpdateDownsampling(ID3D11VideoDecoder *pDecoder, const D3D11_VIDEO_SAMPLE_DESC *pOutputDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoContext1*, ID3D11VideoDecoder *pDecoder, const D3D11_VIDEO_SAMPLE_DESC *pOutputDesc))(*(void***)this)[69])(this, pDecoder, pOutputDesc); }
  void VideoProcessorSetOutputColorSpace1(ID3D11VideoProcessor *pVideoProcessor, DXGI_COLOR_SPACE_TYPE ColorSpace) { return ((void (STDMETHODCALLTYPE*)(ID3D11VideoContext1*, ID3D11VideoProcessor *pVideoProcessor, DXGI_COLOR_SPACE_TYPE ColorSpace))(*(void***)this)[70])(this, pVideoProcessor, ColorSpace); }
  void VideoProcessorSetOutputShaderUsage(ID3D11VideoProcessor *pVideoProcessor, BOOL ShaderUsage) { return ((void (STDMETHODCALLTYPE*)(ID3D11VideoContext1*, ID3D11VideoProcessor *pVideoProcessor, BOOL ShaderUsage))(*(void***)this)[71])(this, pVideoProcessor, ShaderUsage); }
  void VideoProcessorGetOutputColorSpace1(ID3D11VideoProcessor *pVideoProcessor, DXGI_COLOR_SPACE_TYPE *pColorSpace) { return ((void (STDMETHODCALLTYPE*)(ID3D11VideoContext1*, ID3D11VideoProcessor *pVideoProcessor, DXGI_COLOR_SPACE_TYPE *pColorSpace))(*(void***)this)[72])(this, pVideoProcessor, pColorSpace); }
  void VideoProcessorGetOutputShaderUsage(ID3D11VideoProcessor *pVideoProcessor, BOOL *pShaderUsage) { return ((void (STDMETHODCALLTYPE*)(ID3D11VideoContext1*, ID3D11VideoProcessor *pVideoProcessor, BOOL *pShaderUsage))(*(void***)this)[73])(this, pVideoProcessor, pShaderUsage); }
  void VideoProcessorSetStreamColorSpace1(ID3D11VideoProcessor *pVideoProcessor, UINT StreamIndex, DXGI_COLOR_SPACE_TYPE ColorSpace) { return ((void (STDMETHODCALLTYPE*)(ID3D11VideoContext1*, ID3D11VideoProcessor *pVideoProcessor, UINT StreamIndex, DXGI_COLOR_SPACE_TYPE ColorSpace))(*(void***)this)[74])(this, pVideoProcessor, StreamIndex, ColorSpace); }
  void VideoProcessorSetStreamMirror(ID3D11VideoProcessor *pVideoProcessor, UINT StreamIndex, BOOL Enable, BOOL FlipHorizontal, BOOL FlipVertical) { return ((void (STDMETHODCALLTYPE*)(ID3D11VideoContext1*, ID3D11VideoProcessor *pVideoProcessor, UINT StreamIndex, BOOL Enable, BOOL FlipHorizontal, BOOL FlipVertical))(*(void***)this)[75])(this, pVideoProcessor, StreamIndex, Enable, FlipHorizontal, FlipVertical); }
  void VideoProcessorGetStreamColorSpace1(ID3D11VideoProcessor *pVideoProcessor, UINT StreamIndex, DXGI_COLOR_SPACE_TYPE *pColorSpace) { return ((void (STDMETHODCALLTYPE*)(ID3D11VideoContext1*, ID3D11VideoProcessor *pVideoProcessor, UINT StreamIndex, DXGI_COLOR_SPACE_TYPE *pColorSpace))(*(void***)this)[76])(this, pVideoProcessor, StreamIndex, pColorSpace); }
  void VideoProcessorGetStreamMirror(ID3D11VideoProcessor *pVideoProcessor, UINT StreamIndex, BOOL *pEnable, BOOL *pFlipHorizontal, BOOL *pFlipVertical) { return ((void (STDMETHODCALLTYPE*)(ID3D11VideoContext1*, ID3D11VideoProcessor *pVideoProcessor, UINT StreamIndex, BOOL *pEnable, BOOL *pFlipHorizontal, BOOL *pFlipVertical))(*(void***)this)[77])(this, pVideoProcessor, StreamIndex, pEnable, pFlipHorizontal, pFlipVertical); }
  HRESULT VideoProcessorGetBehaviorHints(ID3D11VideoProcessor *pVideoProcessor, UINT OutputWidth, UINT OutputHeight, DXGI_FORMAT OutputFormat, UINT StreamCount, const D3D11_VIDEO_PROCESSOR_STREAM_BEHAVIOR_HINT *pStreams, UINT *pBehaviorHints) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoContext1*, ID3D11VideoProcessor *pVideoProcessor, UINT OutputWidth, UINT OutputHeight, DXGI_FORMAT OutputFormat, UINT StreamCount, const D3D11_VIDEO_PROCESSOR_STREAM_BEHAVIOR_HINT *pStreams, UINT *pBehaviorHints))(*(void***)this)[78])(this, pVideoProcessor, OutputWidth, OutputHeight, OutputFormat, StreamCount, pStreams, pBehaviorHints); }
};
__FTL_UUID(ID3D11VideoContext1, {0xA7F026DA, 0xA5F8, 0x4487, {0xA5, 0x64, 0x15, 0xE3, 0x43, 0x57, 0x65, 0x1E}})

static const IID IID_ID3D11VideoDevice1 = {0x29DA1D51, 0x1321, 0x4454, {0x80, 0x4B, 0xF5, 0xFC, 0x9F, 0x86, 0x1F, 0x0F}};

    struct ID3D11VideoDevice1 : public ID3D11VideoDevice {
  HRESULT GetCryptoSessionPrivateDataSize(const GUID *pCryptoType, const GUID *pDecoderProfile, const GUID *pKeyExchangeType, UINT *pPrivateInputSize, UINT *pPrivateOutputSize) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoDevice1*, const GUID *pCryptoType, const GUID *pDecoderProfile, const GUID *pKeyExchangeType, UINT *pPrivateInputSize, UINT *pPrivateOutputSize))(*(void***)this)[20])(this, pCryptoType, pDecoderProfile, pKeyExchangeType, pPrivateInputSize, pPrivateOutputSize); }
  HRESULT GetVideoDecoderCaps(const GUID *pDecoderProfile, UINT SampleWidth, UINT SampleHeight, const DXGI_RATIONAL *pFrameRate, UINT BitRate, const GUID *pCryptoType, UINT *pDecoderCaps) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoDevice1*, const GUID *pDecoderProfile, UINT SampleWidth, UINT SampleHeight, const DXGI_RATIONAL *pFrameRate, UINT BitRate, const GUID *pCryptoType, UINT *pDecoderCaps))(*(void***)this)[21])(this, pDecoderProfile, SampleWidth, SampleHeight, pFrameRate, BitRate, pCryptoType, pDecoderCaps); }
  HRESULT CheckVideoDecoderDownsampling(const D3D11_VIDEO_DECODER_DESC *pInputDesc, DXGI_COLOR_SPACE_TYPE InputColorSpace, const D3D11_VIDEO_DECODER_CONFIG *pInputConfig, const DXGI_RATIONAL *pFrameRate, const D3D11_VIDEO_SAMPLE_DESC *pOutputDesc, BOOL *pSupported, BOOL *pRealTimeHint) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoDevice1*, const D3D11_VIDEO_DECODER_DESC *pInputDesc, DXGI_COLOR_SPACE_TYPE InputColorSpace, const D3D11_VIDEO_DECODER_CONFIG *pInputConfig, const DXGI_RATIONAL *pFrameRate, const D3D11_VIDEO_SAMPLE_DESC *pOutputDesc, BOOL *pSupported, BOOL *pRealTimeHint))(*(void***)this)[22])(this, pInputDesc, InputColorSpace, pInputConfig, pFrameRate, pOutputDesc, pSupported, pRealTimeHint); }
  HRESULT RecommendVideoDecoderDownsampleParameters(const D3D11_VIDEO_DECODER_DESC *pInputDesc, DXGI_COLOR_SPACE_TYPE InputColorSpace, const D3D11_VIDEO_DECODER_CONFIG *pInputConfig, const DXGI_RATIONAL *pFrameRate, D3D11_VIDEO_SAMPLE_DESC *pRecommendedOutputDesc) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoDevice1*, const D3D11_VIDEO_DECODER_DESC *pInputDesc, DXGI_COLOR_SPACE_TYPE InputColorSpace, const D3D11_VIDEO_DECODER_CONFIG *pInputConfig, const DXGI_RATIONAL *pFrameRate, D3D11_VIDEO_SAMPLE_DESC *pRecommendedOutputDesc))(*(void***)this)[23])(this, pInputDesc, InputColorSpace, pInputConfig, pFrameRate, pRecommendedOutputDesc); }
};
__FTL_UUID(ID3D11VideoDevice1, {0x29DA1D51, 0x1321, 0x4454, {0x80, 0x4B, 0xF5, 0xFC, 0x9F, 0x86, 0x1F, 0x0F}})

static const IID IID_ID3D11VideoProcessorEnumerator1 = {0x465217F2, 0x5568, 0x43CF, {0xB5, 0xB9, 0xF6, 0x1D, 0x54, 0x53, 0x1C, 0xA1}};

    struct ID3D11VideoProcessorEnumerator1 : public ID3D11VideoProcessorEnumerator {
  HRESULT CheckVideoProcessorFormatConversion(DXGI_FORMAT InputFormat, DXGI_COLOR_SPACE_TYPE InputColorSpace, DXGI_FORMAT OutputFormat, DXGI_COLOR_SPACE_TYPE OutputColorSpace, BOOL *pSupported) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11VideoProcessorEnumerator1*, DXGI_FORMAT InputFormat, DXGI_COLOR_SPACE_TYPE InputColorSpace, DXGI_FORMAT OutputFormat, DXGI_COLOR_SPACE_TYPE OutputColorSpace, BOOL *pSupported))(*(void***)this)[13])(this, InputFormat, InputColorSpace, OutputFormat, OutputColorSpace, pSupported); }
};
__FTL_UUID(ID3D11VideoProcessorEnumerator1, {0x465217F2, 0x5568, 0x43CF, {0xB5, 0xB9, 0xF6, 0x1D, 0x54, 0x53, 0x1C, 0xA1}})

static const IID IID_ID3D11Device1 = {0xa04bfb29, 0x08ef, 0x43d6, {0xa4, 0x9c, 0xa9, 0xbd, 0xbd, 0xcb, 0xe6, 0x86}};

    struct ID3D11Device1 : public ID3D11Device {
  void GetImmediateContext1(ID3D11DeviceContext1 **ppImmediateContext) { return ((void (STDMETHODCALLTYPE*)(ID3D11Device1*, ID3D11DeviceContext1 **ppImmediateContext))(*(void***)this)[43])(this, ppImmediateContext); }
  HRESULT CreateDeferredContext1(UINT ContextFlags, ID3D11DeviceContext1 **ppDeferredContext) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device1*, UINT ContextFlags, ID3D11DeviceContext1 **ppDeferredContext))(*(void***)this)[44])(this, ContextFlags, ppDeferredContext); }
  HRESULT CreateBlendState1(const D3D11_BLEND_DESC1 *pBlendStateDesc, ID3D11BlendState1 **ppBlendState) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device1*, const D3D11_BLEND_DESC1 *pBlendStateDesc, ID3D11BlendState1 **ppBlendState))(*(void***)this)[45])(this, pBlendStateDesc, ppBlendState); }
  HRESULT CreateRasterizerState1(const D3D11_RASTERIZER_DESC1 *pRasterizerDesc, ID3D11RasterizerState1 **ppRasterizerState) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device1*, const D3D11_RASTERIZER_DESC1 *pRasterizerDesc, ID3D11RasterizerState1 **ppRasterizerState))(*(void***)this)[46])(this, pRasterizerDesc, ppRasterizerState); }
  HRESULT CreateDeviceContextState(UINT Flags, const D3D_FEATURE_LEVEL *pFeatureLevels, UINT FeatureLevels, UINT SDKVersion, REFIID EmulatedInterface, D3D_FEATURE_LEVEL *pChosenFeatureLevel, ID3DDeviceContextState **ppContextState) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device1*, UINT Flags, const D3D_FEATURE_LEVEL *pFeatureLevels, UINT FeatureLevels, UINT SDKVersion, REFIID EmulatedInterface, D3D_FEATURE_LEVEL *pChosenFeatureLevel, ID3DDeviceContextState **ppContextState))(*(void***)this)[47])(this, Flags, pFeatureLevels, FeatureLevels, SDKVersion, EmulatedInterface, pChosenFeatureLevel, ppContextState); }
  HRESULT OpenSharedResource1(HANDLE hResource, REFIID returnedInterface, void **ppResource) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device1*, HANDLE hResource, REFIID returnedInterface, void **ppResource))(*(void***)this)[48])(this, hResource, returnedInterface, ppResource); }
  HRESULT OpenSharedResourceByName(LPCWSTR lpName, DWORD dwDesiredAccess, REFIID returnedInterface, void **ppResource) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device1*, LPCWSTR lpName, DWORD dwDesiredAccess, REFIID returnedInterface, void **ppResource))(*(void***)this)[49])(this, lpName, dwDesiredAccess, returnedInterface, ppResource); }
};
__FTL_UUID(ID3D11Device1, {0xa04bfb29, 0x08ef, 0x43d6, {0xa4, 0x9c, 0xa9, 0xbd, 0xbd, 0xcb, 0xe6, 0x86}})

static const IID IID_ID3DUserDefinedAnnotation = {0xb2daad8b, 0x03d4, 0x4dbf, {0x95, 0xeb, 0x32, 0xab, 0x4b, 0x63, 0xd0, 0xab}};

    struct ID3DUserDefinedAnnotation : public IUnknown {
  INT BeginEvent(LPCWSTR Name) { return ((INT (STDMETHODCALLTYPE*)(ID3DUserDefinedAnnotation*, LPCWSTR Name))(*(void***)this)[3])(this, Name); }
  INT EndEvent() { return ((INT (STDMETHODCALLTYPE*)(ID3DUserDefinedAnnotation*))(*(void***)this)[4])(this); }
  void SetMarker(LPCWSTR Name) { return ((void (STDMETHODCALLTYPE*)(ID3DUserDefinedAnnotation*, LPCWSTR Name))(*(void***)this)[5])(this, Name); }
  BOOL GetStatus() { return ((BOOL (STDMETHODCALLTYPE*)(ID3DUserDefinedAnnotation*))(*(void***)this)[6])(this); }
};
__FTL_UUID(ID3DUserDefinedAnnotation, {0xb2daad8b, 0x03d4, 0x4dbf, {0x95, 0xeb, 0x32, 0xab, 0x4b, 0x63, 0xd0, 0xab}})










#endif

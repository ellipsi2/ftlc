// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Generated from the Windows SDK's d3d11_3.h (declarations only): COM interfaces are structs whose methods call
// through the object's vtable in Windows' calling convention.
#ifndef __FTL_D3D11_3_H
#define __FTL_D3D11_3_H
#if !defined(__cplusplus) && 1
#error "FTLC: <d3d11_3.h> declares COM interfaces for C++ only"
#endif
#include <windows.h>
#include <objbase.h>
#include <dxgi1_3.h>
#include <d3dcommon.h>
#include <d3d11_2.h>
typedef struct ID3D11Texture2D1 ID3D11Texture2D1;

typedef struct ID3D11Texture3D1 ID3D11Texture3D1;

typedef struct ID3D11RasterizerState2 ID3D11RasterizerState2;

typedef struct ID3D11ShaderResourceView1 ID3D11ShaderResourceView1;

typedef struct ID3D11RenderTargetView1 ID3D11RenderTargetView1;

typedef struct ID3D11UnorderedAccessView1 ID3D11UnorderedAccessView1;

typedef struct ID3D11Query1 ID3D11Query1;

typedef struct ID3D11DeviceContext3 ID3D11DeviceContext3;

typedef struct ID3D11Fence ID3D11Fence;

typedef struct ID3D11DeviceContext4 ID3D11DeviceContext4;

typedef struct ID3D11Device3 ID3D11Device3;


typedef 
enum D3D11_CONTEXT_TYPE
    {
        D3D11_CONTEXT_TYPE_ALL	= 0,
        D3D11_CONTEXT_TYPE_3D	= 1,
        D3D11_CONTEXT_TYPE_COMPUTE	= 2,
        D3D11_CONTEXT_TYPE_COPY	= 3,
        D3D11_CONTEXT_TYPE_VIDEO	= 4
    } 	D3D11_CONTEXT_TYPE;

enum D3D11_TEXTURE_LAYOUT : int
{
D3D11_TEXTURE_LAYOUT_UNDEFINED = 0,
D3D11_TEXTURE_LAYOUT_ROW_MAJOR = 1,
D3D11_TEXTURE_LAYOUT_64K_STANDARD_SWIZZLE = 2,
};
typedef struct D3D11_TEXTURE2D_DESC1
    {
    UINT Width;
    UINT Height;
    UINT MipLevels;
    UINT ArraySize;
    DXGI_FORMAT Format;
    DXGI_SAMPLE_DESC SampleDesc;
    D3D11_USAGE Usage;
    UINT BindFlags;
    UINT CPUAccessFlags;
    UINT MiscFlags;
    D3D11_TEXTURE_LAYOUT TextureLayout;
    } 	D3D11_TEXTURE2D_DESC1;

struct CD3D11_TEXTURE2D_DESC1 : public D3D11_TEXTURE2D_DESC1
{
    CD3D11_TEXTURE2D_DESC1() = default;
    explicit CD3D11_TEXTURE2D_DESC1( const D3D11_TEXTURE2D_DESC1& o ) :
        D3D11_TEXTURE2D_DESC1( o )
    {}
    explicit CD3D11_TEXTURE2D_DESC1(
        DXGI_FORMAT format,
        UINT width,
        UINT height,
        UINT arraySize = 1,
        UINT mipLevels = 0,
        UINT bindFlags = D3D11_BIND_SHADER_RESOURCE,
        D3D11_USAGE usage = D3D11_USAGE_DEFAULT,
        UINT cpuaccessFlags = 0,
        UINT sampleCount = 1,
        UINT sampleQuality = 0,
        UINT miscFlags = 0,
        D3D11_TEXTURE_LAYOUT textureLayout = D3D11_TEXTURE_LAYOUT_UNDEFINED)
    {
        Width = width;
        Height = height;
        MipLevels = mipLevels;
        ArraySize = arraySize;
        Format = format;
        SampleDesc.Count = sampleCount;
        SampleDesc.Quality = sampleQuality;
        Usage = usage;
        BindFlags = bindFlags;
        CPUAccessFlags = cpuaccessFlags;
        MiscFlags = miscFlags;
        TextureLayout = textureLayout;
    }
    explicit CD3D11_TEXTURE2D_DESC1(
        const D3D11_TEXTURE2D_DESC &desc,
        D3D11_TEXTURE_LAYOUT textureLayout = D3D11_TEXTURE_LAYOUT_UNDEFINED)
    {
        Width = desc.Width;
        Height = desc.Height;
        MipLevels = desc.MipLevels;
        ArraySize = desc.ArraySize;
        Format = desc.Format;
        SampleDesc.Count = desc.SampleDesc.Count;
        SampleDesc.Quality = desc. SampleDesc.Quality;
        Usage = desc.Usage;
        BindFlags = desc.BindFlags;
        CPUAccessFlags = desc.CPUAccessFlags;
        MiscFlags = desc.MiscFlags;
        TextureLayout = textureLayout;
    }
    ~CD3D11_TEXTURE2D_DESC1() {}
};



static const IID IID_ID3D11Texture2D1 = {0x51218251, 0x1E33, 0x4617, {0x9C, 0xCB, 0x4D, 0x3A, 0x43, 0x67, 0xE7, 0xBB}};

    struct ID3D11Texture2D1 : public ID3D11Texture2D {
  void GetDesc1(D3D11_TEXTURE2D_DESC1 *pDesc) { return ((void (STDMETHODCALLTYPE*)(ID3D11Texture2D1*, D3D11_TEXTURE2D_DESC1 *pDesc))(*(void***)this)[11])(this, pDesc); }
};
__FTL_UUID(ID3D11Texture2D1, {0x51218251, 0x1E33, 0x4617, {0x9C, 0xCB, 0x4D, 0x3A, 0x43, 0x67, 0xE7, 0xBB}})

typedef struct D3D11_TEXTURE3D_DESC1
    {
    UINT Width;
    UINT Height;
    UINT Depth;
    UINT MipLevels;
    DXGI_FORMAT Format;
    D3D11_USAGE Usage;
    UINT BindFlags;
    UINT CPUAccessFlags;
    UINT MiscFlags;
    D3D11_TEXTURE_LAYOUT TextureLayout;
    } 	D3D11_TEXTURE3D_DESC1;

struct CD3D11_TEXTURE3D_DESC1 : public D3D11_TEXTURE3D_DESC1
{
    CD3D11_TEXTURE3D_DESC1() = default;
    explicit CD3D11_TEXTURE3D_DESC1( const D3D11_TEXTURE3D_DESC1& o ) :
        D3D11_TEXTURE3D_DESC1( o )
    {}
    explicit CD3D11_TEXTURE3D_DESC1(
        DXGI_FORMAT format,
        UINT width,
        UINT height,
        UINT depth,
        UINT mipLevels = 0,
        UINT bindFlags = D3D11_BIND_SHADER_RESOURCE,
        D3D11_USAGE usage = D3D11_USAGE_DEFAULT,
        UINT cpuaccessFlags = 0,
        UINT miscFlags = 0,
        D3D11_TEXTURE_LAYOUT textureLayout = D3D11_TEXTURE_LAYOUT_UNDEFINED)
    {
        Width = width;
        Height = height;
        Depth = depth;
        MipLevels = mipLevels;
        Format = format;
        Usage = usage;
        BindFlags = bindFlags;
        CPUAccessFlags = cpuaccessFlags;
        MiscFlags = miscFlags;
        TextureLayout = textureLayout;
    }
    explicit CD3D11_TEXTURE3D_DESC1(
        const D3D11_TEXTURE3D_DESC &desc,
        D3D11_TEXTURE_LAYOUT textureLayout = D3D11_TEXTURE_LAYOUT_UNDEFINED)
    {
        Width = desc.Width;
        Height = desc.Height;
        Depth = desc.Depth;
        MipLevels = desc.MipLevels;
        Format = desc.Format;
        Usage = desc.Usage;
        BindFlags = desc.BindFlags;
        CPUAccessFlags = desc.CPUAccessFlags;
        MiscFlags = desc.MiscFlags;
        TextureLayout = textureLayout;
    }
    ~CD3D11_TEXTURE3D_DESC1() {}
};



static const IID IID_ID3D11Texture3D1 = {0x0C711683, 0x2853, 0x4846, {0x9B, 0xB0, 0xF3, 0xE6, 0x06, 0x39, 0xE4, 0x6A}};

    struct ID3D11Texture3D1 : public ID3D11Texture3D {
  void GetDesc1(D3D11_TEXTURE3D_DESC1 *pDesc) { return ((void (STDMETHODCALLTYPE*)(ID3D11Texture3D1*, D3D11_TEXTURE3D_DESC1 *pDesc))(*(void***)this)[11])(this, pDesc); }
};
__FTL_UUID(ID3D11Texture3D1, {0x0C711683, 0x2853, 0x4846, {0x9B, 0xB0, 0xF3, 0xE6, 0x06, 0x39, 0xE4, 0x6A}})

typedef 
enum D3D11_CONSERVATIVE_RASTERIZATION_MODE
    {
        D3D11_CONSERVATIVE_RASTERIZATION_MODE_OFF	= 0,
        D3D11_CONSERVATIVE_RASTERIZATION_MODE_ON	= 1
    } 	D3D11_CONSERVATIVE_RASTERIZATION_MODE;

typedef struct D3D11_RASTERIZER_DESC2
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
    D3D11_CONSERVATIVE_RASTERIZATION_MODE ConservativeRaster;
    } 	D3D11_RASTERIZER_DESC2;

struct CD3D11_RASTERIZER_DESC2 : public D3D11_RASTERIZER_DESC2
{
    CD3D11_RASTERIZER_DESC2() = default;
    explicit CD3D11_RASTERIZER_DESC2( const D3D11_RASTERIZER_DESC2& o ) :
        D3D11_RASTERIZER_DESC2( o )
    {}
    explicit CD3D11_RASTERIZER_DESC2( CD3D11_DEFAULT )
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
        ConservativeRaster = D3D11_CONSERVATIVE_RASTERIZATION_MODE_OFF;
    }
    explicit CD3D11_RASTERIZER_DESC2(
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
        UINT forcedSampleCount, 
        D3D11_CONSERVATIVE_RASTERIZATION_MODE conservativeRaster )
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
        ConservativeRaster = conservativeRaster;
    }
    ~CD3D11_RASTERIZER_DESC2() {}
};



static const IID IID_ID3D11RasterizerState2 = {0x6fbd02fb, 0x209f, 0x46c4, {0xb0, 0x59, 0x2e, 0xd1, 0x55, 0x86, 0xa6, 0xac}};

    struct ID3D11RasterizerState2 : public ID3D11RasterizerState1 {
  void GetDesc2(D3D11_RASTERIZER_DESC2 *pDesc) { return ((void (STDMETHODCALLTYPE*)(ID3D11RasterizerState2*, D3D11_RASTERIZER_DESC2 *pDesc))(*(void***)this)[9])(this, pDesc); }
};
__FTL_UUID(ID3D11RasterizerState2, {0x6fbd02fb, 0x209f, 0x46c4, {0xb0, 0x59, 0x2e, 0xd1, 0x55, 0x86, 0xa6, 0xac}})

typedef struct D3D11_TEX2D_SRV1
    {
    UINT MostDetailedMip;
    UINT MipLevels;
    UINT PlaneSlice;
    } 	D3D11_TEX2D_SRV1;

typedef struct D3D11_TEX2D_ARRAY_SRV1
    {
    UINT MostDetailedMip;
    UINT MipLevels;
    UINT FirstArraySlice;
    UINT ArraySize;
    UINT PlaneSlice;
    } 	D3D11_TEX2D_ARRAY_SRV1;

typedef struct D3D11_SHADER_RESOURCE_VIEW_DESC1
    {
    DXGI_FORMAT Format;
    D3D11_SRV_DIMENSION ViewDimension;
    union 
        {
        D3D11_BUFFER_SRV Buffer;
        D3D11_TEX1D_SRV Texture1D;
        D3D11_TEX1D_ARRAY_SRV Texture1DArray;
        D3D11_TEX2D_SRV1 Texture2D;
        D3D11_TEX2D_ARRAY_SRV1 Texture2DArray;
        D3D11_TEX2DMS_SRV Texture2DMS;
        D3D11_TEX2DMS_ARRAY_SRV Texture2DMSArray;
        D3D11_TEX3D_SRV Texture3D;
        D3D11_TEXCUBE_SRV TextureCube;
        D3D11_TEXCUBE_ARRAY_SRV TextureCubeArray;
        D3D11_BUFFEREX_SRV BufferEx;
        } 	;
    } 	D3D11_SHADER_RESOURCE_VIEW_DESC1;

struct CD3D11_SHADER_RESOURCE_VIEW_DESC1 : public D3D11_SHADER_RESOURCE_VIEW_DESC1
{
    CD3D11_SHADER_RESOURCE_VIEW_DESC1() = default;
    explicit CD3D11_SHADER_RESOURCE_VIEW_DESC1( const D3D11_SHADER_RESOURCE_VIEW_DESC1& o ) :
        D3D11_SHADER_RESOURCE_VIEW_DESC1( o )
    {}
    explicit CD3D11_SHADER_RESOURCE_VIEW_DESC1(
        D3D11_SRV_DIMENSION viewDimension,
        DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN,
        UINT mostDetailedMip = 0, 
        UINT mipLevels = -1, 
        UINT firstArraySlice = 0, 
        UINT arraySize = -1, 
        UINT flags = 0, 
        UINT planeSlice = 0 ) 
    {
        Format = format;
        ViewDimension = viewDimension;
        switch (viewDimension)
        {
        case D3D11_SRV_DIMENSION_BUFFER:
            Buffer.FirstElement = mostDetailedMip;
            Buffer.NumElements = mipLevels;
            break;
        case D3D11_SRV_DIMENSION_TEXTURE1D:
            Texture1D.MostDetailedMip = mostDetailedMip;
            Texture1D.MipLevels = mipLevels;
            break;
        case D3D11_SRV_DIMENSION_TEXTURE1DARRAY:
            Texture1DArray.MostDetailedMip = mostDetailedMip;
            Texture1DArray.MipLevels = mipLevels;
            Texture1DArray.FirstArraySlice = firstArraySlice;
            Texture1DArray.ArraySize = arraySize;
            break;
        case D3D11_SRV_DIMENSION_TEXTURE2D:
            Texture2D.MostDetailedMip = mostDetailedMip;
            Texture2D.MipLevels = mipLevels;
            Texture2D.PlaneSlice = planeSlice;
            break;
        case D3D11_SRV_DIMENSION_TEXTURE2DARRAY:
            Texture2DArray.MostDetailedMip = mostDetailedMip;
            Texture2DArray.MipLevels = mipLevels;
            Texture2DArray.FirstArraySlice = firstArraySlice;
            Texture2DArray.ArraySize = arraySize;
            Texture2DArray.PlaneSlice = planeSlice;
            break;
        case D3D11_SRV_DIMENSION_TEXTURE2DMS:
            break;
        case D3D11_SRV_DIMENSION_TEXTURE2DMSARRAY:
            Texture2DMSArray.FirstArraySlice = firstArraySlice;
            Texture2DMSArray.ArraySize = arraySize;
            break;
        case D3D11_SRV_DIMENSION_TEXTURE3D:
            Texture3D.MostDetailedMip = mostDetailedMip;
            Texture3D.MipLevels = mipLevels;
            break;
        case D3D11_SRV_DIMENSION_TEXTURECUBE:
            TextureCube.MostDetailedMip = mostDetailedMip;
            TextureCube.MipLevels = mipLevels;
            break;
        case D3D11_SRV_DIMENSION_TEXTURECUBEARRAY:
            TextureCubeArray.MostDetailedMip = mostDetailedMip;
            TextureCubeArray.MipLevels = mipLevels;
            TextureCubeArray.First2DArrayFace = firstArraySlice;
            TextureCubeArray.NumCubes = arraySize;
            break;
        case D3D11_SRV_DIMENSION_BUFFEREX:
            BufferEx.FirstElement = mostDetailedMip;
            BufferEx.NumElements = mipLevels;
            BufferEx.Flags = flags;
            break;
        default: break;
        }
    }
    explicit CD3D11_SHADER_RESOURCE_VIEW_DESC1(
         ID3D11Buffer*,
        DXGI_FORMAT format,
        UINT firstElement,
        UINT numElements,
        UINT flags = 0 )
    {
        Format = format;
        ViewDimension = D3D11_SRV_DIMENSION_BUFFEREX;
        BufferEx.FirstElement = firstElement;
        BufferEx.NumElements = numElements;
        BufferEx.Flags = flags;
    }
    explicit CD3D11_SHADER_RESOURCE_VIEW_DESC1(
         ID3D11Texture1D* pTex1D,
        D3D11_SRV_DIMENSION viewDimension,
        DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN,
        UINT mostDetailedMip = 0,
        UINT mipLevels = -1,
        UINT firstArraySlice = 0,
        UINT arraySize = -1 )
    {
        ViewDimension = viewDimension;
        if (DXGI_FORMAT_UNKNOWN == format || (UINT)-1 == mipLevels ||
            ((UINT)-1 == arraySize && D3D11_SRV_DIMENSION_TEXTURE1DARRAY == viewDimension))
        {
            D3D11_TEXTURE1D_DESC TexDesc;
            pTex1D->GetDesc( &TexDesc );
            if (DXGI_FORMAT_UNKNOWN == format) format = TexDesc.Format;
            if ((UINT)-1 == mipLevels) mipLevels = TexDesc.MipLevels - mostDetailedMip;
            if ((UINT)-1 == arraySize) arraySize = TexDesc.ArraySize - firstArraySlice;
        }
        Format = format;
        switch (viewDimension)
        {
        case D3D11_SRV_DIMENSION_TEXTURE1D:
            Texture1D.MostDetailedMip = mostDetailedMip;
            Texture1D.MipLevels = mipLevels;
            break;
        case D3D11_SRV_DIMENSION_TEXTURE1DARRAY:
            Texture1DArray.MostDetailedMip = mostDetailedMip;
            Texture1DArray.MipLevels = mipLevels;
            Texture1DArray.FirstArraySlice = firstArraySlice;
            Texture1DArray.ArraySize = arraySize;
            break;
        default: break;
        }
    }
    explicit CD3D11_SHADER_RESOURCE_VIEW_DESC1(
         ID3D11Texture2D* pTex2D,
        D3D11_SRV_DIMENSION viewDimension,
        DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN,
        UINT mostDetailedMip = 0,
        UINT mipLevels = -1,
        UINT firstArraySlice = 0, 
        UINT arraySize = -1,  
        UINT planeSlice = 0 ) 
    {
        ViewDimension = viewDimension;
        if (DXGI_FORMAT_UNKNOWN == format || 
            ((UINT)-1 == mipLevels &&
                D3D11_SRV_DIMENSION_TEXTURE2DMS != viewDimension &&
                D3D11_SRV_DIMENSION_TEXTURE2DMSARRAY != viewDimension) ||
            ((UINT)-1 == arraySize &&
                (D3D11_SRV_DIMENSION_TEXTURE2DARRAY == viewDimension ||
                D3D11_SRV_DIMENSION_TEXTURE2DMSARRAY == viewDimension ||
                D3D11_SRV_DIMENSION_TEXTURECUBEARRAY == viewDimension)))
        {
            D3D11_TEXTURE2D_DESC TexDesc;
            pTex2D->GetDesc( &TexDesc );
            if (DXGI_FORMAT_UNKNOWN == format) format = TexDesc.Format;
            if ((UINT)-1 == mipLevels) mipLevels = TexDesc.MipLevels - mostDetailedMip;
            if ((UINT)-1 == arraySize)
            {
                arraySize = TexDesc.ArraySize - firstArraySlice;
                if (D3D11_SRV_DIMENSION_TEXTURECUBEARRAY == viewDimension) arraySize /= 6;
            }
        }
        Format = format;
        switch (viewDimension)
        {
        case D3D11_SRV_DIMENSION_TEXTURE2D:
            Texture2D.MostDetailedMip = mostDetailedMip;
            Texture2D.MipLevels = mipLevels;
            Texture2D.PlaneSlice = planeSlice;
            break;
        case D3D11_SRV_DIMENSION_TEXTURE2DARRAY:
            Texture2DArray.MostDetailedMip = mostDetailedMip;
            Texture2DArray.MipLevels = mipLevels;
            Texture2DArray.FirstArraySlice = firstArraySlice;
            Texture2DArray.ArraySize = arraySize;
            Texture2DArray.PlaneSlice = planeSlice;
            break;
        case D3D11_SRV_DIMENSION_TEXTURE2DMS:
            break;
        case D3D11_SRV_DIMENSION_TEXTURE2DMSARRAY:
            Texture2DMSArray.FirstArraySlice = firstArraySlice;
            Texture2DMSArray.ArraySize = arraySize;
            break;
        case D3D11_SRV_DIMENSION_TEXTURECUBE:
            TextureCube.MostDetailedMip = mostDetailedMip;
            TextureCube.MipLevels = mipLevels;
            break;
        case D3D11_SRV_DIMENSION_TEXTURECUBEARRAY:
            TextureCubeArray.MostDetailedMip = mostDetailedMip;
            TextureCubeArray.MipLevels = mipLevels;
            TextureCubeArray.First2DArrayFace = firstArraySlice;
            TextureCubeArray.NumCubes = arraySize;
            break;
        default: break;
        }
    }
    explicit CD3D11_SHADER_RESOURCE_VIEW_DESC1(
         ID3D11Texture3D* pTex3D,
        DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN,
        UINT mostDetailedMip = 0,
        UINT mipLevels = -1 )
    {
        ViewDimension = D3D11_SRV_DIMENSION_TEXTURE3D;
        if (DXGI_FORMAT_UNKNOWN == format || (UINT)-1 == mipLevels)
        {
            D3D11_TEXTURE3D_DESC TexDesc;
            pTex3D->GetDesc( &TexDesc );
            if (DXGI_FORMAT_UNKNOWN == format) format = TexDesc.Format;
            if ((UINT)-1 == mipLevels) mipLevels = TexDesc.MipLevels - mostDetailedMip;
        }
        Format = format;
        Texture3D.MostDetailedMip = mostDetailedMip;
        Texture3D.MipLevels = mipLevels;
    }
    ~CD3D11_SHADER_RESOURCE_VIEW_DESC1() {}
};



static const IID IID_ID3D11ShaderResourceView1 = {0x91308b87, 0x9040, 0x411d, {0x8c, 0x67, 0xc3, 0x92, 0x53, 0xce, 0x38, 0x02}};

    struct ID3D11ShaderResourceView1 : public ID3D11ShaderResourceView {
  void GetDesc1(D3D11_SHADER_RESOURCE_VIEW_DESC1 *pDesc1) { return ((void (STDMETHODCALLTYPE*)(ID3D11ShaderResourceView1*, D3D11_SHADER_RESOURCE_VIEW_DESC1 *pDesc1))(*(void***)this)[9])(this, pDesc1); }
};
__FTL_UUID(ID3D11ShaderResourceView1, {0x91308b87, 0x9040, 0x411d, {0x8c, 0x67, 0xc3, 0x92, 0x53, 0xce, 0x38, 0x02}})

typedef struct D3D11_TEX2D_RTV1
    {
    UINT MipSlice;
    UINT PlaneSlice;
    } 	D3D11_TEX2D_RTV1;

typedef struct D3D11_TEX2D_ARRAY_RTV1
    {
    UINT MipSlice;
    UINT FirstArraySlice;
    UINT ArraySize;
    UINT PlaneSlice;
    } 	D3D11_TEX2D_ARRAY_RTV1;

typedef struct D3D11_RENDER_TARGET_VIEW_DESC1
    {
    DXGI_FORMAT Format;
    D3D11_RTV_DIMENSION ViewDimension;
    union 
        {
        D3D11_BUFFER_RTV Buffer;
        D3D11_TEX1D_RTV Texture1D;
        D3D11_TEX1D_ARRAY_RTV Texture1DArray;
        D3D11_TEX2D_RTV1 Texture2D;
        D3D11_TEX2D_ARRAY_RTV1 Texture2DArray;
        D3D11_TEX2DMS_RTV Texture2DMS;
        D3D11_TEX2DMS_ARRAY_RTV Texture2DMSArray;
        D3D11_TEX3D_RTV Texture3D;
        } 	;
    } 	D3D11_RENDER_TARGET_VIEW_DESC1;

struct CD3D11_RENDER_TARGET_VIEW_DESC1 : public D3D11_RENDER_TARGET_VIEW_DESC1
{
    CD3D11_RENDER_TARGET_VIEW_DESC1() = default;
    explicit CD3D11_RENDER_TARGET_VIEW_DESC1( const D3D11_RENDER_TARGET_VIEW_DESC1& o ) :
        D3D11_RENDER_TARGET_VIEW_DESC1( o )
    {}
    explicit CD3D11_RENDER_TARGET_VIEW_DESC1(
        D3D11_RTV_DIMENSION viewDimension,
        DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN,
        UINT mipSlice = 0, 
        UINT firstArraySlice = 0, 
        UINT arraySize = -1, 
        UINT planeSlice = 0 ) 
    {
        Format = format;
        ViewDimension = viewDimension;
        switch (viewDimension)
        {
        case D3D11_RTV_DIMENSION_BUFFER:
            Buffer.FirstElement = mipSlice;
            Buffer.NumElements = firstArraySlice;
            break;
        case D3D11_RTV_DIMENSION_TEXTURE1D:
            Texture1D.MipSlice = mipSlice;
            break;
        case D3D11_RTV_DIMENSION_TEXTURE1DARRAY:
            Texture1DArray.MipSlice = mipSlice;
            Texture1DArray.FirstArraySlice = firstArraySlice;
            Texture1DArray.ArraySize = arraySize;
            break;
        case D3D11_RTV_DIMENSION_TEXTURE2D:
            Texture2D.MipSlice = mipSlice;
            Texture2D.PlaneSlice = planeSlice;
            break;
        case D3D11_RTV_DIMENSION_TEXTURE2DARRAY:
            Texture2DArray.MipSlice = mipSlice;
            Texture2DArray.FirstArraySlice = firstArraySlice;
            Texture2DArray.ArraySize = arraySize;
            Texture2DArray.PlaneSlice = planeSlice;
            break;
        case D3D11_RTV_DIMENSION_TEXTURE2DMS:
            break;
        case D3D11_RTV_DIMENSION_TEXTURE2DMSARRAY:
            Texture2DMSArray.FirstArraySlice = firstArraySlice;
            Texture2DMSArray.ArraySize = arraySize;
            break;
        case D3D11_RTV_DIMENSION_TEXTURE3D:
            Texture3D.MipSlice = mipSlice;
            Texture3D.FirstWSlice = firstArraySlice;
            Texture3D.WSize = arraySize;
            break;
        default: break;
        }
    }
    explicit CD3D11_RENDER_TARGET_VIEW_DESC1(
         ID3D11Buffer*,
        DXGI_FORMAT format,
        UINT firstElement,
        UINT numElements )
    {
        Format = format;
        ViewDimension = D3D11_RTV_DIMENSION_BUFFER;
        Buffer.FirstElement = firstElement;
        Buffer.NumElements = numElements;
    }
    explicit CD3D11_RENDER_TARGET_VIEW_DESC1(
         ID3D11Texture1D* pTex1D,
        D3D11_RTV_DIMENSION viewDimension,
        DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN,
        UINT mipSlice = 0,
        UINT firstArraySlice = 0,
        UINT arraySize = -1 )
    {
        ViewDimension = viewDimension;
        if (DXGI_FORMAT_UNKNOWN == format ||
            ((UINT)-1 == arraySize && D3D11_RTV_DIMENSION_TEXTURE1DARRAY == viewDimension))
        {
            D3D11_TEXTURE1D_DESC TexDesc;
            pTex1D->GetDesc( &TexDesc );
            if (DXGI_FORMAT_UNKNOWN == format) format = TexDesc.Format;
            if ((UINT)-1 == arraySize) arraySize = TexDesc.ArraySize - firstArraySlice;
        }
        Format = format;
        switch (viewDimension)
        {
        case D3D11_RTV_DIMENSION_TEXTURE1D:
            Texture1D.MipSlice = mipSlice;
            break;
        case D3D11_RTV_DIMENSION_TEXTURE1DARRAY:
            Texture1DArray.MipSlice = mipSlice;
            Texture1DArray.FirstArraySlice = firstArraySlice;
            Texture1DArray.ArraySize = arraySize;
            break;
        default: break;
        }
    }
    explicit CD3D11_RENDER_TARGET_VIEW_DESC1(
         ID3D11Texture2D* pTex2D,
        D3D11_RTV_DIMENSION viewDimension,
        DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN,
        UINT mipSlice = 0,
        UINT firstArraySlice = 0,
        UINT arraySize = -1,
        UINT planeSlice = 0 )
    {
        ViewDimension = viewDimension;
        if (DXGI_FORMAT_UNKNOWN == format || 
            ((UINT)-1 == arraySize &&
                (D3D11_RTV_DIMENSION_TEXTURE2DARRAY == viewDimension ||
                D3D11_RTV_DIMENSION_TEXTURE2DMSARRAY == viewDimension)))
        {
            D3D11_TEXTURE2D_DESC TexDesc;
            pTex2D->GetDesc( &TexDesc );
            if (DXGI_FORMAT_UNKNOWN == format) format = TexDesc.Format;
            if ((UINT)-1 == arraySize) arraySize = TexDesc.ArraySize - firstArraySlice;
        }
        Format = format;
        switch (viewDimension)
        {
        case D3D11_RTV_DIMENSION_TEXTURE2D:
            Texture2D.MipSlice = mipSlice;
            Texture2D.PlaneSlice = planeSlice;
            break;
        case D3D11_RTV_DIMENSION_TEXTURE2DARRAY:
            Texture2DArray.MipSlice = mipSlice;
            Texture2DArray.FirstArraySlice = firstArraySlice;
            Texture2DArray.ArraySize = arraySize;
            Texture2DArray.PlaneSlice = planeSlice;
            break;
        case D3D11_RTV_DIMENSION_TEXTURE2DMS:
            break;
        case D3D11_RTV_DIMENSION_TEXTURE2DMSARRAY:
            Texture2DMSArray.FirstArraySlice = firstArraySlice;
            Texture2DMSArray.ArraySize = arraySize;
            break;
        default: break;
        }
    }
    explicit CD3D11_RENDER_TARGET_VIEW_DESC1(
         ID3D11Texture3D* pTex3D,
        DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN,
        UINT mipSlice = 0,
        UINT firstWSlice = 0,
        UINT wSize = -1 )
    {
        ViewDimension = D3D11_RTV_DIMENSION_TEXTURE3D;
        if (DXGI_FORMAT_UNKNOWN == format || (UINT)-1 == wSize)
        {
            D3D11_TEXTURE3D_DESC TexDesc;
            pTex3D->GetDesc( &TexDesc );
            if (DXGI_FORMAT_UNKNOWN == format) format = TexDesc.Format;
            if ((UINT)-1 == wSize) wSize = TexDesc.Depth - firstWSlice;
        }
        Format = format;
        Texture3D.MipSlice = mipSlice;
        Texture3D.FirstWSlice = firstWSlice;
        Texture3D.WSize = wSize;
    }
    ~CD3D11_RENDER_TARGET_VIEW_DESC1() {}
};



static const IID IID_ID3D11RenderTargetView1 = {0xffbe2e23, 0xf011, 0x418a, {0xac, 0x56, 0x5c, 0xee, 0xd7, 0xc5, 0xb9, 0x4b}};

    struct ID3D11RenderTargetView1 : public ID3D11RenderTargetView {
  void GetDesc1(D3D11_RENDER_TARGET_VIEW_DESC1 *pDesc1) { return ((void (STDMETHODCALLTYPE*)(ID3D11RenderTargetView1*, D3D11_RENDER_TARGET_VIEW_DESC1 *pDesc1))(*(void***)this)[9])(this, pDesc1); }
};
__FTL_UUID(ID3D11RenderTargetView1, {0xffbe2e23, 0xf011, 0x418a, {0xac, 0x56, 0x5c, 0xee, 0xd7, 0xc5, 0xb9, 0x4b}})

typedef struct D3D11_TEX2D_UAV1
    {
    UINT MipSlice;
    UINT PlaneSlice;
    } 	D3D11_TEX2D_UAV1;

typedef struct D3D11_TEX2D_ARRAY_UAV1
    {
    UINT MipSlice;
    UINT FirstArraySlice;
    UINT ArraySize;
    UINT PlaneSlice;
    } 	D3D11_TEX2D_ARRAY_UAV1;

typedef struct D3D11_UNORDERED_ACCESS_VIEW_DESC1
    {
    DXGI_FORMAT Format;
    D3D11_UAV_DIMENSION ViewDimension;
    union 
        {
        D3D11_BUFFER_UAV Buffer;
        D3D11_TEX1D_UAV Texture1D;
        D3D11_TEX1D_ARRAY_UAV Texture1DArray;
        D3D11_TEX2D_UAV1 Texture2D;
        D3D11_TEX2D_ARRAY_UAV1 Texture2DArray;
        D3D11_TEX3D_UAV Texture3D;
        } 	;
    } 	D3D11_UNORDERED_ACCESS_VIEW_DESC1;

struct CD3D11_UNORDERED_ACCESS_VIEW_DESC1 : public D3D11_UNORDERED_ACCESS_VIEW_DESC1
{
    CD3D11_UNORDERED_ACCESS_VIEW_DESC1() = default;
    explicit CD3D11_UNORDERED_ACCESS_VIEW_DESC1( const D3D11_UNORDERED_ACCESS_VIEW_DESC1& o ) :
        D3D11_UNORDERED_ACCESS_VIEW_DESC1( o )
    {}
    explicit CD3D11_UNORDERED_ACCESS_VIEW_DESC1(
        D3D11_UAV_DIMENSION viewDimension,
        DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN,
        UINT mipSlice = 0, 
        UINT firstArraySlice = 0, 
        UINT arraySize = -1, 
        UINT flags = 0, 
        UINT planeSlice = 0 ) 
    {
        Format = format;
        ViewDimension = viewDimension;
        switch (viewDimension)
        {
        case D3D11_UAV_DIMENSION_BUFFER:
            Buffer.FirstElement = mipSlice;
            Buffer.NumElements = firstArraySlice;
            Buffer.Flags = flags;
            break;
        case D3D11_UAV_DIMENSION_TEXTURE1D:
            Texture1D.MipSlice = mipSlice;
            break;
        case D3D11_UAV_DIMENSION_TEXTURE1DARRAY:
            Texture1DArray.MipSlice = mipSlice;
            Texture1DArray.FirstArraySlice = firstArraySlice;
            Texture1DArray.ArraySize = arraySize;
            break;
        case D3D11_UAV_DIMENSION_TEXTURE2D:
            Texture2D.MipSlice = mipSlice;
            Texture2D.PlaneSlice = planeSlice;
            break;
        case D3D11_UAV_DIMENSION_TEXTURE2DARRAY:
            Texture2DArray.MipSlice = mipSlice;
            Texture2DArray.FirstArraySlice = firstArraySlice;
            Texture2DArray.ArraySize = arraySize;
            Texture2DArray.PlaneSlice = planeSlice;
            break;
        case D3D11_UAV_DIMENSION_TEXTURE3D:
            Texture3D.MipSlice = mipSlice;
            Texture3D.FirstWSlice = firstArraySlice;
            Texture3D.WSize = arraySize;
            break;
        default: break;
        }
    }
    explicit CD3D11_UNORDERED_ACCESS_VIEW_DESC1(
         ID3D11Buffer*,
        DXGI_FORMAT format,
        UINT firstElement,
        UINT numElements,
        UINT flags = 0 )
    {
        Format = format;
        ViewDimension = D3D11_UAV_DIMENSION_BUFFER;
        Buffer.FirstElement = firstElement;
        Buffer.NumElements = numElements;
        Buffer.Flags = flags;
    }
    explicit CD3D11_UNORDERED_ACCESS_VIEW_DESC1(
         ID3D11Texture1D* pTex1D,
        D3D11_UAV_DIMENSION viewDimension,
        DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN,
        UINT mipSlice = 0,
        UINT firstArraySlice = 0,
        UINT arraySize = -1 )
    {
        ViewDimension = viewDimension;
        if (DXGI_FORMAT_UNKNOWN == format ||
            ((UINT)-1 == arraySize && D3D11_UAV_DIMENSION_TEXTURE1DARRAY == viewDimension))
        {
            D3D11_TEXTURE1D_DESC TexDesc;
            pTex1D->GetDesc( &TexDesc );
            if (DXGI_FORMAT_UNKNOWN == format) format = TexDesc.Format;
            if ((UINT)-1 == arraySize) arraySize = TexDesc.ArraySize - firstArraySlice;
        }
        Format = format;
        switch (viewDimension)
        {
        case D3D11_UAV_DIMENSION_TEXTURE1D:
            Texture1D.MipSlice = mipSlice;
            break;
        case D3D11_UAV_DIMENSION_TEXTURE1DARRAY:
            Texture1DArray.MipSlice = mipSlice;
            Texture1DArray.FirstArraySlice = firstArraySlice;
            Texture1DArray.ArraySize = arraySize;
            break;
        default: break;
        }
    }
    explicit CD3D11_UNORDERED_ACCESS_VIEW_DESC1(
         ID3D11Texture2D* pTex2D,
        D3D11_UAV_DIMENSION viewDimension,
        DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN,
        UINT mipSlice = 0,
        UINT firstArraySlice = 0,
        UINT arraySize = -1, 
        UINT planeSlice = 0 ) 
    {
        ViewDimension = viewDimension;
        if (DXGI_FORMAT_UNKNOWN == format || 
            ((UINT)-1 == arraySize && D3D11_UAV_DIMENSION_TEXTURE2DARRAY == viewDimension))
        {
            D3D11_TEXTURE2D_DESC TexDesc;
            pTex2D->GetDesc( &TexDesc );
            if (DXGI_FORMAT_UNKNOWN == format) format = TexDesc.Format;
            if ((UINT)-1 == arraySize) arraySize = TexDesc.ArraySize - firstArraySlice;
        }
        Format = format;
        switch (viewDimension)
        {
        case D3D11_UAV_DIMENSION_TEXTURE2D:
            Texture2D.MipSlice = mipSlice;
            Texture2D.PlaneSlice = planeSlice;
            break;
        case D3D11_UAV_DIMENSION_TEXTURE2DARRAY:
            Texture2DArray.MipSlice = mipSlice;
            Texture2DArray.FirstArraySlice = firstArraySlice;
            Texture2DArray.ArraySize = arraySize;
            Texture2DArray.PlaneSlice = planeSlice;
            break;
        default: break;
        }
    }
    explicit CD3D11_UNORDERED_ACCESS_VIEW_DESC1(
         ID3D11Texture3D* pTex3D,
        DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN,
        UINT mipSlice = 0,
        UINT firstWSlice = 0,
        UINT wSize = -1 )
    {
        ViewDimension = D3D11_UAV_DIMENSION_TEXTURE3D;
        if (DXGI_FORMAT_UNKNOWN == format || (UINT)-1 == wSize)
        {
            D3D11_TEXTURE3D_DESC TexDesc;
            pTex3D->GetDesc( &TexDesc );
            if (DXGI_FORMAT_UNKNOWN == format) format = TexDesc.Format;
            if ((UINT)-1 == wSize) wSize = TexDesc.Depth - firstWSlice;
        }
        Format = format;
        Texture3D.MipSlice = mipSlice;
        Texture3D.FirstWSlice = firstWSlice;
        Texture3D.WSize = wSize;
    }
    ~CD3D11_UNORDERED_ACCESS_VIEW_DESC1() {}
};



static const IID IID_ID3D11UnorderedAccessView1 = {0x7b3b6153, 0xa886, 0x4544, {0xab, 0x37, 0x65, 0x37, 0xc8, 0x50, 0x04, 0x03}};

    struct ID3D11UnorderedAccessView1 : public ID3D11UnorderedAccessView {
  void GetDesc1(D3D11_UNORDERED_ACCESS_VIEW_DESC1 *pDesc1) { return ((void (STDMETHODCALLTYPE*)(ID3D11UnorderedAccessView1*, D3D11_UNORDERED_ACCESS_VIEW_DESC1 *pDesc1))(*(void***)this)[9])(this, pDesc1); }
};
__FTL_UUID(ID3D11UnorderedAccessView1, {0x7b3b6153, 0xa886, 0x4544, {0xab, 0x37, 0x65, 0x37, 0xc8, 0x50, 0x04, 0x03}})

typedef struct D3D11_QUERY_DESC1
    {
    D3D11_QUERY Query;
    UINT MiscFlags;
    D3D11_CONTEXT_TYPE ContextType;
    } 	D3D11_QUERY_DESC1;

struct CD3D11_QUERY_DESC1 : public D3D11_QUERY_DESC1
{
    CD3D11_QUERY_DESC1() = default;
    explicit CD3D11_QUERY_DESC1( const D3D11_QUERY_DESC1& o ) :
        D3D11_QUERY_DESC1( o )
    {}
    explicit CD3D11_QUERY_DESC1(
        D3D11_QUERY query,
        UINT miscFlags = 0,
        D3D11_CONTEXT_TYPE contextType = D3D11_CONTEXT_TYPE_ALL )
    {
        Query = query;
        MiscFlags = miscFlags;
        ContextType = contextType;
    }
    ~CD3D11_QUERY_DESC1() {}
};



static const IID IID_ID3D11Query1 = {0x631b4766, 0x36dc, 0x461d, {0x8d, 0xb6, 0xc4, 0x7e, 0x13, 0xe6, 0x09, 0x16}};

    struct ID3D11Query1 : public ID3D11Query {
  void GetDesc1(D3D11_QUERY_DESC1 *pDesc1) { return ((void (STDMETHODCALLTYPE*)(ID3D11Query1*, D3D11_QUERY_DESC1 *pDesc1))(*(void***)this)[9])(this, pDesc1); }
};
__FTL_UUID(ID3D11Query1, {0x631b4766, 0x36dc, 0x461d, {0x8d, 0xb6, 0xc4, 0x7e, 0x13, 0xe6, 0x09, 0x16}})

typedef 
enum D3D11_FENCE_FLAG
    {
        D3D11_FENCE_FLAG_NONE	= 0,
        D3D11_FENCE_FLAG_SHARED	= 0x2,
        D3D11_FENCE_FLAG_SHARED_CROSS_ADAPTER	= 0x4,
        D3D11_FENCE_FLAG_NON_MONITORED	= 0x8
    } 	D3D11_FENCE_FLAG;

DEFINE_ENUM_FLAG_OPERATORS(D3D11_FENCE_FLAG);



static const IID IID_ID3D11DeviceContext3 = {0xb4e3c01d, 0xe79e, 0x4637, {0x91, 0xb2, 0x51, 0x0e, 0x9f, 0x4c, 0x9b, 0x8f}};

    struct ID3D11DeviceContext3 : public ID3D11DeviceContext2 {
  void Flush1(D3D11_CONTEXT_TYPE ContextType, HANDLE hEvent) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext3*, D3D11_CONTEXT_TYPE ContextType, HANDLE hEvent))(*(void***)this)[144])(this, ContextType, hEvent); }
  void SetHardwareProtectionState(BOOL HwProtectionEnable) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext3*, BOOL HwProtectionEnable))(*(void***)this)[145])(this, HwProtectionEnable); }
  void GetHardwareProtectionState(BOOL *pHwProtectionEnable) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext3*, BOOL *pHwProtectionEnable))(*(void***)this)[146])(this, pHwProtectionEnable); }
};
__FTL_UUID(ID3D11DeviceContext3, {0xb4e3c01d, 0xe79e, 0x4637, {0x91, 0xb2, 0x51, 0x0e, 0x9f, 0x4c, 0x9b, 0x8f}})

static const IID IID_ID3D11Fence = {0xaffde9d1, 0x1df7, 0x4bb7, {0x8a, 0x34, 0x0f, 0x46, 0x25, 0x1d, 0xab, 0x80}};

    struct ID3D11Fence : public ID3D11DeviceChild {
  HRESULT CreateSharedHandle(const SECURITY_ATTRIBUTES *pAttributes, DWORD dwAccess, LPCWSTR lpName, HANDLE *pHandle) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Fence*, const SECURITY_ATTRIBUTES *pAttributes, DWORD dwAccess, LPCWSTR lpName, HANDLE *pHandle))(*(void***)this)[7])(this, pAttributes, dwAccess, lpName, pHandle); }
  UINT64 GetCompletedValue() { return ((UINT64 (STDMETHODCALLTYPE*)(ID3D11Fence*))(*(void***)this)[8])(this); }
  HRESULT SetEventOnCompletion(UINT64 Value, HANDLE hEvent) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Fence*, UINT64 Value, HANDLE hEvent))(*(void***)this)[9])(this, Value, hEvent); }
};
__FTL_UUID(ID3D11Fence, {0xaffde9d1, 0x1df7, 0x4bb7, {0x8a, 0x34, 0x0f, 0x46, 0x25, 0x1d, 0xab, 0x80}})

static const IID IID_ID3D11DeviceContext4 = {0x917600da, 0xf58c, 0x4c33, {0x98, 0xd8, 0x3e, 0x15, 0xb3, 0x90, 0xfa, 0x24}};

    struct ID3D11DeviceContext4 : public ID3D11DeviceContext3 {
  HRESULT Signal(ID3D11Fence *pFence, UINT64 Value) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11DeviceContext4*, ID3D11Fence *pFence, UINT64 Value))(*(void***)this)[147])(this, pFence, Value); }
  HRESULT Wait(ID3D11Fence *pFence, UINT64 Value) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11DeviceContext4*, ID3D11Fence *pFence, UINT64 Value))(*(void***)this)[148])(this, pFence, Value); }
};
__FTL_UUID(ID3D11DeviceContext4, {0x917600da, 0xf58c, 0x4c33, {0x98, 0xd8, 0x3e, 0x15, 0xb3, 0x90, 0xfa, 0x24}})

static const IID IID_ID3D11Device3 = {0xA05C8C37, 0xD2C6, 0x4732, {0xB3, 0xA0, 0x9C, 0xE0, 0xB0, 0xDC, 0x9A, 0xE6}};

    struct ID3D11Device3 : public ID3D11Device2 {
  HRESULT CreateTexture2D1(const D3D11_TEXTURE2D_DESC1 *pDesc1, const D3D11_SUBRESOURCE_DATA *pInitialData, ID3D11Texture2D1 **ppTexture2D) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device3*, const D3D11_TEXTURE2D_DESC1 *pDesc1, const D3D11_SUBRESOURCE_DATA *pInitialData, ID3D11Texture2D1 **ppTexture2D))(*(void***)this)[54])(this, pDesc1, pInitialData, ppTexture2D); }
  HRESULT CreateTexture3D1(const D3D11_TEXTURE3D_DESC1 *pDesc1, const D3D11_SUBRESOURCE_DATA *pInitialData, ID3D11Texture3D1 **ppTexture3D) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device3*, const D3D11_TEXTURE3D_DESC1 *pDesc1, const D3D11_SUBRESOURCE_DATA *pInitialData, ID3D11Texture3D1 **ppTexture3D))(*(void***)this)[55])(this, pDesc1, pInitialData, ppTexture3D); }
  HRESULT CreateRasterizerState2(const D3D11_RASTERIZER_DESC2 *pRasterizerDesc, ID3D11RasterizerState2 **ppRasterizerState) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device3*, const D3D11_RASTERIZER_DESC2 *pRasterizerDesc, ID3D11RasterizerState2 **ppRasterizerState))(*(void***)this)[56])(this, pRasterizerDesc, ppRasterizerState); }
  HRESULT CreateShaderResourceView1(ID3D11Resource *pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC1 *pDesc1, ID3D11ShaderResourceView1 **ppSRView1) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device3*, ID3D11Resource *pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC1 *pDesc1, ID3D11ShaderResourceView1 **ppSRView1))(*(void***)this)[57])(this, pResource, pDesc1, ppSRView1); }
  HRESULT CreateUnorderedAccessView1(ID3D11Resource *pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC1 *pDesc1, ID3D11UnorderedAccessView1 **ppUAView1) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device3*, ID3D11Resource *pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC1 *pDesc1, ID3D11UnorderedAccessView1 **ppUAView1))(*(void***)this)[58])(this, pResource, pDesc1, ppUAView1); }
  HRESULT CreateRenderTargetView1(ID3D11Resource *pResource, const D3D11_RENDER_TARGET_VIEW_DESC1 *pDesc1, ID3D11RenderTargetView1 **ppRTView1) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device3*, ID3D11Resource *pResource, const D3D11_RENDER_TARGET_VIEW_DESC1 *pDesc1, ID3D11RenderTargetView1 **ppRTView1))(*(void***)this)[59])(this, pResource, pDesc1, ppRTView1); }
  HRESULT CreateQuery1(const D3D11_QUERY_DESC1 *pQueryDesc1, ID3D11Query1 **ppQuery1) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device3*, const D3D11_QUERY_DESC1 *pQueryDesc1, ID3D11Query1 **ppQuery1))(*(void***)this)[60])(this, pQueryDesc1, ppQuery1); }
  void GetImmediateContext3(ID3D11DeviceContext3 **ppImmediateContext) { return ((void (STDMETHODCALLTYPE*)(ID3D11Device3*, ID3D11DeviceContext3 **ppImmediateContext))(*(void***)this)[61])(this, ppImmediateContext); }
  HRESULT CreateDeferredContext3(UINT ContextFlags, ID3D11DeviceContext3 **ppDeferredContext) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device3*, UINT ContextFlags, ID3D11DeviceContext3 **ppDeferredContext))(*(void***)this)[62])(this, ContextFlags, ppDeferredContext); }
  void WriteToSubresource(ID3D11Resource *pDstResource, UINT DstSubresource, const D3D11_BOX *pDstBox, const void *pSrcData, UINT SrcRowPitch, UINT SrcDepthPitch) { return ((void (STDMETHODCALLTYPE*)(ID3D11Device3*, ID3D11Resource *pDstResource, UINT DstSubresource, const D3D11_BOX *pDstBox, const void *pSrcData, UINT SrcRowPitch, UINT SrcDepthPitch))(*(void***)this)[63])(this, pDstResource, DstSubresource, pDstBox, pSrcData, SrcRowPitch, SrcDepthPitch); }
  void ReadFromSubresource(void *pDstData, UINT DstRowPitch, UINT DstDepthPitch, ID3D11Resource *pSrcResource, UINT SrcSubresource, const D3D11_BOX *pSrcBox) { return ((void (STDMETHODCALLTYPE*)(ID3D11Device3*, void *pDstData, UINT DstRowPitch, UINT DstDepthPitch, ID3D11Resource *pSrcResource, UINT SrcSubresource, const D3D11_BOX *pSrcBox))(*(void***)this)[64])(this, pDstData, DstRowPitch, DstDepthPitch, pSrcResource, SrcSubresource, pSrcBox); }
};
__FTL_UUID(ID3D11Device3, {0xA05C8C37, 0xD2C6, 0x4732, {0xB3, 0xA0, 0x9C, 0xE0, 0xB0, 0xDC, 0x9A, 0xE6}})












#endif

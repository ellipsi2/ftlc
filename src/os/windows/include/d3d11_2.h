// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Generated from the Windows SDK's d3d11_2.h (declarations only): COM interfaces are structs whose methods call
// through the object's vtable in Windows' calling convention.
#ifndef __FTL_D3D11_2_H
#define __FTL_D3D11_2_H
#if !defined(__cplusplus) && 1
#error "FTLC: <d3d11_2.h> declares COM interfaces for C++ only"
#endif
#include <windows.h>
#include <objbase.h>
#include <dxgi1_3.h>
#include <d3dcommon.h>
#include <d3d11_1.h>
typedef struct ID3D11DeviceContext2 ID3D11DeviceContext2;

typedef struct ID3D11Device2 ID3D11Device2;


typedef struct D3D11_TILED_RESOURCE_COORDINATE
    {
    UINT X;
    UINT Y;
    UINT Z;
    UINT Subresource;
    } 	D3D11_TILED_RESOURCE_COORDINATE;

typedef struct D3D11_TILE_REGION_SIZE
    {
    UINT NumTiles;
    BOOL bUseBox;
    UINT Width;
    UINT16 Height;
    UINT16 Depth;
    } 	D3D11_TILE_REGION_SIZE;

typedef 
enum D3D11_TILE_MAPPING_FLAG
    {
        D3D11_TILE_MAPPING_NO_OVERWRITE	= 0x1
    } 	D3D11_TILE_MAPPING_FLAG;

typedef 
enum D3D11_TILE_RANGE_FLAG
    {
        D3D11_TILE_RANGE_NULL	= 0x1,
        D3D11_TILE_RANGE_SKIP	= 0x2,
        D3D11_TILE_RANGE_REUSE_SINGLE_TILE	= 0x4
    } 	D3D11_TILE_RANGE_FLAG;

typedef struct D3D11_SUBRESOURCE_TILING
    {
    UINT WidthInTiles;
    UINT16 HeightInTiles;
    UINT16 DepthInTiles;
    UINT StartTileIndexInOverallResource;
    } 	D3D11_SUBRESOURCE_TILING;

#define D3D11_PACKED_TILE	( 0xffffffff )

typedef struct D3D11_TILE_SHAPE
    {
    UINT WidthInTexels;
    UINT HeightInTexels;
    UINT DepthInTexels;
    } 	D3D11_TILE_SHAPE;

typedef struct D3D11_PACKED_MIP_DESC
    {
    UINT8 NumStandardMips;
    UINT8 NumPackedMips;
    UINT NumTilesForPackedMips;
    UINT StartTileIndexInOverallResource;
    } 	D3D11_PACKED_MIP_DESC;

typedef 
enum D3D11_CHECK_MULTISAMPLE_QUALITY_LEVELS_FLAG
    {
        D3D11_CHECK_MULTISAMPLE_QUALITY_LEVELS_TILED_RESOURCE	= 0x1
    } 	D3D11_CHECK_MULTISAMPLE_QUALITY_LEVELS_FLAG;

typedef 
enum D3D11_TILE_COPY_FLAG
    {
        D3D11_TILE_COPY_NO_OVERWRITE	= 0x1,
        D3D11_TILE_COPY_LINEAR_BUFFER_TO_SWIZZLED_TILED_RESOURCE	= 0x2,
        D3D11_TILE_COPY_SWIZZLED_TILED_RESOURCE_TO_LINEAR_BUFFER	= 0x4
    } 	D3D11_TILE_COPY_FLAG;



static const IID IID_ID3D11DeviceContext2 = {0x420d5b32, 0xb90c, 0x4da4, {0xbe, 0xf0, 0x35, 0x9f, 0x6a, 0x24, 0xa8, 0x3a}};

    struct ID3D11DeviceContext2 : public ID3D11DeviceContext1 {
  HRESULT UpdateTileMappings(ID3D11Resource *pTiledResource, UINT NumTiledResourceRegions, const D3D11_TILED_RESOURCE_COORDINATE *pTiledResourceRegionStartCoordinates, const D3D11_TILE_REGION_SIZE *pTiledResourceRegionSizes, ID3D11Buffer *pTilePool, UINT NumRanges, const UINT *pRangeFlags, const UINT *pTilePoolStartOffsets, const UINT *pRangeTileCounts, UINT Flags) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11DeviceContext2*, ID3D11Resource *pTiledResource, UINT NumTiledResourceRegions, const D3D11_TILED_RESOURCE_COORDINATE *pTiledResourceRegionStartCoordinates, const D3D11_TILE_REGION_SIZE *pTiledResourceRegionSizes, ID3D11Buffer *pTilePool, UINT NumRanges, const UINT *pRangeFlags, const UINT *pTilePoolStartOffsets, const UINT *pRangeTileCounts, UINT Flags))(*(void***)this)[134])(this, pTiledResource, NumTiledResourceRegions, pTiledResourceRegionStartCoordinates, pTiledResourceRegionSizes, pTilePool, NumRanges, pRangeFlags, pTilePoolStartOffsets, pRangeTileCounts, Flags); }
  HRESULT CopyTileMappings(ID3D11Resource *pDestTiledResource, const D3D11_TILED_RESOURCE_COORDINATE *pDestRegionStartCoordinate, ID3D11Resource *pSourceTiledResource, const D3D11_TILED_RESOURCE_COORDINATE *pSourceRegionStartCoordinate, const D3D11_TILE_REGION_SIZE *pTileRegionSize, UINT Flags) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11DeviceContext2*, ID3D11Resource *pDestTiledResource, const D3D11_TILED_RESOURCE_COORDINATE *pDestRegionStartCoordinate, ID3D11Resource *pSourceTiledResource, const D3D11_TILED_RESOURCE_COORDINATE *pSourceRegionStartCoordinate, const D3D11_TILE_REGION_SIZE *pTileRegionSize, UINT Flags))(*(void***)this)[135])(this, pDestTiledResource, pDestRegionStartCoordinate, pSourceTiledResource, pSourceRegionStartCoordinate, pTileRegionSize, Flags); }
  void CopyTiles(ID3D11Resource *pTiledResource, const D3D11_TILED_RESOURCE_COORDINATE *pTileRegionStartCoordinate, const D3D11_TILE_REGION_SIZE *pTileRegionSize, ID3D11Buffer *pBuffer, UINT64 BufferStartOffsetInBytes, UINT Flags) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext2*, ID3D11Resource *pTiledResource, const D3D11_TILED_RESOURCE_COORDINATE *pTileRegionStartCoordinate, const D3D11_TILE_REGION_SIZE *pTileRegionSize, ID3D11Buffer *pBuffer, UINT64 BufferStartOffsetInBytes, UINT Flags))(*(void***)this)[136])(this, pTiledResource, pTileRegionStartCoordinate, pTileRegionSize, pBuffer, BufferStartOffsetInBytes, Flags); }
  void UpdateTiles(ID3D11Resource *pDestTiledResource, const D3D11_TILED_RESOURCE_COORDINATE *pDestTileRegionStartCoordinate, const D3D11_TILE_REGION_SIZE *pDestTileRegionSize, const void *pSourceTileData, UINT Flags) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext2*, ID3D11Resource *pDestTiledResource, const D3D11_TILED_RESOURCE_COORDINATE *pDestTileRegionStartCoordinate, const D3D11_TILE_REGION_SIZE *pDestTileRegionSize, const void *pSourceTileData, UINT Flags))(*(void***)this)[137])(this, pDestTiledResource, pDestTileRegionStartCoordinate, pDestTileRegionSize, pSourceTileData, Flags); }
  HRESULT ResizeTilePool(ID3D11Buffer *pTilePool, UINT64 NewSizeInBytes) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11DeviceContext2*, ID3D11Buffer *pTilePool, UINT64 NewSizeInBytes))(*(void***)this)[138])(this, pTilePool, NewSizeInBytes); }
  void TiledResourceBarrier(ID3D11DeviceChild *pTiledResourceOrViewAccessBeforeBarrier, ID3D11DeviceChild *pTiledResourceOrViewAccessAfterBarrier) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext2*, ID3D11DeviceChild *pTiledResourceOrViewAccessBeforeBarrier, ID3D11DeviceChild *pTiledResourceOrViewAccessAfterBarrier))(*(void***)this)[139])(this, pTiledResourceOrViewAccessBeforeBarrier, pTiledResourceOrViewAccessAfterBarrier); }
  BOOL IsAnnotationEnabled() { return ((BOOL (STDMETHODCALLTYPE*)(ID3D11DeviceContext2*))(*(void***)this)[140])(this); }
  void SetMarkerInt(LPCWSTR pLabel, INT Data) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext2*, LPCWSTR pLabel, INT Data))(*(void***)this)[141])(this, pLabel, Data); }
  void BeginEventInt(LPCWSTR pLabel, INT Data) { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext2*, LPCWSTR pLabel, INT Data))(*(void***)this)[142])(this, pLabel, Data); }
  void EndEvent() { return ((void (STDMETHODCALLTYPE*)(ID3D11DeviceContext2*))(*(void***)this)[143])(this); }
};
__FTL_UUID(ID3D11DeviceContext2, {0x420d5b32, 0xb90c, 0x4da4, {0xbe, 0xf0, 0x35, 0x9f, 0x6a, 0x24, 0xa8, 0x3a}})

static const IID IID_ID3D11Device2 = {0x9d06dffa, 0xd1e5, 0x4d07, {0x83, 0xa8, 0x1b, 0xb1, 0x23, 0xf2, 0xf8, 0x41}};

    struct ID3D11Device2 : public ID3D11Device1 {
  void GetImmediateContext2(ID3D11DeviceContext2 **ppImmediateContext) { return ((void (STDMETHODCALLTYPE*)(ID3D11Device2*, ID3D11DeviceContext2 **ppImmediateContext))(*(void***)this)[50])(this, ppImmediateContext); }
  HRESULT CreateDeferredContext2(UINT ContextFlags, ID3D11DeviceContext2 **ppDeferredContext) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device2*, UINT ContextFlags, ID3D11DeviceContext2 **ppDeferredContext))(*(void***)this)[51])(this, ContextFlags, ppDeferredContext); }
  void GetResourceTiling(ID3D11Resource *pTiledResource, UINT *pNumTilesForEntireResource, D3D11_PACKED_MIP_DESC *pPackedMipDesc, D3D11_TILE_SHAPE *pStandardTileShapeForNonPackedMips, UINT *pNumSubresourceTilings, UINT FirstSubresourceTilingToGet, D3D11_SUBRESOURCE_TILING *pSubresourceTilingsForNonPackedMips) { return ((void (STDMETHODCALLTYPE*)(ID3D11Device2*, ID3D11Resource *pTiledResource, UINT *pNumTilesForEntireResource, D3D11_PACKED_MIP_DESC *pPackedMipDesc, D3D11_TILE_SHAPE *pStandardTileShapeForNonPackedMips, UINT *pNumSubresourceTilings, UINT FirstSubresourceTilingToGet, D3D11_SUBRESOURCE_TILING *pSubresourceTilingsForNonPackedMips))(*(void***)this)[52])(this, pTiledResource, pNumTilesForEntireResource, pPackedMipDesc, pStandardTileShapeForNonPackedMips, pNumSubresourceTilings, FirstSubresourceTilingToGet, pSubresourceTilingsForNonPackedMips); }
  HRESULT CheckMultisampleQualityLevels1(DXGI_FORMAT Format, UINT SampleCount, UINT Flags, UINT *pNumQualityLevels) { return ((HRESULT (STDMETHODCALLTYPE*)(ID3D11Device2*, DXGI_FORMAT Format, UINT SampleCount, UINT Flags, UINT *pNumQualityLevels))(*(void***)this)[53])(this, Format, SampleCount, Flags, pNumQualityLevels); }
};
__FTL_UUID(ID3D11Device2, {0x9d06dffa, 0xd1e5, 0x4d07, {0x83, 0xa8, 0x1b, 0xb1, 0x23, 0xf2, 0xf8, 0x41}})



#endif

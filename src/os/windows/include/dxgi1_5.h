// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Generated from the Windows SDK's dxgi1_5.h (declarations only): COM interfaces are structs whose methods call
// through the object's vtable in Windows' calling convention.
#ifndef __FTL_DXGI1_5_H
#define __FTL_DXGI1_5_H
#if !defined(__cplusplus) && 1
#error "FTLC: <dxgi1_5.h> declares COM interfaces for C++ only"
#endif
#include <windows.h>
#include <objbase.h>
#include <dxgi1_4.h>
typedef struct IDXGIOutput5 IDXGIOutput5;

typedef struct IDXGISwapChain4 IDXGISwapChain4;

typedef struct IDXGIDevice4 IDXGIDevice4;

typedef struct IDXGIFactory5 IDXGIFactory5;

typedef 
enum DXGI_OUTDUPL_FLAG
    {
        DXGI_OUTDUPL_COMPOSITED_UI_CAPTURE_ONLY	= 1
    } 	DXGI_OUTDUPL_FLAG;



static const IID IID_IDXGIOutput5 = {0x80A07424, 0xAB52, 0x42EB, {0x83, 0x3C, 0x0C, 0x42, 0xFD, 0x28, 0x2D, 0x98}};

    struct IDXGIOutput5 : public IDXGIOutput4 {
  HRESULT DuplicateOutput1(IUnknown *pDevice, UINT Flags, UINT SupportedFormatsCount, const DXGI_FORMAT *pSupportedFormats, IDXGIOutputDuplication **ppOutputDuplication) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIOutput5*, IUnknown *pDevice, UINT Flags, UINT SupportedFormatsCount, const DXGI_FORMAT *pSupportedFormats, IDXGIOutputDuplication **ppOutputDuplication))(*(void***)this)[26])(this, pDevice, Flags, SupportedFormatsCount, pSupportedFormats, ppOutputDuplication); }
};
__FTL_UUID(IDXGIOutput5, {0x80A07424, 0xAB52, 0x42EB, {0x83, 0x3C, 0x0C, 0x42, 0xFD, 0x28, 0x2D, 0x98}})

typedef 
enum DXGI_HDR_METADATA_TYPE
    {
        DXGI_HDR_METADATA_TYPE_NONE	= 0,
        DXGI_HDR_METADATA_TYPE_HDR10	= 1,
        DXGI_HDR_METADATA_TYPE_HDR10PLUS	= 2
    } 	DXGI_HDR_METADATA_TYPE;

typedef struct DXGI_HDR_METADATA_HDR10
    {
    UINT16 RedPrimary[ 2 ];
    UINT16 GreenPrimary[ 2 ];
    UINT16 BluePrimary[ 2 ];
    UINT16 WhitePoint[ 2 ];
    UINT MaxMasteringLuminance;
    UINT MinMasteringLuminance;
    UINT16 MaxContentLightLevel;
    UINT16 MaxFrameAverageLightLevel;
    } 	DXGI_HDR_METADATA_HDR10;

typedef struct DXGI_HDR_METADATA_HDR10PLUS
    {
    BYTE Data[ 72 ];
    } 	DXGI_HDR_METADATA_HDR10PLUS;



static const IID IID_IDXGISwapChain4 = {0x3D585D5A, 0xBD4A, 0x489E, {0xB1, 0xF4, 0x3D, 0xBC, 0xB6, 0x45, 0x2F, 0xFB}};

    struct IDXGISwapChain4 : public IDXGISwapChain3 {
  HRESULT SetHDRMetaData(DXGI_HDR_METADATA_TYPE Type, UINT Size, void *pMetaData) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGISwapChain4*, DXGI_HDR_METADATA_TYPE Type, UINT Size, void *pMetaData))(*(void***)this)[40])(this, Type, Size, pMetaData); }
};
__FTL_UUID(IDXGISwapChain4, {0x3D585D5A, 0xBD4A, 0x489E, {0xB1, 0xF4, 0x3D, 0xBC, 0xB6, 0x45, 0x2F, 0xFB}})

typedef 
enum _DXGI_OFFER_RESOURCE_FLAGS
    {
        DXGI_OFFER_RESOURCE_FLAG_ALLOW_DECOMMIT	= 0x1
    } 	DXGI_OFFER_RESOURCE_FLAGS;

typedef 
enum _DXGI_RECLAIM_RESOURCE_RESULTS
    {
        DXGI_RECLAIM_RESOURCE_RESULT_OK	= 0,
        DXGI_RECLAIM_RESOURCE_RESULT_DISCARDED	= 1,
        DXGI_RECLAIM_RESOURCE_RESULT_NOT_COMMITTED	= 2
    } 	DXGI_RECLAIM_RESOURCE_RESULTS;



static const IID IID_IDXGIDevice4 = {0x95B4F95F, 0xD8DA, 0x4CA4, {0x9E, 0xE6, 0x3B, 0x76, 0xD5, 0x96, 0x8A, 0x10}};

    struct IDXGIDevice4 : public IDXGIDevice3 {
  HRESULT OfferResources1(UINT NumResources, IDXGIResource *const *ppResources, DXGI_OFFER_RESOURCE_PRIORITY Priority, UINT Flags) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDevice4*, UINT NumResources, IDXGIResource *const *ppResources, DXGI_OFFER_RESOURCE_PRIORITY Priority, UINT Flags))(*(void***)this)[18])(this, NumResources, ppResources, Priority, Flags); }
  HRESULT ReclaimResources1(UINT NumResources, IDXGIResource *const *ppResources, DXGI_RECLAIM_RESOURCE_RESULTS *pResults) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIDevice4*, UINT NumResources, IDXGIResource *const *ppResources, DXGI_RECLAIM_RESOURCE_RESULTS *pResults))(*(void***)this)[19])(this, NumResources, ppResources, pResults); }
};
__FTL_UUID(IDXGIDevice4, {0x95B4F95F, 0xD8DA, 0x4CA4, {0x9E, 0xE6, 0x3B, 0x76, 0xD5, 0x96, 0x8A, 0x10}})

typedef 
enum DXGI_FEATURE
    {
        DXGI_FEATURE_PRESENT_ALLOW_TEARING	= 0
    } 	DXGI_FEATURE;



static const IID IID_IDXGIFactory5 = {0x7632e1f5, 0xee65, 0x4dca, {0x87, 0xfd, 0x84, 0xcd, 0x75, 0xf8, 0x83, 0x8d}};

    struct IDXGIFactory5 : public IDXGIFactory4 {
  HRESULT CheckFeatureSupport(DXGI_FEATURE Feature, void *pFeatureSupportData, UINT FeatureSupportDataSize) { return ((HRESULT (STDMETHODCALLTYPE*)(IDXGIFactory5*, DXGI_FEATURE Feature, void *pFeatureSupportData, UINT FeatureSupportDataSize))(*(void***)this)[28])(this, Feature, pFeatureSupportData, FeatureSupportDataSize); }
};
__FTL_UUID(IDXGIFactory5, {0x7632e1f5, 0xee65, 0x4dca, {0x87, 0xfd, 0x84, 0xcd, 0x75, 0xf8, 0x83, 0x8d}})





#endif

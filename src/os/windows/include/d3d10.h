// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Of the Windows SDK's d3d10.h, the interface Direct3D 11 code uses (ID3D10Multithread, which a D3D11 device
// context answers to): COM interfaces are structs whose methods call through the object's vtable in Windows'
// calling convention.
#ifndef __FTL_D3D10_H
#define __FTL_D3D10_H
#include <windows.h>
#include <objbase.h>
#ifdef __cplusplus
typedef struct ID3D10Multithread ID3D10Multithread;

static const IID IID_ID3D10Multithread = {0x9B7E4E00, 0x342C, 0x4106, {0xA1, 0x9F, 0x4F, 0x27, 0x04, 0xF6, 0x89, 0xF0}};

struct ID3D10Multithread : public IUnknown {
  void Enter() { return ((void (STDMETHODCALLTYPE*)(ID3D10Multithread*))(*(void***)this)[3])(this); }
  void Leave() { return ((void (STDMETHODCALLTYPE*)(ID3D10Multithread*))(*(void***)this)[4])(this); }
  BOOL SetMultithreadProtected(BOOL bMTProtect) { return ((BOOL (STDMETHODCALLTYPE*)(ID3D10Multithread*, BOOL bMTProtect))(*(void***)this)[5])(this, bMTProtect); }
  BOOL GetMultithreadProtected() { return ((BOOL (STDMETHODCALLTYPE*)(ID3D10Multithread*))(*(void***)this)[6])(this); }
};
__FTL_UUID(ID3D10Multithread, {0x9B7E4E00, 0x342C, 0x4106, {0xA1, 0x9F, 0x4F, 0x27, 0x04, 0xF6, 0x89, 0xF0}})
#endif
#endif

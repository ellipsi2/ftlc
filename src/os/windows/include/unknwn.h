// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// COM's base: IUnknown, __uuidof, IID_PPV_ARGS and the macros generated COM headers use.
// A COM interface is a struct whose methods call through the object's vtable with Windows' calling convention, so
// FTLC can call COM objects that Windows makes; a class of the program cannot implement a COM interface yet.
#ifndef __unknwn_h__
#define __unknwn_h__
#include <windows.h>
#include <guiddef.h>

#ifndef EXTERN_C
#ifdef __cplusplus
#define EXTERN_C extern "C"
#else
#define EXTERN_C extern
#endif
#endif
#define interface struct
#define DECLSPEC_UUID(x)
#define DECLSPEC_SELECTANY __attribute__((weak))
#define DECLSPEC_NOVTABLE
#define MIDL_INTERFACE(x) struct
#define STDAPI EXTERN_C HRESULT STDAPICALLTYPE
#define STDAPI_(t) EXTERN_C t STDAPICALLTYPE
#define STDMETHODIMP HRESULT STDMETHODCALLTYPE
#define STDMETHODIMP_(t) t STDMETHODCALLTYPE
#define __RPC_FAR
#define __RPC_USER
#define __RPC_STUB

#ifdef __cplusplus
extern "C++" {
template <class T> struct __ftl_uuid_of;
template <class T> struct __ftl_uuid_of<const T> : __ftl_uuid_of<T> {};
template <class T> struct __ftl_uuid_of<volatile T> : __ftl_uuid_of<T> {};
template <class T> struct __ftl_uuid_of<T*> : __ftl_uuid_of<T> {};
template <class T> struct __ftl_uuid_of<T&> : __ftl_uuid_of<T> {};
}
// __FTL_UUID(T, {...}) gives T the GUID __uuidof(T) returns.
#define __FTL_UUID(T, ...) \
  extern "C++" { template <> struct __ftl_uuid_of<T> { static constexpr GUID value = __VA_ARGS__; }; }
#define __uuidof(x) (__ftl_uuid_of<__typeof__(x)>::value)
#define DEFINE_ENUM_FLAG_OPERATORS(E) \
  extern "C++" { \
  inline constexpr E operator|(E a, E b) { return E((unsigned long long)(a) | (unsigned long long)(b)); } \
  inline E& operator|=(E& a, E b) { return a = a | b; } \
  inline constexpr E operator&(E a, E b) { return E((unsigned long long)(a) & (unsigned long long)(b)); } \
  inline E& operator&=(E& a, E b) { return a = a & b; } \
  inline constexpr E operator~(E a) { return E(~(unsigned long long)(a)); } \
  inline constexpr E operator^(E a, E b) { return E((unsigned long long)(a) ^ (unsigned long long)(b)); } \
  inline E& operator^=(E& a, E b) { return a = a ^ b; } \
  }
#else
#define __FTL_UUID(T, ...)
#define DEFINE_ENUM_FLAG_OPERATORS(E)
#endif

#define S_OK ((HRESULT)0)
#define S_FALSE ((HRESULT)1)
#define E_UNEXPECTED ((HRESULT)0x8000FFFF)
#define E_NOTIMPL ((HRESULT)0x80004001)
#define E_OUTOFMEMORY ((HRESULT)0x8007000E)
#define E_INVALIDARG ((HRESULT)0x80070057)
#define E_NOINTERFACE ((HRESULT)0x80004002)
#define E_POINTER ((HRESULT)0x80004003)
#define E_HANDLE ((HRESULT)0x80070006)
#define E_ABORT ((HRESULT)0x80004004)
#define E_FAIL ((HRESULT)0x80004005)
#define E_ACCESSDENIED ((HRESULT)0x80070005)
#define E_PENDING ((HRESULT)0x8000000A)
#define CLASS_E_NOAGGREGATION ((HRESULT)0x80040110)
#define REGDB_E_CLASSNOTREG ((HRESULT)0x80040154)
#define CO_E_NOTINITIALIZED ((HRESULT)0x800401F0)
#define RPC_E_CHANGED_MODE ((HRESULT)0x80010106)
#define MAKE_HRESULT(sev, fac, code) ((HRESULT)(((unsigned int)(sev) << 31) | ((unsigned int)(fac) << 16) | ((unsigned int)(code))))
#define HRESULT_CODE(hr) ((hr) & 0xFFFF)
#define HRESULT_FACILITY(hr) (((hr) >> 16) & 0x1fff)
#define SCODE_CODE(sc) ((sc) & 0xFFFF)
typedef HRESULT SCODE;
typedef WCHAR OLECHAR;
typedef OLECHAR *LPOLESTR, *BSTR;
typedef const OLECHAR* LPCOLESTR;
typedef unsigned short VARTYPE;
typedef short VARIANT_BOOL;
typedef LONGLONG REFERENCE_TIME;
typedef struct tagPROPVARIANT PROPVARIANT;
typedef struct _tagpropertykey { GUID fmtid; DWORD pid; } PROPERTYKEY;
typedef const PROPERTYKEY& REFPROPERTYKEY;

typedef struct IUnknown IUnknown;
typedef IUnknown* LPUNKNOWN;
#ifdef __cplusplus
struct IUnknown {
  HRESULT QueryInterface(REFIID riid, void **ppvObject) { return ((HRESULT (STDMETHODCALLTYPE*)(IUnknown*, REFIID riid, void **ppvObject))(*(void***)this)[0])(this, riid, ppvObject); }
  ULONG AddRef() { return ((ULONG (STDMETHODCALLTYPE*)(IUnknown*))(*(void***)this)[1])(this); }
  ULONG Release() { return ((ULONG (STDMETHODCALLTYPE*)(IUnknown*))(*(void***)this)[2])(this); }
  template <class Q> HRESULT QueryInterface(Q** pp) { return QueryInterface(__uuidof(Q), (void**)pp); }
};
__FTL_UUID(IUnknown, {0x00000000, 0x0000, 0x0000, {0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46}})
static const IID IID_IUnknown = {0x00000000, 0x0000, 0x0000, {0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46}};
extern "C++" template <class T> void** IID_PPV_ARGS_Helper(T** pp) { return reinterpret_cast<void**>(pp); }
#define IID_PPV_ARGS(pp) __uuidof(**(pp)), IID_PPV_ARGS_Helper(pp)
#endif
#endif

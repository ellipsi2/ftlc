// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Shell COM interfaces: IShellLinkA/W with IPersistFile, generated from the Windows SDK (ShObjIdl_core.h,
// ObjIdl.h); each method calls through the object's vtable.
#ifndef __FTL_SHOBJIDL_H
#define __FTL_SHOBJIDL_H
#include <objbase.h>
#include <__ftl_shtypes.h>
#ifndef __cplusplus
#error "<shobjidl.h> declares COM interfaces as C++ structs: compile as C++"
#endif
struct IPersist : public IUnknown {
  HRESULT GetClassID(CLSID *pClassID) { return ((HRESULT (STDMETHODCALLTYPE*)(IPersist*, CLSID *pClassID))(*(void***)this)[3])(this, pClassID); }
};
__FTL_UUID(IPersist, {0x0000010c, 0x0000, 0x0000, {0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46}})

static const IID IID_IPersist = {0x0000010c, 0x0000, 0x0000, {0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46}};
struct IPersistFile : public IPersist {
  HRESULT IsDirty() { return ((HRESULT (STDMETHODCALLTYPE*)(IPersistFile*))(*(void***)this)[4])(this); }
  HRESULT Load(LPCOLESTR pszFileName, DWORD dwMode) { return ((HRESULT (STDMETHODCALLTYPE*)(IPersistFile*, LPCOLESTR pszFileName, DWORD dwMode))(*(void***)this)[5])(this, pszFileName, dwMode); }
  HRESULT Save(LPCOLESTR pszFileName, BOOL fRemember) { return ((HRESULT (STDMETHODCALLTYPE*)(IPersistFile*, LPCOLESTR pszFileName, BOOL fRemember))(*(void***)this)[6])(this, pszFileName, fRemember); }
  HRESULT SaveCompleted(LPCOLESTR pszFileName) { return ((HRESULT (STDMETHODCALLTYPE*)(IPersistFile*, LPCOLESTR pszFileName))(*(void***)this)[7])(this, pszFileName); }
  HRESULT GetCurFile(LPOLESTR *ppszFileName) { return ((HRESULT (STDMETHODCALLTYPE*)(IPersistFile*, LPOLESTR *ppszFileName))(*(void***)this)[8])(this, ppszFileName); }
};
__FTL_UUID(IPersistFile, {0x0000010b, 0x0000, 0x0000, {0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46}})

static const IID IID_IPersistFile = {0x0000010b, 0x0000, 0x0000, {0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46}};

struct IShellLinkA : public IUnknown {
  HRESULT GetPath(LPSTR pszFile, int cch, WIN32_FIND_DATAA *pfd, DWORD fFlags) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, LPSTR pszFile, int cch, WIN32_FIND_DATAA *pfd, DWORD fFlags))(*(void***)this)[3])(this, pszFile, cch, pfd, fFlags); }
  HRESULT GetIDList(PIDLIST_ABSOLUTE *ppidl) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, PIDLIST_ABSOLUTE *ppidl))(*(void***)this)[4])(this, ppidl); }
  HRESULT SetIDList(PCIDLIST_ABSOLUTE pidl) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, PCIDLIST_ABSOLUTE pidl))(*(void***)this)[5])(this, pidl); }
  HRESULT GetDescription(LPSTR pszName, int cch) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, LPSTR pszName, int cch))(*(void***)this)[6])(this, pszName, cch); }
  HRESULT SetDescription(LPCSTR pszName) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, LPCSTR pszName))(*(void***)this)[7])(this, pszName); }
  HRESULT GetWorkingDirectory(LPSTR pszDir, int cch) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, LPSTR pszDir, int cch))(*(void***)this)[8])(this, pszDir, cch); }
  HRESULT SetWorkingDirectory(LPCSTR pszDir) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, LPCSTR pszDir))(*(void***)this)[9])(this, pszDir); }
  HRESULT GetArguments(LPSTR pszArgs, int cch) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, LPSTR pszArgs, int cch))(*(void***)this)[10])(this, pszArgs, cch); }
  HRESULT SetArguments(LPCSTR pszArgs) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, LPCSTR pszArgs))(*(void***)this)[11])(this, pszArgs); }
  HRESULT GetHotkey(WORD *pwHotkey) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, WORD *pwHotkey))(*(void***)this)[12])(this, pwHotkey); }
  HRESULT SetHotkey(WORD wHotkey) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, WORD wHotkey))(*(void***)this)[13])(this, wHotkey); }
  HRESULT GetShowCmd(int *piShowCmd) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, int *piShowCmd))(*(void***)this)[14])(this, piShowCmd); }
  HRESULT SetShowCmd(int iShowCmd) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, int iShowCmd))(*(void***)this)[15])(this, iShowCmd); }
  HRESULT GetIconLocation(LPSTR pszIconPath, int cch, int *piIcon) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, LPSTR pszIconPath, int cch, int *piIcon))(*(void***)this)[16])(this, pszIconPath, cch, piIcon); }
  HRESULT SetIconLocation(LPCSTR pszIconPath, int iIcon) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, LPCSTR pszIconPath, int iIcon))(*(void***)this)[17])(this, pszIconPath, iIcon); }
  HRESULT SetRelativePath(LPCSTR pszPathRel, DWORD dwReserved) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, LPCSTR pszPathRel, DWORD dwReserved))(*(void***)this)[18])(this, pszPathRel, dwReserved); }
  HRESULT Resolve(HWND hwnd, DWORD fFlags) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, HWND hwnd, DWORD fFlags))(*(void***)this)[19])(this, hwnd, fFlags); }
  HRESULT SetPath(LPCSTR pszFile) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkA*, LPCSTR pszFile))(*(void***)this)[20])(this, pszFile); }
};
__FTL_UUID(IShellLinkA, {0x000214EE, 0x0000, 0x0000, {0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46}})

static const IID IID_IShellLinkA = {0x000214EE, 0x0000, 0x0000, {0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46}};
struct IShellLinkW : public IUnknown {
  HRESULT GetPath(LPWSTR pszFile, int cch, WIN32_FIND_DATAW *pfd, DWORD fFlags) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, LPWSTR pszFile, int cch, WIN32_FIND_DATAW *pfd, DWORD fFlags))(*(void***)this)[3])(this, pszFile, cch, pfd, fFlags); }
  HRESULT GetIDList(PIDLIST_ABSOLUTE *ppidl) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, PIDLIST_ABSOLUTE *ppidl))(*(void***)this)[4])(this, ppidl); }
  HRESULT SetIDList(PCIDLIST_ABSOLUTE pidl) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, PCIDLIST_ABSOLUTE pidl))(*(void***)this)[5])(this, pidl); }
  HRESULT GetDescription(LPWSTR pszName, int cch) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, LPWSTR pszName, int cch))(*(void***)this)[6])(this, pszName, cch); }
  HRESULT SetDescription(LPCWSTR pszName) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, LPCWSTR pszName))(*(void***)this)[7])(this, pszName); }
  HRESULT GetWorkingDirectory(LPWSTR pszDir, int cch) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, LPWSTR pszDir, int cch))(*(void***)this)[8])(this, pszDir, cch); }
  HRESULT SetWorkingDirectory(LPCWSTR pszDir) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, LPCWSTR pszDir))(*(void***)this)[9])(this, pszDir); }
  HRESULT GetArguments(LPWSTR pszArgs, int cch) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, LPWSTR pszArgs, int cch))(*(void***)this)[10])(this, pszArgs, cch); }
  HRESULT SetArguments(LPCWSTR pszArgs) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, LPCWSTR pszArgs))(*(void***)this)[11])(this, pszArgs); }
  HRESULT GetHotkey(WORD *pwHotkey) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, WORD *pwHotkey))(*(void***)this)[12])(this, pwHotkey); }
  HRESULT SetHotkey(WORD wHotkey) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, WORD wHotkey))(*(void***)this)[13])(this, wHotkey); }
  HRESULT GetShowCmd(int *piShowCmd) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, int *piShowCmd))(*(void***)this)[14])(this, piShowCmd); }
  HRESULT SetShowCmd(int iShowCmd) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, int iShowCmd))(*(void***)this)[15])(this, iShowCmd); }
  HRESULT GetIconLocation(LPWSTR pszIconPath, int cch, int *piIcon) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, LPWSTR pszIconPath, int cch, int *piIcon))(*(void***)this)[16])(this, pszIconPath, cch, piIcon); }
  HRESULT SetIconLocation(LPCWSTR pszIconPath, int iIcon) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, LPCWSTR pszIconPath, int iIcon))(*(void***)this)[17])(this, pszIconPath, iIcon); }
  HRESULT SetRelativePath(LPCWSTR pszPathRel, DWORD dwReserved) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, LPCWSTR pszPathRel, DWORD dwReserved))(*(void***)this)[18])(this, pszPathRel, dwReserved); }
  HRESULT Resolve(HWND hwnd, DWORD fFlags) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, HWND hwnd, DWORD fFlags))(*(void***)this)[19])(this, hwnd, fFlags); }
  HRESULT SetPath(LPCWSTR pszFile) { return ((HRESULT (STDMETHODCALLTYPE*)(IShellLinkW*, LPCWSTR pszFile))(*(void***)this)[20])(this, pszFile); }
};
__FTL_UUID(IShellLinkW, {0x000214F9, 0x0000, 0x0000, {0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46}})

static const IID IID_IShellLinkW = {0x000214F9, 0x0000, 0x0000, {0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46}};

#ifndef __FTL_IID_SHELLLINK
#define __FTL_IID_SHELLLINK
class ShellLink;
__FTL_UUID(ShellLink, {0x00021401, 0x0000, 0x0000, {0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46}})
static const CLSID CLSID_ShellLink = {0x00021401, 0x0000, 0x0000, {0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46}};
#define IShellLink IShellLinkA
#define IID_IShellLink IID_IShellLinkA
#endif
#endif

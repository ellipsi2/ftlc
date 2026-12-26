// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Message crackers and control helper macros, taken from the Windows SDK (windowsx.h).
#ifndef _INC_WINDOWSX
#define _INC_WINDOWSX
#include <windows.h>
#ifndef SNDMSG
#define SNDMSG ::SendMessage
#endif
#ifndef GetInstanceModule
#define GetInstanceModule(hInstance) (HMODULE)(hInstance)
#endif
#ifndef GlobalPtrHandle
#define GlobalPtrHandle(lp) ((HGLOBAL)GlobalHandle(lp))
#endif
#ifndef GlobalLockPtr
#define GlobalLockPtr(lp) ((BOOL)GlobalLock(GlobalPtrHandle(lp)))
#endif
#ifndef GlobalUnlockPtr
#define GlobalUnlockPtr(lp) GlobalUnlock(GlobalPtrHandle(lp))
#endif
#ifndef GlobalAllocPtr
#define GlobalAllocPtr(flags, cb) (GlobalLock(GlobalAlloc((flags), (cb))))
#endif
#ifndef GlobalReAllocPtr
#define GlobalReAllocPtr(lp, cbNew, flags) (GlobalUnlockPtr(lp), GlobalLock(GlobalReAlloc(GlobalPtrHandle(lp) , (cbNew), (flags))))
#endif
#ifndef GlobalFreePtr
#define GlobalFreePtr(lp) (GlobalUnlockPtr(lp), (BOOL)(ULONG_PTR)GlobalFree(GlobalPtrHandle(lp)))
#endif
#ifndef DeletePen
#define DeletePen(hpen) DeleteObject((HGDIOBJ)(HPEN)(hpen))
#endif
#ifndef SelectPen
#define SelectPen(hdc, hpen) ((HPEN)SelectObject((hdc), (HGDIOBJ)(HPEN)(hpen)))
#endif
#ifndef GetStockPen
#define GetStockPen(i) ((HPEN)GetStockObject(i))
#endif
#ifndef DeleteBrush
#define DeleteBrush(hbr) DeleteObject((HGDIOBJ)(HBRUSH)(hbr))
#endif
#ifndef SelectBrush
#define SelectBrush(hdc, hbr) ((HBRUSH)SelectObject((hdc), (HGDIOBJ)(HBRUSH)(hbr)))
#endif
#ifndef GetStockBrush
#define GetStockBrush(i) ((HBRUSH)GetStockObject(i))
#endif
#ifndef DeleteRgn
#define DeleteRgn(hrgn) DeleteObject((HGDIOBJ)(HRGN)(hrgn))
#endif
#ifndef CopyRgn
#define CopyRgn(hrgnDst, hrgnSrc) CombineRgn(hrgnDst, hrgnSrc, 0, RGN_COPY)
#endif
#ifndef IntersectRgn
#define IntersectRgn(hrgnResult, hrgnA, hrgnB) CombineRgn(hrgnResult, hrgnA, hrgnB, RGN_AND)
#endif
#ifndef SubtractRgn
#define SubtractRgn(hrgnResult, hrgnA, hrgnB) CombineRgn(hrgnResult, hrgnA, hrgnB, RGN_DIFF)
#endif
#ifndef UnionRgn
#define UnionRgn(hrgnResult, hrgnA, hrgnB) CombineRgn(hrgnResult, hrgnA, hrgnB, RGN_OR)
#endif
#ifndef XorRgn
#define XorRgn(hrgnResult, hrgnA, hrgnB) CombineRgn(hrgnResult, hrgnA, hrgnB, RGN_XOR)
#endif
#ifndef DeletePalette
#define DeletePalette(hpal) DeleteObject((HGDIOBJ)(HPALETTE)(hpal))
#endif
#ifndef DeleteFont
#define DeleteFont(hfont) DeleteObject((HGDIOBJ)(HFONT)(hfont))
#endif
#ifndef SelectFont
#define SelectFont(hdc, hfont) ((HFONT)SelectObject((hdc), (HGDIOBJ)(HFONT)(hfont)))
#endif
#ifndef GetStockFont
#define GetStockFont(i) ((HFONT)GetStockObject(i))
#endif
#ifndef DeleteBitmap
#define DeleteBitmap(hbm) DeleteObject((HGDIOBJ)(HBITMAP)(hbm))
#endif
#ifndef SelectBitmap
#define SelectBitmap(hdc, hbm) ((HBITMAP)SelectObject((hdc), (HGDIOBJ)(HBITMAP)(hbm)))
#endif
#ifndef InsetRect
#define InsetRect(lprc, dx, dy) InflateRect((lprc), -(dx), -(dy))
#endif
#ifndef GetWindowInstance
#define GetWindowInstance(hwnd) ((HMODULE)GetWindowLongPtr(hwnd, GWLP_HINSTANCE))
#endif
#ifndef GetWindowStyle
#define GetWindowStyle(hwnd) ((DWORD)GetWindowLong(hwnd, GWL_STYLE))
#endif
#ifndef GetWindowExStyle
#define GetWindowExStyle(hwnd) ((DWORD)GetWindowLong(hwnd, GWL_EXSTYLE))
#endif
#ifndef GetWindowOwner
#define GetWindowOwner(hwnd) GetWindow(hwnd, GW_OWNER)
#endif
#ifndef GetFirstChild
#define GetFirstChild(hwnd) GetTopWindow(hwnd)
#endif
#ifndef GetFirstSibling
#define GetFirstSibling(hwnd) GetWindow(hwnd, GW_HWNDFIRST)
#endif
#ifndef GetLastSibling
#define GetLastSibling(hwnd) GetWindow(hwnd, GW_HWNDLAST)
#endif
#ifndef GetNextSibling
#define GetNextSibling(hwnd) GetWindow(hwnd, GW_HWNDNEXT)
#endif
#ifndef GetPrevSibling
#define GetPrevSibling(hwnd) GetWindow(hwnd, GW_HWNDPREV)
#endif
#ifndef GetWindowID
#define GetWindowID(hwnd) GetDlgCtrlID(hwnd)
#endif
#ifndef SetWindowRedraw
#define SetWindowRedraw(hwnd, fRedraw) ((void)SNDMSG(hwnd, WM_SETREDRAW, (WPARAM)(BOOL)(fRedraw), 0L))
#endif
#ifndef SubclassWindow
#define SubclassWindow(hwnd, lpfn) ((WNDPROC)SetWindowLongPtr((hwnd), GWLP_WNDPROC, (LPARAM)(WNDPROC)(lpfn)))
#endif
#ifndef IsMinimized
#define IsMinimized(hwnd) IsIconic(hwnd)
#endif
#ifndef IsMaximized
#define IsMaximized(hwnd) IsZoomed(hwnd)
#endif
#ifndef IsRestored
#define IsRestored(hwnd) ((GetWindowStyle(hwnd) & (WS_MINIMIZE | WS_MAXIMIZE)) == 0L)
#endif
#ifndef SetWindowFont
#define SetWindowFont(hwnd, hfont, fRedraw) FORWARD_WM_SETFONT((hwnd), (hfont), (fRedraw), SNDMSG)
#endif
#ifndef GetWindowFont
#define GetWindowFont(hwnd) FORWARD_WM_GETFONT((hwnd), SNDMSG)
#endif
#ifndef MapWindowRect
#define MapWindowRect(hwndFrom, hwndTo, lprc) MapWindowPoints((hwndFrom), (hwndTo), (POINT *)(lprc), 2)
#endif
#ifndef IsLButtonDown
#define IsLButtonDown() (GetKeyState(VK_LBUTTON) < 0)
#endif
#ifndef IsRButtonDown
#define IsRButtonDown() (GetKeyState(VK_RBUTTON) < 0)
#endif
#ifndef IsMButtonDown
#define IsMButtonDown() (GetKeyState(VK_MBUTTON) < 0)
#endif
#ifndef SubclassDialog
#define SubclassDialog(hwndDlg, lpfn) (SetWindowLongPtr(hwndDlg, DWLP_DLGPROC, (LPARAM)(lpfn)))
#endif
#ifndef SetDlgMsgResult
#define SetDlgMsgResult(hwnd, msg, result) (( (msg) == WM_CTLCOLORMSGBOX || (msg) == WM_CTLCOLOREDIT || (msg) == WM_CTLCOLORLISTBOX || (msg) == WM_CTLCOLORBTN || (msg) == WM_CTLCOLORDLG || (msg) == WM_CTLCOLORSCROLLBAR || (msg) == WM_CTLCOLORSTATIC || (msg) == WM_COMPAREITEM || (msg) == WM_VKEYTOITEM || (msg) == WM_CHARTOITEM || (msg) == WM_QUERYDRAGICON || (msg) == WM_INITDIALOG ) ? (BOOL)(result) : (SetWindowLongPtr((hwnd), DWLP_MSGRESULT, (LPARAM)(LRESULT)(result)), TRUE))
#endif
#ifndef DefDlgProcEx
#define DefDlgProcEx(hwnd, msg, wParam, lParam, pfRecursion) (*(pfRecursion) = TRUE, DefDlgProc(hwnd, msg, wParam, lParam))
#endif
#ifndef CheckDefDlgRecursion
#define CheckDefDlgRecursion(pfRecursion) if (*(pfRecursion)) { *(pfRecursion) = FALSE; return FALSE; }
#endif
#ifndef HANDLE_MSG
#define HANDLE_MSG(hwnd, message, fn) case (message): return HANDLE_##message((hwnd), (wParam), (lParam), (fn))
#endif
#ifndef HANDLE_WM_COMPACTING
#define HANDLE_WM_COMPACTING(hwnd, wParam, lParam, fn) ((fn)((hwnd), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_COMPACTING
#define FORWARD_WM_COMPACTING(hwnd, compactRatio, fn) (void)(fn)((hwnd), WM_COMPACTING, (WPARAM)(UINT)(compactRatio), 0L)
#endif
#ifndef HANDLE_WM_WININICHANGE
#define HANDLE_WM_WININICHANGE(hwnd, wParam, lParam, fn) ((fn)((hwnd), (LPCTSTR)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_WININICHANGE
#define FORWARD_WM_WININICHANGE(hwnd, lpszSectionName, fn) (void)(fn)((hwnd), WM_WININICHANGE, 0L, (LPARAM)(LPCTSTR)(lpszSectionName))
#endif
#ifndef HANDLE_WM_SYSCOLORCHANGE
#define HANDLE_WM_SYSCOLORCHANGE(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_SYSCOLORCHANGE
#define FORWARD_WM_SYSCOLORCHANGE(hwnd, fn) (void)(fn)((hwnd), WM_SYSCOLORCHANGE, 0L, 0L)
#endif
#ifndef HANDLE_WM_QUERYNEWPALETTE
#define HANDLE_WM_QUERYNEWPALETTE(hwnd, wParam, lParam, fn) MAKELRESULT((BOOL)(fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_QUERYNEWPALETTE
#define FORWARD_WM_QUERYNEWPALETTE(hwnd, fn) (BOOL)(DWORD)(fn)((hwnd), WM_QUERYNEWPALETTE, 0L, 0L)
#endif
#ifndef HANDLE_WM_PALETTEISCHANGING
#define HANDLE_WM_PALETTEISCHANGING(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_PALETTEISCHANGING
#define FORWARD_WM_PALETTEISCHANGING(hwnd, hwndPaletteChange, fn) (void)(fn)((hwnd), WM_PALETTEISCHANGING, (WPARAM)(HWND)(hwndPaletteChange), 0L)
#endif
#ifndef HANDLE_WM_PALETTECHANGED
#define HANDLE_WM_PALETTECHANGED(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_PALETTECHANGED
#define FORWARD_WM_PALETTECHANGED(hwnd, hwndPaletteChange, fn) (void)(fn)((hwnd), WM_PALETTECHANGED, (WPARAM)(HWND)(hwndPaletteChange), 0L)
#endif
#ifndef HANDLE_WM_FONTCHANGE
#define HANDLE_WM_FONTCHANGE(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_FONTCHANGE
#define FORWARD_WM_FONTCHANGE(hwnd, fn) (void)(fn)((hwnd), WM_FONTCHANGE, 0L, 0L)
#endif
#ifndef HANDLE_WM_SPOOLERSTATUS
#define HANDLE_WM_SPOOLERSTATUS(hwnd, wParam, lParam, fn) ((fn)((hwnd), (UINT)(wParam), (int)(short)LOWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_SPOOLERSTATUS
#define FORWARD_WM_SPOOLERSTATUS(hwnd, status, cJobInQueue, fn) (void)(fn)((hwnd), WM_SPOOLERSTATUS, (WPARAM)(status), MAKELPARAM((cJobInQueue), 0))
#endif
#ifndef HANDLE_WM_DEVMODECHANGE
#define HANDLE_WM_DEVMODECHANGE(hwnd, wParam, lParam, fn) ((fn)((hwnd), (LPCTSTR)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_DEVMODECHANGE
#define FORWARD_WM_DEVMODECHANGE(hwnd, lpszDeviceName, fn) (void)(fn)((hwnd), WM_DEVMODECHANGE, 0L, (LPARAM)(LPCTSTR)(lpszDeviceName))
#endif
#ifndef HANDLE_WM_TIMECHANGE
#define HANDLE_WM_TIMECHANGE(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_TIMECHANGE
#define FORWARD_WM_TIMECHANGE(hwnd, fn) (void)(fn)((hwnd), WM_TIMECHANGE, 0L, 0L)
#endif
#ifndef HANDLE_WM_POWER
#define HANDLE_WM_POWER(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_POWER
#define FORWARD_WM_POWER(hwnd, code, fn) (void)(fn)((hwnd), WM_POWER, (WPARAM)(int)(code), 0L)
#endif
#ifndef HANDLE_WM_QUERYENDSESSION
#define HANDLE_WM_QUERYENDSESSION(hwnd, wParam, lParam, fn) MAKELRESULT((BOOL)(fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_QUERYENDSESSION
#define FORWARD_WM_QUERYENDSESSION(hwnd, fn) (BOOL)(DWORD)(fn)((hwnd), WM_QUERYENDSESSION, 0L, 0L)
#endif
#ifndef HANDLE_WM_ENDSESSION
#define HANDLE_WM_ENDSESSION(hwnd, wParam, lParam, fn) ((fn)((hwnd), (BOOL)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_ENDSESSION
#define FORWARD_WM_ENDSESSION(hwnd, fEnding, fn) (void)(fn)((hwnd), WM_ENDSESSION, (WPARAM)(BOOL)(fEnding), 0L)
#endif
#ifndef HANDLE_WM_QUIT
#define HANDLE_WM_QUIT(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_QUIT
#define FORWARD_WM_QUIT(hwnd, exitCode, fn) (void)(fn)((hwnd), WM_QUIT, (WPARAM)(exitCode), 0L)
#endif
#ifndef HANDLE_WM_SYSTEMERROR
#define HANDLE_WM_SYSTEMERROR(hwnd, wParam, lParam, fn) 0L
#endif
#ifndef FORWARD_WM_SYSTEMERROR
#define FORWARD_WM_SYSTEMERROR(hwnd, errCode, fn) 0L
#endif
#ifndef HANDLE_WM_CREATE
#define HANDLE_WM_CREATE(hwnd, wParam, lParam, fn) ((fn)((hwnd), (LPCREATESTRUCT)(lParam)) ? 0L : (LRESULT)-1L)
#endif
#ifndef FORWARD_WM_CREATE
#define FORWARD_WM_CREATE(hwnd, lpCreateStruct, fn) (BOOL)(DWORD)(fn)((hwnd), WM_CREATE, 0L, (LPARAM)(LPCREATESTRUCT)(lpCreateStruct))
#endif
#ifndef HANDLE_WM_NCCREATE
#define HANDLE_WM_NCCREATE(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(BOOL)(fn)((hwnd), (LPCREATESTRUCT)(lParam))
#endif
#ifndef FORWARD_WM_NCCREATE
#define FORWARD_WM_NCCREATE(hwnd, lpCreateStruct, fn) (BOOL)(DWORD)(fn)((hwnd), WM_NCCREATE, 0L, (LPARAM)(LPCREATESTRUCT)(lpCreateStruct))
#endif
#ifndef HANDLE_WM_DESTROY
#define HANDLE_WM_DESTROY(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_DESTROY
#define FORWARD_WM_DESTROY(hwnd, fn) (void)(fn)((hwnd), WM_DESTROY, 0L, 0L)
#endif
#ifndef HANDLE_WM_NCDESTROY
#define HANDLE_WM_NCDESTROY(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_NCDESTROY
#define FORWARD_WM_NCDESTROY(hwnd, fn) (void)(fn)((hwnd), WM_NCDESTROY, 0L, 0L)
#endif
#ifndef HANDLE_WM_SHOWWINDOW
#define HANDLE_WM_SHOWWINDOW(hwnd, wParam, lParam, fn) ((fn)((hwnd), (BOOL)(wParam), (UINT)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_SHOWWINDOW
#define FORWARD_WM_SHOWWINDOW(hwnd, fShow, status, fn) (void)(fn)((hwnd), WM_SHOWWINDOW, (WPARAM)(BOOL)(fShow), (LPARAM)(UINT)(status))
#endif
#ifndef HANDLE_WM_SETREDRAW
#define HANDLE_WM_SETREDRAW(hwnd, wParam, lParam, fn) ((fn)((hwnd), (BOOL)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_SETREDRAW
#define FORWARD_WM_SETREDRAW(hwnd, fRedraw, fn) (void)(fn)((hwnd), WM_SETREDRAW, (WPARAM)(BOOL)(fRedraw), 0L)
#endif
#ifndef HANDLE_WM_ENABLE
#define HANDLE_WM_ENABLE(hwnd, wParam, lParam, fn) ((fn)((hwnd), (BOOL)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_ENABLE
#define FORWARD_WM_ENABLE(hwnd, fEnable, fn) (void)(fn)((hwnd), WM_ENABLE, (WPARAM)(BOOL)(fEnable), 0L)
#endif
#ifndef HANDLE_WM_SETTEXT
#define HANDLE_WM_SETTEXT(hwnd, wParam, lParam, fn) ((fn)((hwnd), (LPCTSTR)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_SETTEXT
#define FORWARD_WM_SETTEXT(hwnd, lpszText, fn) (void)(fn)((hwnd), WM_SETTEXT, 0L, (LPARAM)(LPCTSTR)(lpszText))
#endif
#ifndef HANDLE_WM_GETTEXT
#define HANDLE_WM_GETTEXT(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(int)(fn)((hwnd), (int)(wParam), (LPTSTR)(lParam))
#endif
#ifndef FORWARD_WM_GETTEXT
#define FORWARD_WM_GETTEXT(hwnd, cchTextMax, lpszText, fn) (int)(DWORD)(fn)((hwnd), WM_GETTEXT, (WPARAM)(int)(cchTextMax), (LPARAM)(LPTSTR)(lpszText))
#endif
#ifndef HANDLE_WM_GETTEXTLENGTH
#define HANDLE_WM_GETTEXTLENGTH(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(int)(fn)(hwnd)
#endif
#ifndef FORWARD_WM_GETTEXTLENGTH
#define FORWARD_WM_GETTEXTLENGTH(hwnd, fn) (int)(DWORD)(fn)((hwnd), WM_GETTEXTLENGTH, 0L, 0L)
#endif
#ifndef HANDLE_WM_WINDOWPOSCHANGING
#define HANDLE_WM_WINDOWPOSCHANGING(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(BOOL)(fn)((hwnd), (LPWINDOWPOS)(lParam))
#endif
#ifndef FORWARD_WM_WINDOWPOSCHANGING
#define FORWARD_WM_WINDOWPOSCHANGING(hwnd, lpwpos, fn) (BOOL)(DWORD)(fn)((hwnd), WM_WINDOWPOSCHANGING, 0L, (LPARAM)(LPWINDOWPOS)(lpwpos))
#endif
#ifndef HANDLE_WM_WINDOWPOSCHANGED
#define HANDLE_WM_WINDOWPOSCHANGED(hwnd, wParam, lParam, fn) ((fn)((hwnd), (const LPWINDOWPOS)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_WINDOWPOSCHANGED
#define FORWARD_WM_WINDOWPOSCHANGED(hwnd, lpwpos, fn) (void)(fn)((hwnd), WM_WINDOWPOSCHANGED, 0L, (LPARAM)(const LPWINDOWPOS)(lpwpos))
#endif
#ifndef HANDLE_WM_MOVE
#define HANDLE_WM_MOVE(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_MOVE
#define FORWARD_WM_MOVE(hwnd, x, y, fn) (void)(fn)((hwnd), WM_MOVE, 0L, MAKELPARAM((x), (y)))
#endif
#ifndef HANDLE_WM_SIZE
#define HANDLE_WM_SIZE(hwnd, wParam, lParam, fn) ((fn)((hwnd), (UINT)(wParam), (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_SIZE
#define FORWARD_WM_SIZE(hwnd, state, cx, cy, fn) (void)(fn)((hwnd), WM_SIZE, (WPARAM)(UINT)(state), MAKELPARAM((cx), (cy)))
#endif
#ifndef HANDLE_WM_CLOSE
#define HANDLE_WM_CLOSE(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_CLOSE
#define FORWARD_WM_CLOSE(hwnd, fn) (void)(fn)((hwnd), WM_CLOSE, 0L, 0L)
#endif
#ifndef HANDLE_WM_QUERYOPEN
#define HANDLE_WM_QUERYOPEN(hwnd, wParam, lParam, fn) MAKELRESULT((BOOL)(fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_QUERYOPEN
#define FORWARD_WM_QUERYOPEN(hwnd, fn) (BOOL)(DWORD)(fn)((hwnd), WM_QUERYOPEN, 0L, 0L)
#endif
#ifndef HANDLE_WM_GETMINMAXINFO
#define HANDLE_WM_GETMINMAXINFO(hwnd, wParam, lParam, fn) ((fn)((hwnd), (LPMINMAXINFO)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_GETMINMAXINFO
#define FORWARD_WM_GETMINMAXINFO(hwnd, lpMinMaxInfo, fn) (void)(fn)((hwnd), WM_GETMINMAXINFO, 0L, (LPARAM)(LPMINMAXINFO)(lpMinMaxInfo))
#endif
#ifndef HANDLE_WM_PAINT
#define HANDLE_WM_PAINT(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_PAINT
#define FORWARD_WM_PAINT(hwnd, fn) (void)(fn)((hwnd), WM_PAINT, 0L, 0L)
#endif
#ifndef HANDLE_WM_ERASEBKGND
#define HANDLE_WM_ERASEBKGND(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(BOOL)(fn)((hwnd), (HDC)(wParam))
#endif
#ifndef FORWARD_WM_ERASEBKGND
#define FORWARD_WM_ERASEBKGND(hwnd, hdc, fn) (BOOL)(DWORD)(fn)((hwnd), WM_ERASEBKGND, (WPARAM)(HDC)(hdc), 0L)
#endif
#ifndef HANDLE_WM_ICONERASEBKGND
#define HANDLE_WM_ICONERASEBKGND(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(BOOL)(fn)((hwnd), (HDC)(wParam))
#endif
#ifndef FORWARD_WM_ICONERASEBKGND
#define FORWARD_WM_ICONERASEBKGND(hwnd, hdc, fn) (BOOL)(DWORD)(fn)((hwnd), WM_ICONERASEBKGND, (WPARAM)(HDC)(hdc), 0L)
#endif
#ifndef HANDLE_WM_NCPAINT
#define HANDLE_WM_NCPAINT(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HRGN)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_NCPAINT
#define FORWARD_WM_NCPAINT(hwnd, hrgn, fn) (void)(fn)((hwnd), WM_NCPAINT, (WPARAM)(HRGN)(hrgn), 0L)
#endif
#ifndef HANDLE_WM_NCCALCSIZE
#define HANDLE_WM_NCCALCSIZE(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(UINT)(fn)((hwnd), (BOOL)(wParam), (NCCALCSIZE_PARAMS *)(lParam))
#endif
#ifndef FORWARD_WM_NCCALCSIZE
#define FORWARD_WM_NCCALCSIZE(hwnd, fCalcValidRects, lpcsp, fn) (UINT)(DWORD)(fn)((hwnd), WM_NCCALCSIZE, (WPARAM)(fCalcValidRects), (LPARAM)(NCCALCSIZE_PARAMS *)(lpcsp))
#endif
#ifndef HANDLE_WM_NCHITTEST
#define HANDLE_WM_NCHITTEST(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(UINT)(fn)((hwnd), (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam))
#endif
#ifndef FORWARD_WM_NCHITTEST
#define FORWARD_WM_NCHITTEST(hwnd, x, y, fn) (UINT)(DWORD)(fn)((hwnd), WM_NCHITTEST, 0L, MAKELPARAM((x), (y)))
#endif
#ifndef HANDLE_WM_QUERYDRAGICON
#define HANDLE_WM_QUERYDRAGICON(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(UINT)(fn)(hwnd)
#endif
#ifndef FORWARD_WM_QUERYDRAGICON
#define FORWARD_WM_QUERYDRAGICON(hwnd, fn) (HICON)(UINT)(DWORD)(fn)((hwnd), WM_QUERYDRAGICON, 0L, 0L)
#endif
#ifndef HANDLE_WM_ACTIVATE
#define HANDLE_WM_ACTIVATE(hwnd, wParam, lParam, fn) ((fn)((hwnd), (UINT)LOWORD(wParam), (HWND)(lParam), (BOOL)HIWORD(wParam)), 0L)
#endif
#ifndef FORWARD_WM_ACTIVATE
#define FORWARD_WM_ACTIVATE(hwnd, state, hwndActDeact, fMinimized, fn) (void)(fn)((hwnd), WM_ACTIVATE, MAKEWPARAM((state), (fMinimized)), (LPARAM)(HWND)(hwndActDeact))
#endif
#ifndef HANDLE_WM_ACTIVATEAPP
#define HANDLE_WM_ACTIVATEAPP(hwnd, wParam, lParam, fn) ((fn)((hwnd), (BOOL)(wParam), (DWORD)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_ACTIVATEAPP
#define FORWARD_WM_ACTIVATEAPP(hwnd, fActivate, dwThreadId, fn) (void)(fn)((hwnd), WM_ACTIVATEAPP, (WPARAM)(BOOL)(fActivate), (LPARAM)(dwThreadId))
#endif
#ifndef HANDLE_WM_NCACTIVATE
#define HANDLE_WM_NCACTIVATE(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(BOOL)(fn)((hwnd), (BOOL)(wParam), 0L, 0L)
#endif
#ifndef FORWARD_WM_NCACTIVATE
#define FORWARD_WM_NCACTIVATE(hwnd, fActive, hwndActDeact, fMinimized, fn) (BOOL)(DWORD)(fn)((hwnd), WM_NCACTIVATE, (WPARAM)(BOOL)(fActive), 0L)
#endif
#ifndef HANDLE_WM_SETFOCUS
#define HANDLE_WM_SETFOCUS(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_SETFOCUS
#define FORWARD_WM_SETFOCUS(hwnd, hwndOldFocus, fn) (void)(fn)((hwnd), WM_SETFOCUS, (WPARAM)(HWND)(hwndOldFocus), 0L)
#endif
#ifndef HANDLE_WM_KILLFOCUS
#define HANDLE_WM_KILLFOCUS(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_KILLFOCUS
#define FORWARD_WM_KILLFOCUS(hwnd, hwndNewFocus, fn) (void)(fn)((hwnd), WM_KILLFOCUS, (WPARAM)(HWND)(hwndNewFocus), 0L)
#endif
#ifndef HANDLE_WM_KEYDOWN
#define HANDLE_WM_KEYDOWN(hwnd, wParam, lParam, fn) ((fn)((hwnd), (UINT)(wParam), TRUE, (int)(short)LOWORD(lParam), (UINT)HIWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_KEYDOWN
#define FORWARD_WM_KEYDOWN(hwnd, vk, cRepeat, flags, fn) (void)(fn)((hwnd), WM_KEYDOWN, (WPARAM)(UINT)(vk), MAKELPARAM((cRepeat), (flags)))
#endif
#ifndef HANDLE_WM_KEYUP
#define HANDLE_WM_KEYUP(hwnd, wParam, lParam, fn) ((fn)((hwnd), (UINT)(wParam), FALSE, (int)(short)LOWORD(lParam), (UINT)HIWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_KEYUP
#define FORWARD_WM_KEYUP(hwnd, vk, cRepeat, flags, fn) (void)(fn)((hwnd), WM_KEYUP, (WPARAM)(UINT)(vk), MAKELPARAM((cRepeat), (flags)))
#endif
#ifndef HANDLE_WM_CHAR
#define HANDLE_WM_CHAR(hwnd, wParam, lParam, fn) ((fn)((hwnd), (TCHAR)(wParam), (int)(short)LOWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_CHAR
#define FORWARD_WM_CHAR(hwnd, ch, cRepeat, fn) (void)(fn)((hwnd), WM_CHAR, (WPARAM)(TCHAR)(ch), MAKELPARAM((cRepeat),0))
#endif
#ifndef HANDLE_WM_DEADCHAR
#define HANDLE_WM_DEADCHAR(hwnd, wParam, lParam, fn) ((fn)((hwnd), (TCHAR)(wParam), (int)(short)LOWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_DEADCHAR
#define FORWARD_WM_DEADCHAR(hwnd, ch, cRepeat, fn) (void)(fn)((hwnd), WM_DEADCHAR, (WPARAM)(TCHAR)(ch), MAKELPARAM((cRepeat),0))
#endif
#ifndef HANDLE_WM_SYSKEYDOWN
#define HANDLE_WM_SYSKEYDOWN(hwnd, wParam, lParam, fn) ((fn)((hwnd), (UINT)(wParam), TRUE, (int)(short)LOWORD(lParam), (UINT)HIWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_SYSKEYDOWN
#define FORWARD_WM_SYSKEYDOWN(hwnd, vk, cRepeat, flags, fn) (void)(fn)((hwnd), WM_SYSKEYDOWN, (WPARAM)(UINT)(vk), MAKELPARAM((cRepeat), (flags)))
#endif
#ifndef HANDLE_WM_SYSKEYUP
#define HANDLE_WM_SYSKEYUP(hwnd, wParam, lParam, fn) ((fn)((hwnd), (UINT)(wParam), FALSE, (int)(short)LOWORD(lParam), (UINT)HIWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_SYSKEYUP
#define FORWARD_WM_SYSKEYUP(hwnd, vk, cRepeat, flags, fn) (void)(fn)((hwnd), WM_SYSKEYUP, (WPARAM)(UINT)(vk), MAKELPARAM((cRepeat), (flags)))
#endif
#ifndef HANDLE_WM_SYSCHAR
#define HANDLE_WM_SYSCHAR(hwnd, wParam, lParam, fn) ((fn)((hwnd), (TCHAR)(wParam), (int)(short)LOWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_SYSCHAR
#define FORWARD_WM_SYSCHAR(hwnd, ch, cRepeat, fn) (void)(fn)((hwnd), WM_SYSCHAR, (WPARAM)(TCHAR)(ch), MAKELPARAM((cRepeat), 0))
#endif
#ifndef HANDLE_WM_SYSDEADCHAR
#define HANDLE_WM_SYSDEADCHAR(hwnd, wParam, lParam, fn) ((fn)((hwnd), (TCHAR)(wParam), (int)(short)LOWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_SYSDEADCHAR
#define FORWARD_WM_SYSDEADCHAR(hwnd, ch, cRepeat, fn) (void)(fn)((hwnd), WM_SYSDEADCHAR, (WPARAM)(TCHAR)(ch), MAKELPARAM((cRepeat), 0))
#endif
#ifndef HANDLE_WM_MOUSEMOVE
#define HANDLE_WM_MOUSEMOVE(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_MOUSEMOVE
#define FORWARD_WM_MOUSEMOVE(hwnd, x, y, keyFlags, fn) (void)(fn)((hwnd), WM_MOUSEMOVE, (WPARAM)(UINT)(keyFlags), MAKELPARAM((x), (y)))
#endif
#ifndef HANDLE_WM_LBUTTONDOWN
#define HANDLE_WM_LBUTTONDOWN(hwnd, wParam, lParam, fn) ((fn)((hwnd), FALSE, (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_LBUTTONDOWN
#define FORWARD_WM_LBUTTONDOWN(hwnd, fDoubleClick, x, y, keyFlags, fn) (void)(fn)((hwnd), (fDoubleClick) ? WM_LBUTTONDBLCLK : WM_LBUTTONDOWN, (WPARAM)(UINT)(keyFlags), MAKELPARAM((x), (y)))
#endif
#ifndef HANDLE_WM_LBUTTONDBLCLK
#define HANDLE_WM_LBUTTONDBLCLK(hwnd, wParam, lParam, fn) ((fn)((hwnd), TRUE, (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef HANDLE_WM_LBUTTONUP
#define HANDLE_WM_LBUTTONUP(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_LBUTTONUP
#define FORWARD_WM_LBUTTONUP(hwnd, x, y, keyFlags, fn) (void)(fn)((hwnd), WM_LBUTTONUP, (WPARAM)(UINT)(keyFlags), MAKELPARAM((x), (y)))
#endif
#ifndef HANDLE_WM_RBUTTONDOWN
#define HANDLE_WM_RBUTTONDOWN(hwnd, wParam, lParam, fn) ((fn)((hwnd), FALSE, (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_RBUTTONDOWN
#define FORWARD_WM_RBUTTONDOWN(hwnd, fDoubleClick, x, y, keyFlags, fn) (void)(fn)((hwnd), (fDoubleClick) ? WM_RBUTTONDBLCLK : WM_RBUTTONDOWN, (WPARAM)(UINT)(keyFlags), MAKELPARAM((x), (y)))
#endif
#ifndef HANDLE_WM_RBUTTONDBLCLK
#define HANDLE_WM_RBUTTONDBLCLK(hwnd, wParam, lParam, fn) ((fn)((hwnd), TRUE, (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef HANDLE_WM_RBUTTONUP
#define HANDLE_WM_RBUTTONUP(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_RBUTTONUP
#define FORWARD_WM_RBUTTONUP(hwnd, x, y, keyFlags, fn) (void)(fn)((hwnd), WM_RBUTTONUP, (WPARAM)(UINT)(keyFlags), MAKELPARAM((x), (y)))
#endif
#ifndef HANDLE_WM_MBUTTONDOWN
#define HANDLE_WM_MBUTTONDOWN(hwnd, wParam, lParam, fn) ((fn)((hwnd), FALSE, (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_MBUTTONDOWN
#define FORWARD_WM_MBUTTONDOWN(hwnd, fDoubleClick, x, y, keyFlags, fn) (void)(fn)((hwnd), (fDoubleClick) ? WM_MBUTTONDBLCLK : WM_MBUTTONDOWN, (WPARAM)(UINT)(keyFlags), MAKELPARAM((x), (y)))
#endif
#ifndef HANDLE_WM_MBUTTONDBLCLK
#define HANDLE_WM_MBUTTONDBLCLK(hwnd, wParam, lParam, fn) ((fn)((hwnd), TRUE, (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef HANDLE_WM_MBUTTONUP
#define HANDLE_WM_MBUTTONUP(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_MBUTTONUP
#define FORWARD_WM_MBUTTONUP(hwnd, x, y, keyFlags, fn) (void)(fn)((hwnd), WM_MBUTTONUP, (WPARAM)(UINT)(keyFlags), MAKELPARAM((x), (y)))
#endif
#ifndef HANDLE_WM_MOUSEWHEEL
#define HANDLE_WM_MOUSEWHEEL(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (int)(short)HIWORD(wParam), (UINT)(short)LOWORD(wParam)), 0L)
#endif
#ifndef FORWARD_WM_MOUSEWHEEL
#define FORWARD_WM_MOUSEWHEEL(hwnd, xPos, yPos, zDelta, fwKeys, fn) (void)(fn)((hwnd), WM_MOUSEWHEEL, MAKEWPARAM((fwKeys),(zDelta)), MAKELPARAM((xPos),(yPos)))
#endif
#ifndef HANDLE_WM_NCMOUSEMOVE
#define HANDLE_WM_NCMOUSEMOVE(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_NCMOUSEMOVE
#define FORWARD_WM_NCMOUSEMOVE(hwnd, x, y, codeHitTest, fn) (void)(fn)((hwnd), WM_NCMOUSEMOVE, (WPARAM)(UINT)(codeHitTest), MAKELPARAM((x), (y)))
#endif
#ifndef HANDLE_WM_NCLBUTTONDOWN
#define HANDLE_WM_NCLBUTTONDOWN(hwnd, wParam, lParam, fn) ((fn)((hwnd), FALSE, (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_NCLBUTTONDOWN
#define FORWARD_WM_NCLBUTTONDOWN(hwnd, fDoubleClick, x, y, codeHitTest, fn) (void)(fn)((hwnd), (fDoubleClick) ? WM_NCLBUTTONDBLCLK : WM_NCLBUTTONDOWN, (WPARAM)(UINT)(codeHitTest), MAKELPARAM((x), (y)))
#endif
#ifndef HANDLE_WM_NCLBUTTONDBLCLK
#define HANDLE_WM_NCLBUTTONDBLCLK(hwnd, wParam, lParam, fn) ((fn)((hwnd), TRUE, (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef HANDLE_WM_NCLBUTTONUP
#define HANDLE_WM_NCLBUTTONUP(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_NCLBUTTONUP
#define FORWARD_WM_NCLBUTTONUP(hwnd, x, y, codeHitTest, fn) (void)(fn)((hwnd), WM_NCLBUTTONUP, (WPARAM)(UINT)(codeHitTest), MAKELPARAM((x), (y)))
#endif
#ifndef HANDLE_WM_NCRBUTTONDOWN
#define HANDLE_WM_NCRBUTTONDOWN(hwnd, wParam, lParam, fn) ((fn)((hwnd), FALSE, (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_NCRBUTTONDOWN
#define FORWARD_WM_NCRBUTTONDOWN(hwnd, fDoubleClick, x, y, codeHitTest, fn) (void)(fn)((hwnd), (fDoubleClick) ? WM_NCRBUTTONDBLCLK : WM_NCRBUTTONDOWN, (WPARAM)(UINT)(codeHitTest), MAKELPARAM((x), (y)) )
#endif
#ifndef HANDLE_WM_NCRBUTTONDBLCLK
#define HANDLE_WM_NCRBUTTONDBLCLK(hwnd, wParam, lParam, fn) ((fn)((hwnd), TRUE, (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef HANDLE_WM_NCRBUTTONUP
#define HANDLE_WM_NCRBUTTONUP(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_NCRBUTTONUP
#define FORWARD_WM_NCRBUTTONUP(hwnd, x, y, codeHitTest, fn) (void)(fn)((hwnd), WM_NCRBUTTONUP, (WPARAM)(UINT)(codeHitTest), MAKELPARAM((x), (y)) )
#endif
#ifndef HANDLE_WM_NCMBUTTONDOWN
#define HANDLE_WM_NCMBUTTONDOWN(hwnd, wParam, lParam, fn) ((fn)((hwnd), FALSE, (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_NCMBUTTONDOWN
#define FORWARD_WM_NCMBUTTONDOWN(hwnd, fDoubleClick, x, y, codeHitTest, fn) (void)(fn)((hwnd), (fDoubleClick) ? WM_NCMBUTTONDBLCLK : WM_NCMBUTTONDOWN, (WPARAM)(UINT)(codeHitTest), MAKELPARAM((x), (y)) )
#endif
#ifndef HANDLE_WM_NCMBUTTONDBLCLK
#define HANDLE_WM_NCMBUTTONDBLCLK(hwnd, wParam, lParam, fn) ((fn)((hwnd), TRUE, (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef HANDLE_WM_NCMBUTTONUP
#define HANDLE_WM_NCMBUTTONUP(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_NCMBUTTONUP
#define FORWARD_WM_NCMBUTTONUP(hwnd, x, y, codeHitTest, fn) (void)(fn)((hwnd), WM_NCMBUTTONUP, (WPARAM)(UINT)(codeHitTest), MAKELPARAM((x), (y)) )
#endif
#ifndef HANDLE_WM_MOUSEACTIVATE
#define HANDLE_WM_MOUSEACTIVATE(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(int)(fn)((hwnd), (HWND)(wParam), (UINT)LOWORD(lParam), (UINT)HIWORD(lParam))
#endif
#ifndef FORWARD_WM_MOUSEACTIVATE
#define FORWARD_WM_MOUSEACTIVATE(hwnd, hwndTopLevel, codeHitTest, msg, fn) (int)(DWORD)(fn)((hwnd), WM_MOUSEACTIVATE, (WPARAM)(HWND)(hwndTopLevel), MAKELPARAM((codeHitTest), (msg)))
#endif
#ifndef HANDLE_WM_CANCELMODE
#define HANDLE_WM_CANCELMODE(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_CANCELMODE
#define FORWARD_WM_CANCELMODE(hwnd, fn) (void)(fn)((hwnd), WM_CANCELMODE, 0L, 0L)
#endif
#ifndef HANDLE_WM_TIMER
#define HANDLE_WM_TIMER(hwnd, wParam, lParam, fn) ((fn)((hwnd), (UINT)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_TIMER
#define FORWARD_WM_TIMER(hwnd, id, fn) (void)(fn)((hwnd), WM_TIMER, (WPARAM)(UINT)(id), 0L)
#endif
#ifndef HANDLE_WM_INITMENU
#define HANDLE_WM_INITMENU(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HMENU)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_INITMENU
#define FORWARD_WM_INITMENU(hwnd, hMenu, fn) (void)(fn)((hwnd), WM_INITMENU, (WPARAM)(HMENU)(hMenu), 0L)
#endif
#ifndef HANDLE_WM_INITMENUPOPUP
#define HANDLE_WM_INITMENUPOPUP(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HMENU)(wParam), (UINT)LOWORD(lParam), (BOOL)HIWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_INITMENUPOPUP
#define FORWARD_WM_INITMENUPOPUP(hwnd, hMenu, item, fSystemMenu, fn) (void)(fn)((hwnd), WM_INITMENUPOPUP, (WPARAM)(HMENU)(hMenu), MAKELPARAM((item),(fSystemMenu)))
#endif
#ifndef HANDLE_WM_MENUSELECT
#define HANDLE_WM_MENUSELECT(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HMENU)(lParam), (HIWORD(wParam) & MF_POPUP) ? 0L : (int)(LOWORD(wParam)), (HIWORD(wParam) & MF_POPUP) ? GetSubMenu((HMENU)lParam, LOWORD(wParam)) : 0L, (UINT)(((short)HIWORD(wParam) == -1) ? 0xFFFFFFFF : HIWORD(wParam))), 0L)
#endif
#ifndef FORWARD_WM_MENUSELECT
#define FORWARD_WM_MENUSELECT(hwnd, hmenu, item, hmenuPopup, flags, fn) (void)(fn)((hwnd), WM_MENUSELECT, MAKEWPARAM((item), (flags)), (LPARAM)(HMENU)((hmenu) ? (hmenu) : (hmenuPopup)))
#endif
#ifndef HANDLE_WM_MENUCHAR
#define HANDLE_WM_MENUCHAR(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(fn)((hwnd), (UINT)(LOWORD(wParam)), (UINT)HIWORD(wParam), (HMENU)(lParam))
#endif
#ifndef FORWARD_WM_MENUCHAR
#define FORWARD_WM_MENUCHAR(hwnd, ch, flags, hmenu, fn) (DWORD)(fn)((hwnd), WM_MENUCHAR, MAKEWPARAM(flags, (WORD)(ch)), (LPARAM)(HMENU)(hmenu))
#endif
#ifndef HANDLE_WM_COMMAND
#define HANDLE_WM_COMMAND(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(LOWORD(wParam)), (HWND)(lParam), (UINT)HIWORD(wParam)), 0L)
#endif
#ifndef FORWARD_WM_COMMAND
#define FORWARD_WM_COMMAND(hwnd, id, hwndCtl, codeNotify, fn) (void)(fn)((hwnd), WM_COMMAND, MAKEWPARAM((UINT)(id),(UINT)(codeNotify)), (LPARAM)(HWND)(hwndCtl))
#endif
#ifndef HANDLE_WM_HSCROLL
#define HANDLE_WM_HSCROLL(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(lParam), (UINT)(LOWORD(wParam)), (int)(short)HIWORD(wParam)), 0L)
#endif
#ifndef FORWARD_WM_HSCROLL
#define FORWARD_WM_HSCROLL(hwnd, hwndCtl, code, pos, fn) (void)(fn)((hwnd), WM_HSCROLL, MAKEWPARAM((UINT)(int)(code),(UINT)(int)(pos)), (LPARAM)(HWND)(hwndCtl))
#endif
#ifndef HANDLE_WM_VSCROLL
#define HANDLE_WM_VSCROLL(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(lParam), (UINT)(LOWORD(wParam)), (int)(short)HIWORD(wParam)), 0L)
#endif
#ifndef FORWARD_WM_VSCROLL
#define FORWARD_WM_VSCROLL(hwnd, hwndCtl, code, pos, fn) (void)(fn)((hwnd), WM_VSCROLL, MAKEWPARAM((UINT)(int)(code), (UINT)(int)(pos)), (LPARAM)(HWND)(hwndCtl))
#endif
#ifndef HANDLE_WM_CUT
#define HANDLE_WM_CUT(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_CUT
#define FORWARD_WM_CUT(hwnd, fn) (void)(fn)((hwnd), WM_CUT, 0L, 0L)
#endif
#ifndef HANDLE_WM_COPY
#define HANDLE_WM_COPY(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_COPY
#define FORWARD_WM_COPY(hwnd, fn) (void)(fn)((hwnd), WM_COPY, 0L, 0L)
#endif
#ifndef HANDLE_WM_PASTE
#define HANDLE_WM_PASTE(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_PASTE
#define FORWARD_WM_PASTE(hwnd, fn) (void)(fn)((hwnd), WM_PASTE, 0L, 0L)
#endif
#ifndef HANDLE_WM_CLEAR
#define HANDLE_WM_CLEAR(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_CLEAR
#define FORWARD_WM_CLEAR(hwnd, fn) (void)(fn)((hwnd), WM_CLEAR, 0L, 0L)
#endif
#ifndef HANDLE_WM_UNDO
#define HANDLE_WM_UNDO(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_UNDO
#define FORWARD_WM_UNDO(hwnd, fn) (void)(fn)((hwnd), WM_UNDO, 0L, 0L)
#endif
#ifndef HANDLE_WM_RENDERFORMAT
#define HANDLE_WM_RENDERFORMAT(hwnd, wParam, lParam, fn) (LRESULT)(UINT_PTR)(HANDLE)(fn)((hwnd), (UINT)(wParam))
#endif
#ifndef FORWARD_WM_RENDERFORMAT
#define FORWARD_WM_RENDERFORMAT(hwnd, fmt, fn) (HANDLE)(UINT_PTR)(fn)((hwnd), WM_RENDERFORMAT, (WPARAM)(UINT)(fmt), 0L)
#endif
#ifndef HANDLE_WM_RENDERALLFORMATS
#define HANDLE_WM_RENDERALLFORMATS(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_RENDERALLFORMATS
#define FORWARD_WM_RENDERALLFORMATS(hwnd, fn) (void)(fn)((hwnd), WM_RENDERALLFORMATS, 0L, 0L)
#endif
#ifndef HANDLE_WM_DESTROYCLIPBOARD
#define HANDLE_WM_DESTROYCLIPBOARD(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_DESTROYCLIPBOARD
#define FORWARD_WM_DESTROYCLIPBOARD(hwnd, fn) (void)(fn)((hwnd), WM_DESTROYCLIPBOARD, 0L, 0L)
#endif
#ifndef HANDLE_WM_DRAWCLIPBOARD
#define HANDLE_WM_DRAWCLIPBOARD(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_DRAWCLIPBOARD
#define FORWARD_WM_DRAWCLIPBOARD(hwnd, fn) (void)(fn)((hwnd), WM_DRAWCLIPBOARD, 0L, 0L)
#endif
#ifndef HANDLE_WM_PAINTCLIPBOARD
#define HANDLE_WM_PAINTCLIPBOARD(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(wParam), (const LPPAINTSTRUCT)GlobalLock((HGLOBAL)(lParam))), GlobalUnlock((HGLOBAL)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_PAINTCLIPBOARD
#define FORWARD_WM_PAINTCLIPBOARD(hwnd, hwndCBViewer, lpPaintStruct, fn) (void)(fn)((hwnd), WM_PAINTCLIPBOARD, (WPARAM)(HWND)(hwndCBViewer), (LPARAM)(LPPAINTSTRUCT)(lpPaintStruct))
#endif
#ifndef HANDLE_WM_SIZECLIPBOARD
#define HANDLE_WM_SIZECLIPBOARD(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(wParam), (const LPRECT)GlobalLock((HGLOBAL)(lParam))), GlobalUnlock((HGLOBAL)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_SIZECLIPBOARD
#define FORWARD_WM_SIZECLIPBOARD(hwnd, hwndCBViewer, lprc, fn) (void)(fn)((hwnd), WM_SIZECLIPBOARD, (WPARAM)(HWND)(hwndCBViewer), (LPARAM)(LPRECT)(lprc))
#endif
#ifndef HANDLE_WM_VSCROLLCLIPBOARD
#define HANDLE_WM_VSCROLLCLIPBOARD(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(wParam), (UINT)LOWORD(lParam), (int)(short)HIWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_VSCROLLCLIPBOARD
#define FORWARD_WM_VSCROLLCLIPBOARD(hwnd, hwndCBViewer, code, pos, fn) (void)(fn)((hwnd), WM_VSCROLLCLIPBOARD, (WPARAM)(HWND)(hwndCBViewer), MAKELPARAM((code), (pos)))
#endif
#ifndef HANDLE_WM_HSCROLLCLIPBOARD
#define HANDLE_WM_HSCROLLCLIPBOARD(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(wParam), (UINT)LOWORD(lParam), (int)(short)HIWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_HSCROLLCLIPBOARD
#define FORWARD_WM_HSCROLLCLIPBOARD(hwnd, hwndCBViewer, code, pos, fn) (void)(fn)((hwnd), WM_HSCROLLCLIPBOARD, (WPARAM)(HWND)(hwndCBViewer), MAKELPARAM((code), (pos)))
#endif
#ifndef HANDLE_WM_ASKCBFORMATNAME
#define HANDLE_WM_ASKCBFORMATNAME(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(wParam), (LPTSTR)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_ASKCBFORMATNAME
#define FORWARD_WM_ASKCBFORMATNAME(hwnd, cchMax, rgchName, fn) (void)(fn)((hwnd), WM_ASKCBFORMATNAME, (WPARAM)(int)(cchMax), (LPARAM)(rgchName))
#endif
#ifndef HANDLE_WM_CHANGECBCHAIN
#define HANDLE_WM_CHANGECBCHAIN(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(wParam), (HWND)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_CHANGECBCHAIN
#define FORWARD_WM_CHANGECBCHAIN(hwnd, hwndRemove, hwndNext, fn) (void)(fn)((hwnd), WM_CHANGECBCHAIN, (WPARAM)(HWND)(hwndRemove), (LPARAM)(HWND)(hwndNext))
#endif
#ifndef HANDLE_WM_SETCURSOR
#define HANDLE_WM_SETCURSOR(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(BOOL)(fn)((hwnd), (HWND)(wParam), (UINT)LOWORD(lParam), (UINT)HIWORD(lParam))
#endif
#ifndef FORWARD_WM_SETCURSOR
#define FORWARD_WM_SETCURSOR(hwnd, hwndCursor, codeHitTest, msg, fn) (BOOL)(DWORD)(fn)((hwnd), WM_SETCURSOR, (WPARAM)(HWND)(hwndCursor), MAKELPARAM((codeHitTest), (msg)))
#endif
#ifndef HANDLE_WM_SYSCOMMAND
#define HANDLE_WM_SYSCOMMAND(hwnd, wParam, lParam, fn) ((fn)((hwnd), (UINT)(wParam), (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_SYSCOMMAND
#define FORWARD_WM_SYSCOMMAND(hwnd, cmd, x, y, fn) (void)(fn)((hwnd), WM_SYSCOMMAND, (WPARAM)(UINT)(cmd), MAKELPARAM((x), (y)))
#endif
#ifndef HANDLE_WM_MDICREATE
#define HANDLE_WM_MDICREATE(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(UINT)(fn)((hwnd), (LPMDICREATESTRUCT)(lParam))
#endif
#ifndef FORWARD_WM_MDICREATE
#define FORWARD_WM_MDICREATE(hwnd, lpmcs, fn) (HWND)(UINT)(DWORD)(fn)((hwnd), WM_MDICREATE, 0L, (LPARAM)(LPMDICREATESTRUCT)(lpmcs))
#endif
#ifndef HANDLE_WM_MDIDESTROY
#define HANDLE_WM_MDIDESTROY(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_MDIDESTROY
#define FORWARD_WM_MDIDESTROY(hwnd, hwndDestroy, fn) (void)(fn)((hwnd), WM_MDIDESTROY, (WPARAM)(hwndDestroy), 0L)
#endif
#ifndef HANDLE_WM_MDIACTIVATE
#define HANDLE_WM_MDIACTIVATE(hwnd, wParam, lParam, fn) ((fn)((hwnd), (BOOL)(lParam == (LPARAM)hwnd), (HWND)(lParam), (HWND)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_MDIACTIVATE
#define FORWARD_WM_MDIACTIVATE(hwnd, fActive, hwndActivate, hwndDeactivate, fn) (void)(fn)(hwnd, WM_MDIACTIVATE, (WPARAM)(hwndDeactivate), (LPARAM)(hwndActivate))
#endif
#ifndef HANDLE_WM_MDIRESTORE
#define HANDLE_WM_MDIRESTORE(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_MDIRESTORE
#define FORWARD_WM_MDIRESTORE(hwnd, hwndRestore, fn) (void)(fn)((hwnd), WM_MDIRESTORE, (WPARAM)(hwndRestore), 0L)
#endif
#ifndef HANDLE_WM_MDINEXT
#define HANDLE_WM_MDINEXT(hwnd, wParam, lParam, fn) (LRESULT)(HWND)(fn)((hwnd), (HWND)(wParam), (BOOL)lParam)
#endif
#ifndef FORWARD_WM_MDINEXT
#define FORWARD_WM_MDINEXT(hwnd, hwndCur, fPrev, fn) (HWND)(UINT_PTR)(fn)((hwnd), WM_MDINEXT, (WPARAM)(hwndCur), (LPARAM)(fPrev))
#endif
#ifndef HANDLE_WM_MDIMAXIMIZE
#define HANDLE_WM_MDIMAXIMIZE(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(wParam)), 0L)
#endif
#ifndef FORWARD_WM_MDIMAXIMIZE
#define FORWARD_WM_MDIMAXIMIZE(hwnd, hwndMaximize, fn) (void)(fn)((hwnd), WM_MDIMAXIMIZE, (WPARAM)(hwndMaximize), 0L)
#endif
#ifndef HANDLE_WM_MDITILE
#define HANDLE_WM_MDITILE(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(fn)((hwnd), (UINT)(wParam))
#endif
#ifndef FORWARD_WM_MDITILE
#define FORWARD_WM_MDITILE(hwnd, cmd, fn) (BOOL)(DWORD)(fn)((hwnd), WM_MDITILE, (WPARAM)(cmd), 0L)
#endif
#ifndef HANDLE_WM_MDICASCADE
#define HANDLE_WM_MDICASCADE(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(fn)((hwnd), (UINT)(wParam))
#endif
#ifndef FORWARD_WM_MDICASCADE
#define FORWARD_WM_MDICASCADE(hwnd, cmd, fn) (BOOL)(DWORD)(fn)((hwnd), WM_MDICASCADE, (WPARAM)(cmd), 0L)
#endif
#ifndef HANDLE_WM_MDIICONARRANGE
#define HANDLE_WM_MDIICONARRANGE(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_MDIICONARRANGE
#define FORWARD_WM_MDIICONARRANGE(hwnd, fn) (void)(fn)((hwnd), WM_MDIICONARRANGE, 0L, 0L)
#endif
#ifndef HANDLE_WM_MDIGETACTIVE
#define HANDLE_WM_MDIGETACTIVE(hwnd, wParam, lParam, fn) (LRESULT)(UINT_PTR)(fn)(hwnd)
#endif
#ifndef FORWARD_WM_MDIGETACTIVE
#define FORWARD_WM_MDIGETACTIVE(hwnd, fn) (HWND)(UINT_PTR)(fn)((hwnd), WM_MDIGETACTIVE, 0L, 0L)
#endif
#ifndef HANDLE_WM_MDISETMENU
#define HANDLE_WM_MDISETMENU(hwnd, wParam, lParam, fn) (LRESULT)(UINT_PTR)(fn)((hwnd), (BOOL)(wParam), (HMENU)(wParam), (HMENU)(lParam))
#endif
#ifndef FORWARD_WM_MDISETMENU
#define FORWARD_WM_MDISETMENU(hwnd, fRefresh, hmenuFrame, hmenuWindow, fn) (HMENU)(UINT_PTR)(fn)((hwnd), WM_MDISETMENU, (WPARAM)((fRefresh) ? (hmenuFrame) : 0), (LPARAM)(hmenuWindow))
#endif
#ifndef HANDLE_WM_CHILDACTIVATE
#define HANDLE_WM_CHILDACTIVATE(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_CHILDACTIVATE
#define FORWARD_WM_CHILDACTIVATE(hwnd, fn) (void)(fn)((hwnd), WM_CHILDACTIVATE, 0L, 0L)
#endif
#ifndef HANDLE_WM_INITDIALOG
#define HANDLE_WM_INITDIALOG(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(UINT)(BOOL)(fn)((hwnd), (HWND)(wParam), lParam)
#endif
#ifndef FORWARD_WM_INITDIALOG
#define FORWARD_WM_INITDIALOG(hwnd, hwndFocus, lParam, fn) (BOOL)(DWORD)(fn)((hwnd), WM_INITDIALOG, (WPARAM)(HWND)(hwndFocus), (lParam))
#endif
#ifndef HANDLE_WM_NEXTDLGCTL
#define HANDLE_WM_NEXTDLGCTL(hwnd, wParam, lParam, fn) (LRESULT)(UINT_PTR)(HWND)(fn)((hwnd), (HWND)(wParam), (BOOL)(lParam))
#endif
#ifndef FORWARD_WM_NEXTDLGCTL
#define FORWARD_WM_NEXTDLGCTL(hwnd, hwndSetFocus, fNext, fn) (HWND)(UINT_PTR)(fn)((hwnd), WM_NEXTDLGCTL, (WPARAM)(HWND)(hwndSetFocus), (LPARAM)(fNext))
#endif
#ifndef HANDLE_WM_PARENTNOTIFY
#define HANDLE_WM_PARENTNOTIFY(hwnd, wParam, lParam, fn) ((fn)((hwnd), (UINT)LOWORD(wParam), (HWND)(lParam), (UINT)HIWORD(wParam)), 0L)
#endif
#ifndef FORWARD_WM_PARENTNOTIFY
#define FORWARD_WM_PARENTNOTIFY(hwnd, msg, hwndChild, idChild, fn) (void)(fn)((hwnd), WM_PARENTNOTIFY, MAKEWPARAM(msg, idChild), (LPARAM)(hwndChild))
#endif
#ifndef HANDLE_WM_ENTERIDLE
#define HANDLE_WM_ENTERIDLE(hwnd, wParam, lParam, fn) ((fn)((hwnd), (UINT)(wParam), (HWND)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_ENTERIDLE
#define FORWARD_WM_ENTERIDLE(hwnd, source, hwndSource, fn) (void)(fn)((hwnd), WM_ENTERIDLE, (WPARAM)(UINT)(source), (LPARAM)(HWND)(hwndSource))
#endif
#ifndef HANDLE_WM_GETDLGCODE
#define HANDLE_WM_GETDLGCODE(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(UINT)(fn)(hwnd, (LPMSG)(lParam))
#endif
#ifndef FORWARD_WM_GETDLGCODE
#define FORWARD_WM_GETDLGCODE(hwnd, lpmsg, fn) (UINT)(DWORD)(fn)((hwnd), WM_GETDLGCODE, (lpmsg ? lpmsg->wParam : 0), (LPARAM)(LPMSG)(lpmsg))
#endif
#ifndef HANDLE_WM_CTLCOLORMSGBOX
#define HANDLE_WM_CTLCOLORMSGBOX(hwnd, wParam, lParam, fn) (LRESULT)(UINT_PTR)(HBRUSH)(fn)((hwnd), (HDC)(wParam), (HWND)(lParam), CTLCOLOR_MSGBOX)
#endif
#ifndef FORWARD_WM_CTLCOLORMSGBOX
#define FORWARD_WM_CTLCOLORMSGBOX(hwnd, hdc, hwndChild, fn) (HBRUSH)(UINT_PTR)(fn)((hwnd), WM_CTLCOLORMSGBOX, (WPARAM)(HDC)(hdc), (LPARAM)(HWND)(hwndChild))
#endif
#ifndef HANDLE_WM_CTLCOLOREDIT
#define HANDLE_WM_CTLCOLOREDIT(hwnd, wParam, lParam, fn) (LRESULT)(UINT_PTR)(HBRUSH)(fn)((hwnd), (HDC)(wParam), (HWND)(lParam), CTLCOLOR_EDIT)
#endif
#ifndef FORWARD_WM_CTLCOLOREDIT
#define FORWARD_WM_CTLCOLOREDIT(hwnd, hdc, hwndChild, fn) (HBRUSH)(UINT_PTR)(fn)((hwnd), WM_CTLCOLOREDIT, (WPARAM)(HDC)(hdc), (LPARAM)(HWND)(hwndChild))
#endif
#ifndef HANDLE_WM_CTLCOLORLISTBOX
#define HANDLE_WM_CTLCOLORLISTBOX(hwnd, wParam, lParam, fn) (LRESULT)(UINT_PTR)(HBRUSH)(fn)((hwnd), (HDC)(wParam), (HWND)(lParam), CTLCOLOR_LISTBOX)
#endif
#ifndef FORWARD_WM_CTLCOLORLISTBOX
#define FORWARD_WM_CTLCOLORLISTBOX(hwnd, hdc, hwndChild, fn) (HBRUSH)(UINT_PTR)(fn)((hwnd), WM_CTLCOLORLISTBOX, (WPARAM)(HDC)(hdc), (LPARAM)(HWND)(hwndChild))
#endif
#ifndef HANDLE_WM_CTLCOLORBTN
#define HANDLE_WM_CTLCOLORBTN(hwnd, wParam, lParam, fn) (LRESULT)(UINT_PTR)(HBRUSH)(fn)((hwnd), (HDC)(wParam), (HWND)(lParam), CTLCOLOR_BTN)
#endif
#ifndef FORWARD_WM_CTLCOLORBTN
#define FORWARD_WM_CTLCOLORBTN(hwnd, hdc, hwndChild, fn) (HBRUSH)(UINT_PTR)(fn)((hwnd), WM_CTLCOLORBTN, (WPARAM)(HDC)(hdc), (LPARAM)(HWND)(hwndChild))
#endif
#ifndef HANDLE_WM_CTLCOLORDLG
#define HANDLE_WM_CTLCOLORDLG(hwnd, wParam, lParam, fn) (LRESULT)(UINT_PTR)(HBRUSH)(fn)((hwnd), (HDC)(wParam), (HWND)(lParam), CTLCOLOR_DLG)
#endif
#ifndef FORWARD_WM_CTLCOLORDLG
#define FORWARD_WM_CTLCOLORDLG(hwnd, hdc, hwndChild, fn) (HBRUSH)(UINT_PTR)(fn)((hwnd), WM_CTLCOLORDLG, (WPARAM)(HDC)(hdc), (LPARAM)(HWND)(hwndChild))
#endif
#ifndef HANDLE_WM_CTLCOLORSCROLLBAR
#define HANDLE_WM_CTLCOLORSCROLLBAR(hwnd, wParam, lParam, fn) (LRESULT)(UINT_PTR)(HBRUSH)(fn)((hwnd), (HDC)(wParam), (HWND)(lParam), CTLCOLOR_SCROLLBAR)
#endif
#ifndef FORWARD_WM_CTLCOLORSCROLLBAR
#define FORWARD_WM_CTLCOLORSCROLLBAR(hwnd, hdc, hwndChild, fn) (HBRUSH)(UINT_PTR)(fn)((hwnd), WM_CTLCOLORSCROLLBAR, (WPARAM)(HDC)(hdc), (LPARAM)(HWND)(hwndChild))
#endif
#ifndef HANDLE_WM_CTLCOLORSTATIC
#define HANDLE_WM_CTLCOLORSTATIC(hwnd, wParam, lParam, fn) (LRESULT)(UINT_PTR)(HBRUSH)(fn)((hwnd), (HDC)(wParam), (HWND)(lParam), CTLCOLOR_STATIC)
#endif
#ifndef FORWARD_WM_CTLCOLORSTATIC
#define FORWARD_WM_CTLCOLORSTATIC(hwnd, hdc, hwndChild, fn) (HBRUSH)(UINT_PTR)(fn)((hwnd), WM_CTLCOLORSTATIC, (WPARAM)(HDC)(hdc), (LPARAM)(HWND)(hwndChild))
#endif
#ifndef HANDLE_WM_SETFONT
#define HANDLE_WM_SETFONT(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HFONT)(wParam), (BOOL)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_SETFONT
#define FORWARD_WM_SETFONT(hwnd, hfont, fRedraw, fn) (void)(fn)((hwnd), WM_SETFONT, (WPARAM)(HFONT)(hfont), (LPARAM)(BOOL)(fRedraw))
#endif
#ifndef HANDLE_WM_GETFONT
#define HANDLE_WM_GETFONT(hwnd, wParam, lParam, fn) (LRESULT)(UINT_PTR)(HFONT)(fn)(hwnd)
#endif
#ifndef FORWARD_WM_GETFONT
#define FORWARD_WM_GETFONT(hwnd, fn) (HFONT)(UINT_PTR)(fn)((hwnd), WM_GETFONT, 0L, 0L)
#endif
#ifndef HANDLE_WM_DRAWITEM
#define HANDLE_WM_DRAWITEM(hwnd, wParam, lParam, fn) ((fn)((hwnd), (const DRAWITEMSTRUCT *)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_DRAWITEM
#define FORWARD_WM_DRAWITEM(hwnd, lpDrawItem, fn) (void)(fn)((hwnd), WM_DRAWITEM, (WPARAM)(((const DRAWITEMSTRUCT *)lpDrawItem)->CtlID), (LPARAM)(const DRAWITEMSTRUCT *)(lpDrawItem))
#endif
#ifndef HANDLE_WM_MEASUREITEM
#define HANDLE_WM_MEASUREITEM(hwnd, wParam, lParam, fn) ((fn)((hwnd), (MEASUREITEMSTRUCT *)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_MEASUREITEM
#define FORWARD_WM_MEASUREITEM(hwnd, lpMeasureItem, fn) (void)(fn)((hwnd), WM_MEASUREITEM, (WPARAM)(((MEASUREITEMSTRUCT *)lpMeasureItem)->CtlID), (LPARAM)(MEASUREITEMSTRUCT *)(lpMeasureItem))
#endif
#ifndef HANDLE_WM_DELETEITEM
#define HANDLE_WM_DELETEITEM(hwnd, wParam, lParam, fn) ((fn)((hwnd), (const DELETEITEMSTRUCT *)(lParam)), 0L)
#endif
#ifndef FORWARD_WM_DELETEITEM
#define FORWARD_WM_DELETEITEM(hwnd, lpDeleteItem, fn) (void)(fn)((hwnd), WM_DELETEITEM, (WPARAM)(((const DELETEITEMSTRUCT *)(lpDeleteItem))->CtlID), (LPARAM)(const DELETEITEMSTRUCT *)(lpDeleteItem))
#endif
#ifndef HANDLE_WM_COMPAREITEM
#define HANDLE_WM_COMPAREITEM(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(int)(fn)((hwnd), (const COMPAREITEMSTRUCT *)(lParam))
#endif
#ifndef FORWARD_WM_COMPAREITEM
#define FORWARD_WM_COMPAREITEM(hwnd, lpCompareItem, fn) (int)(DWORD)(fn)((hwnd), WM_COMPAREITEM, (WPARAM)(((const COMPAREITEMSTRUCT *)(lpCompareItem))->CtlID), (LPARAM)(const COMPAREITEMSTRUCT *)(lpCompareItem))
#endif
#ifndef HANDLE_WM_VKEYTOITEM
#define HANDLE_WM_VKEYTOITEM(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(int)(fn)((hwnd), (UINT)LOWORD(wParam), (HWND)(lParam), (int)(short)HIWORD(wParam))
#endif
#ifndef FORWARD_WM_VKEYTOITEM
#define FORWARD_WM_VKEYTOITEM(hwnd, vk, hwndListBox, iCaret, fn) (int)(DWORD)(fn)((hwnd), WM_VKEYTOITEM, MAKEWPARAM((vk), (iCaret)), (LPARAM)(hwndListBox))
#endif
#ifndef HANDLE_WM_CHARTOITEM
#define HANDLE_WM_CHARTOITEM(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(int)(fn)((hwnd), (UINT)LOWORD(wParam), (HWND)(lParam), (int)(short)HIWORD(wParam))
#endif
#ifndef FORWARD_WM_CHARTOITEM
#define FORWARD_WM_CHARTOITEM(hwnd, ch, hwndListBox, iCaret, fn) (int)(DWORD)(fn)((hwnd), WM_CHARTOITEM, MAKEWPARAM((UINT)(ch), (UINT)(iCaret)), (LPARAM)(hwndListBox))
#endif
#ifndef HANDLE_WM_QUEUESYNC
#define HANDLE_WM_QUEUESYNC(hwnd, wParam, lParam, fn) ((fn)(hwnd), 0L)
#endif
#ifndef FORWARD_WM_QUEUESYNC
#define FORWARD_WM_QUEUESYNC(hwnd, fn) (void)(fn)((hwnd), WM_QUEUESYNC, 0L, 0L)
#endif
#ifndef HANDLE_WM_COMMNOTIFY
#define HANDLE_WM_COMMNOTIFY(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(wParam), (UINT)LOWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_COMMNOTIFY
#define FORWARD_WM_COMMNOTIFY(hwnd, cid, flags, fn) (void)(fn)((hwnd), WM_COMMNOTIFY, (WPARAM)(cid), MAKELPARAM((flags), 0))
#endif
#ifndef HANDLE_WM_DISPLAYCHANGE
#define HANDLE_WM_DISPLAYCHANGE(hwnd, wParam, lParam, fn) ((fn)((hwnd), (UINT)(wParam), (UINT)LOWORD(lParam), (UINT)HIWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_DISPLAYCHANGE
#define FORWARD_WM_DISPLAYCHANGE(hwnd, bitsPerPixel, cxScreen, cyScreen, fn) (void)(fn)((hwnd), WM_DISPLAYCHANGE, (WPARAM)(UINT)(bitsPerPixel), (LPARAM)MAKELPARAM((UINT)(cxScreen), (UINT)(cyScreen)))
#endif
#ifndef HANDLE_WM_DEVICECHANGE
#define HANDLE_WM_DEVICECHANGE(hwnd, wParam, lParam, fn) (LRESULT)(DWORD)(BOOL)(fn)((hwnd), (UINT)(wParam), (DWORD)(lParam))
#endif
#ifndef FORWARD_WM_DEVICECHANGE
#define FORWARD_WM_DEVICECHANGE(hwnd, uEvent, dwEventData, fn) (BOOL)(DWORD)(fn)((hwnd), WM_DEVICECHANGE, (WPARAM)(UINT)(uEvent), (LPARAM)(DWORD)(dwEventData))
#endif
#ifndef HANDLE_WM_CONTEXTMENU
#define HANDLE_WM_CONTEXTMENU(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(wParam), (int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_CONTEXTMENU
#define FORWARD_WM_CONTEXTMENU(hwnd, hwndContext, xPos, yPos, fn) (void)(fn)((hwnd), WM_CONTEXTMENU, (WPARAM)(HWND)(hwndContext), MAKELPARAM((UINT)(xPos), (UINT)(yPos)))
#endif
#ifndef HANDLE_WM_COPYDATA
#define HANDLE_WM_COPYDATA(hwnd, wParam, lParam, fn) ((fn)((hwnd), (HWND)(wParam), (PCOPYDATASTRUCT)lParam), 0L)
#endif
#ifndef FORWARD_WM_COPYDATA
#define FORWARD_WM_COPYDATA(hwnd, hwndFrom, pcds, fn) (BOOL)(UINT)(DWORD)(fn)((hwnd), WM_COPYDATA, (WPARAM)(hwndFrom), (LPARAM)(pcds))
#endif
#ifndef HANDLE_WM_HOTKEY
#define HANDLE_WM_HOTKEY(hwnd, wParam, lParam, fn) ((fn)((hwnd), (int)(wParam), (UINT)LOWORD(lParam), (UINT)HIWORD(lParam)), 0L)
#endif
#ifndef FORWARD_WM_HOTKEY
#define FORWARD_WM_HOTKEY(hwnd, idHotKey, fuModifiers, vk, fn) (void)(fn)((hwnd), WM_HOTKEY, (WPARAM)(idHotKey), MAKELPARAM((fuModifiers), (vk)))
#endif
#ifndef Static_Enable
#define Static_Enable(hwndCtl, fEnable) EnableWindow((hwndCtl), (fEnable))
#endif
#ifndef Static_GetText
#define Static_GetText(hwndCtl, lpch, cchMax) GetWindowText((hwndCtl), (lpch), (cchMax))
#endif
#ifndef Static_GetTextLength
#define Static_GetTextLength(hwndCtl) GetWindowTextLength(hwndCtl)
#endif
#ifndef Static_SetText
#define Static_SetText(hwndCtl, lpsz) SetWindowText((hwndCtl), (lpsz))
#endif
#ifndef Static_SetIcon
#define Static_SetIcon(hwndCtl, hIcon) ((HICON)(UINT_PTR)SNDMSG((hwndCtl), STM_SETICON, (WPARAM)(HICON)(hIcon), 0L))
#endif
#ifndef Static_GetIcon
#define Static_GetIcon(hwndCtl, hIcon) ((HICON)(UINT_PTR)SNDMSG((hwndCtl), STM_GETICON, 0L, 0L))
#endif
#ifndef Button_Enable
#define Button_Enable(hwndCtl, fEnable) EnableWindow((hwndCtl), (fEnable))
#endif
#ifndef Button_GetText
#define Button_GetText(hwndCtl, lpch, cchMax) GetWindowText((hwndCtl), (lpch), (cchMax))
#endif
#ifndef Button_GetTextLength
#define Button_GetTextLength(hwndCtl) GetWindowTextLength(hwndCtl)
#endif
#ifndef Button_SetText
#define Button_SetText(hwndCtl, lpsz) SetWindowText((hwndCtl), (lpsz))
#endif
#ifndef Button_GetCheck
#define Button_GetCheck(hwndCtl) ((int)(DWORD)SNDMSG((hwndCtl), BM_GETCHECK, 0L, 0L))
#endif
#ifndef Button_SetCheck
#define Button_SetCheck(hwndCtl, check) ((void)SNDMSG((hwndCtl), BM_SETCHECK, (WPARAM)(int)(check), 0L))
#endif
#ifndef Button_GetState
#define Button_GetState(hwndCtl) ((int)(DWORD)SNDMSG((hwndCtl), BM_GETSTATE, 0L, 0L))
#endif
#ifndef Button_SetState
#define Button_SetState(hwndCtl, state) ((UINT)(DWORD)SNDMSG((hwndCtl), BM_SETSTATE, (WPARAM)(int)(state), 0L))
#endif
#ifndef Button_SetStyle
#define Button_SetStyle(hwndCtl, style, fRedraw) ((void)SNDMSG((hwndCtl), BM_SETSTYLE, (WPARAM)LOWORD(style), MAKELPARAM(((fRedraw) ? TRUE : FALSE), 0)))
#endif
#ifndef Edit_Enable
#define Edit_Enable(hwndCtl, fEnable) EnableWindow((hwndCtl), (fEnable))
#endif
#ifndef Edit_GetText
#define Edit_GetText(hwndCtl, lpch, cchMax) GetWindowText((hwndCtl), (lpch), (cchMax))
#endif
#ifndef Edit_GetTextLength
#define Edit_GetTextLength(hwndCtl) GetWindowTextLength(hwndCtl)
#endif
#ifndef Edit_SetText
#define Edit_SetText(hwndCtl, lpsz) SetWindowText((hwndCtl), (lpsz))
#endif
#ifndef Edit_LimitText
#define Edit_LimitText(hwndCtl, cchMax) ((void)SNDMSG((hwndCtl), EM_LIMITTEXT, (WPARAM)(cchMax), 0L))
#endif
#ifndef Edit_GetLineCount
#define Edit_GetLineCount(hwndCtl) ((int)(DWORD)SNDMSG((hwndCtl), EM_GETLINECOUNT, 0L, 0L))
#endif
#ifndef Edit_GetLine
#define Edit_GetLine(hwndCtl, line, lpch, cchMax) ((*((int *)(lpch)) = (cchMax)), ((int)(DWORD)SNDMSG((hwndCtl), EM_GETLINE, (WPARAM)(int)(line), (LPARAM)(LPTSTR)(lpch))))
#endif
#ifndef Edit_GetRect
#define Edit_GetRect(hwndCtl, lprc) ((void)SNDMSG((hwndCtl), EM_GETRECT, 0L, (LPARAM)(RECT *)(lprc)))
#endif
#ifndef Edit_SetRect
#define Edit_SetRect(hwndCtl, lprc) ((void)SNDMSG((hwndCtl), EM_SETRECT, 0L, (LPARAM)(const RECT *)(lprc)))
#endif
#ifndef Edit_SetRectNoPaint
#define Edit_SetRectNoPaint(hwndCtl, lprc) ((void)SNDMSG((hwndCtl), EM_SETRECTNP, 0L, (LPARAM)(const RECT *)(lprc)))
#endif
#ifndef Edit_GetSel
#define Edit_GetSel(hwndCtl) ((DWORD)SNDMSG((hwndCtl), EM_GETSEL, 0L, 0L))
#endif
#ifndef Edit_SetSel
#define Edit_SetSel(hwndCtl, ichStart, ichEnd) ((void)SNDMSG((hwndCtl), EM_SETSEL, (ichStart), (ichEnd)))
#endif
#ifndef Edit_ReplaceSel
#define Edit_ReplaceSel(hwndCtl, lpszReplace) ((void)SNDMSG((hwndCtl), EM_REPLACESEL, 0L, (LPARAM)(LPCTSTR)(lpszReplace)))
#endif
#ifndef Edit_GetModify
#define Edit_GetModify(hwndCtl) ((BOOL)(DWORD)SNDMSG((hwndCtl), EM_GETMODIFY, 0L, 0L))
#endif
#ifndef Edit_SetModify
#define Edit_SetModify(hwndCtl, fModified) ((void)SNDMSG((hwndCtl), EM_SETMODIFY, (WPARAM)(UINT)(fModified), 0L))
#endif
#ifndef Edit_ScrollCaret
#define Edit_ScrollCaret(hwndCtl) ((BOOL)(DWORD)SNDMSG((hwndCtl), EM_SCROLLCARET, 0, 0L))
#endif
#ifndef Edit_LineFromChar
#define Edit_LineFromChar(hwndCtl, ich) ((int)(DWORD)SNDMSG((hwndCtl), EM_LINEFROMCHAR, (WPARAM)(int)(ich), 0L))
#endif
#ifndef Edit_LineIndex
#define Edit_LineIndex(hwndCtl, line) ((int)(DWORD)SNDMSG((hwndCtl), EM_LINEINDEX, (WPARAM)(int)(line), 0L))
#endif
#ifndef Edit_LineLength
#define Edit_LineLength(hwndCtl, line) ((int)(DWORD)SNDMSG((hwndCtl), EM_LINELENGTH, (WPARAM)(int)(line), 0L))
#endif
#ifndef Edit_Scroll
#define Edit_Scroll(hwndCtl, dv, dh) ((void)SNDMSG((hwndCtl), EM_LINESCROLL, (WPARAM)(dh), (LPARAM)(dv)))
#endif
#ifndef Edit_CanUndo
#define Edit_CanUndo(hwndCtl) ((BOOL)(DWORD)SNDMSG((hwndCtl), EM_CANUNDO, 0L, 0L))
#endif
#ifndef Edit_Undo
#define Edit_Undo(hwndCtl) ((BOOL)(DWORD)SNDMSG((hwndCtl), EM_UNDO, 0L, 0L))
#endif
#ifndef Edit_EmptyUndoBuffer
#define Edit_EmptyUndoBuffer(hwndCtl) ((void)SNDMSG((hwndCtl), EM_EMPTYUNDOBUFFER, 0L, 0L))
#endif
#ifndef Edit_SetPasswordChar
#define Edit_SetPasswordChar(hwndCtl, ch) ((void)SNDMSG((hwndCtl), EM_SETPASSWORDCHAR, (WPARAM)(UINT)(ch), 0L))
#endif
#ifndef Edit_SetTabStops
#define Edit_SetTabStops(hwndCtl, cTabs, lpTabs) ((void)SNDMSG((hwndCtl), EM_SETTABSTOPS, (WPARAM)(int)(cTabs), (LPARAM)(const int *)(lpTabs)))
#endif
#ifndef Edit_FmtLines
#define Edit_FmtLines(hwndCtl, fAddEOL) ((BOOL)(DWORD)SNDMSG((hwndCtl), EM_FMTLINES, (WPARAM)(BOOL)(fAddEOL), 0L))
#endif
#ifndef Edit_GetHandle
#define Edit_GetHandle(hwndCtl) ((HLOCAL)(UINT_PTR)SNDMSG((hwndCtl), EM_GETHANDLE, 0L, 0L))
#endif
#ifndef Edit_SetHandle
#define Edit_SetHandle(hwndCtl, h) ((void)SNDMSG((hwndCtl), EM_SETHANDLE, (WPARAM)(UINT_PTR)(HLOCAL)(h), 0L))
#endif
#ifndef Edit_GetFirstVisibleLine
#define Edit_GetFirstVisibleLine(hwndCtl) ((int)(DWORD)SNDMSG((hwndCtl), EM_GETFIRSTVISIBLELINE, 0L, 0L))
#endif
#ifndef Edit_SetReadOnly
#define Edit_SetReadOnly(hwndCtl, fReadOnly) ((BOOL)(DWORD)SNDMSG((hwndCtl), EM_SETREADONLY, (WPARAM)(BOOL)(fReadOnly), 0L))
#endif
#ifndef Edit_GetPasswordChar
#define Edit_GetPasswordChar(hwndCtl) ((TCHAR)(DWORD)SNDMSG((hwndCtl), EM_GETPASSWORDCHAR, 0L, 0L))
#endif
#ifndef Edit_SetWordBreakProc
#define Edit_SetWordBreakProc(hwndCtl, lpfnWordBreak) ((void)SNDMSG((hwndCtl), EM_SETWORDBREAKPROC, 0L, (LPARAM)(EDITWORDBREAKPROC)(lpfnWordBreak)))
#endif
#ifndef Edit_GetWordBreakProc
#define Edit_GetWordBreakProc(hwndCtl) ((EDITWORDBREAKPROC)SNDMSG((hwndCtl), EM_GETWORDBREAKPROC, 0L, 0L))
#endif
#ifndef ScrollBar_Enable
#define ScrollBar_Enable(hwndCtl, flags) EnableScrollBar((hwndCtl), SB_CTL, (flags))
#endif
#ifndef ScrollBar_Show
#define ScrollBar_Show(hwndCtl, fShow) ShowWindow((hwndCtl), (fShow) ? SW_SHOWNORMAL : SW_HIDE)
#endif
#ifndef ScrollBar_SetPos
#define ScrollBar_SetPos(hwndCtl, pos, fRedraw) SetScrollPos((hwndCtl), SB_CTL, (pos), (fRedraw))
#endif
#ifndef ScrollBar_GetPos
#define ScrollBar_GetPos(hwndCtl) GetScrollPos((hwndCtl), SB_CTL)
#endif
#ifndef ScrollBar_SetRange
#define ScrollBar_SetRange(hwndCtl, posMin, posMax, fRedraw) SetScrollRange((hwndCtl), SB_CTL, (posMin), (posMax), (fRedraw))
#endif
#ifndef ScrollBar_GetRange
#define ScrollBar_GetRange(hwndCtl, lpposMin, lpposMax) GetScrollRange((hwndCtl), SB_CTL, (lpposMin), (lpposMax))
#endif
#ifndef ListBox_Enable
#define ListBox_Enable(hwndCtl, fEnable) EnableWindow((hwndCtl), (fEnable))
#endif
#ifndef ListBox_GetCount
#define ListBox_GetCount(hwndCtl) ((int)(DWORD)SNDMSG((hwndCtl), LB_GETCOUNT, 0L, 0L))
#endif
#ifndef ListBox_ResetContent
#define ListBox_ResetContent(hwndCtl) ((BOOL)(DWORD)SNDMSG((hwndCtl), LB_RESETCONTENT, 0L, 0L))
#endif
#ifndef ListBox_AddString
#define ListBox_AddString(hwndCtl, lpsz) ((int)(DWORD)SNDMSG((hwndCtl), LB_ADDSTRING, 0L, (LPARAM)(LPCTSTR)(lpsz)))
#endif
#ifndef ListBox_InsertString
#define ListBox_InsertString(hwndCtl, index, lpsz) ((int)(DWORD)SNDMSG((hwndCtl), LB_INSERTSTRING, (WPARAM)(int)(index), (LPARAM)(LPCTSTR)(lpsz)))
#endif
#ifndef ListBox_AddItemData
#define ListBox_AddItemData(hwndCtl, data) ((int)(DWORD)SNDMSG((hwndCtl), LB_ADDSTRING, 0L, (LPARAM)(data)))
#endif
#ifndef ListBox_InsertItemData
#define ListBox_InsertItemData(hwndCtl, index, data) ((int)(DWORD)SNDMSG((hwndCtl), LB_INSERTSTRING, (WPARAM)(int)(index), (LPARAM)(data)))
#endif
#ifndef ListBox_DeleteString
#define ListBox_DeleteString(hwndCtl, index) ((int)(DWORD)SNDMSG((hwndCtl), LB_DELETESTRING, (WPARAM)(int)(index), 0L))
#endif
#ifndef ListBox_GetTextLen
#define ListBox_GetTextLen(hwndCtl, index) ((int)(DWORD)SNDMSG((hwndCtl), LB_GETTEXTLEN, (WPARAM)(int)(index), 0L))
#endif
#ifndef ListBox_GetText
#define ListBox_GetText(hwndCtl, index, lpszBuffer) ((int)(DWORD)SNDMSG((hwndCtl), LB_GETTEXT, (WPARAM)(int)(index), (LPARAM)(LPCTSTR)(lpszBuffer)))
#endif
#ifndef ListBox_GetItemData
#define ListBox_GetItemData(hwndCtl, index) ((LRESULT)(ULONG_PTR)SNDMSG((hwndCtl), LB_GETITEMDATA, (WPARAM)(int)(index), 0L))
#endif
#ifndef ListBox_SetItemData
#define ListBox_SetItemData(hwndCtl, index, data) ((int)(DWORD)SNDMSG((hwndCtl), LB_SETITEMDATA, (WPARAM)(int)(index), (LPARAM)(data)))
#endif
#ifndef ListBox_FindString
#define ListBox_FindString(hwndCtl, indexStart, lpszFind) ((int)(DWORD)SNDMSG((hwndCtl), LB_FINDSTRING, (WPARAM)(int)(indexStart), (LPARAM)(LPCTSTR)(lpszFind)))
#endif
#ifndef ListBox_FindItemData
#define ListBox_FindItemData(hwndCtl, indexStart, data) ((int)(DWORD)SNDMSG((hwndCtl), LB_FINDSTRING, (WPARAM)(int)(indexStart), (LPARAM)(data)))
#endif
#ifndef ListBox_SetSel
#define ListBox_SetSel(hwndCtl, fSelect, index) ((int)(DWORD)SNDMSG((hwndCtl), LB_SETSEL, (WPARAM)(BOOL)(fSelect), (LPARAM)(index)))
#endif
#ifndef ListBox_SelItemRange
#define ListBox_SelItemRange(hwndCtl, fSelect, first, last) ((int)(DWORD)SNDMSG((hwndCtl), LB_SELITEMRANGE, (WPARAM)(BOOL)(fSelect), MAKELPARAM((first), (last))))
#endif
#ifndef ListBox_GetCurSel
#define ListBox_GetCurSel(hwndCtl) ((int)(DWORD)SNDMSG((hwndCtl), LB_GETCURSEL, 0L, 0L))
#endif
#ifndef ListBox_SetCurSel
#define ListBox_SetCurSel(hwndCtl, index) ((int)(DWORD)SNDMSG((hwndCtl), LB_SETCURSEL, (WPARAM)(int)(index), 0L))
#endif
#ifndef ListBox_SelectString
#define ListBox_SelectString(hwndCtl, indexStart, lpszFind) ((int)(DWORD)SNDMSG((hwndCtl), LB_SELECTSTRING, (WPARAM)(int)(indexStart), (LPARAM)(LPCTSTR)(lpszFind)))
#endif
#ifndef ListBox_SelectItemData
#define ListBox_SelectItemData(hwndCtl, indexStart, data) ((int)(DWORD)SNDMSG((hwndCtl), LB_SELECTSTRING, (WPARAM)(int)(indexStart), (LPARAM)(data)))
#endif
#ifndef ListBox_GetSel
#define ListBox_GetSel(hwndCtl, index) ((int)(DWORD)SNDMSG((hwndCtl), LB_GETSEL, (WPARAM)(int)(index), 0L))
#endif
#ifndef ListBox_GetSelCount
#define ListBox_GetSelCount(hwndCtl) ((int)(DWORD)SNDMSG((hwndCtl), LB_GETSELCOUNT, 0L, 0L))
#endif
#ifndef ListBox_GetTopIndex
#define ListBox_GetTopIndex(hwndCtl) ((int)(DWORD)SNDMSG((hwndCtl), LB_GETTOPINDEX, 0L, 0L))
#endif
#ifndef ListBox_GetSelItems
#define ListBox_GetSelItems(hwndCtl, cItems, lpItems) ((int)(DWORD)SNDMSG((hwndCtl), LB_GETSELITEMS, (WPARAM)(int)(cItems), (LPARAM)(int *)(lpItems)))
#endif
#ifndef ListBox_SetTopIndex
#define ListBox_SetTopIndex(hwndCtl, indexTop) ((int)(DWORD)SNDMSG((hwndCtl), LB_SETTOPINDEX, (WPARAM)(int)(indexTop), 0L))
#endif
#ifndef ListBox_SetColumnWidth
#define ListBox_SetColumnWidth(hwndCtl, cxColumn) ((void)SNDMSG((hwndCtl), LB_SETCOLUMNWIDTH, (WPARAM)(int)(cxColumn), 0L))
#endif
#ifndef ListBox_GetHorizontalExtent
#define ListBox_GetHorizontalExtent(hwndCtl) ((int)(DWORD)SNDMSG((hwndCtl), LB_GETHORIZONTALEXTENT, 0L, 0L))
#endif
#ifndef ListBox_SetHorizontalExtent
#define ListBox_SetHorizontalExtent(hwndCtl, cxExtent) ((void)SNDMSG((hwndCtl), LB_SETHORIZONTALEXTENT, (WPARAM)(int)(cxExtent), 0L))
#endif
#ifndef ListBox_SetTabStops
#define ListBox_SetTabStops(hwndCtl, cTabs, lpTabs) ((BOOL)(DWORD)SNDMSG((hwndCtl), LB_SETTABSTOPS, (WPARAM)(int)(cTabs), (LPARAM)(int *)(lpTabs)))
#endif
#ifndef ListBox_GetItemRect
#define ListBox_GetItemRect(hwndCtl, index, lprc) ((int)(DWORD)SNDMSG((hwndCtl), LB_GETITEMRECT, (WPARAM)(int)(index), (LPARAM)(RECT *)(lprc)))
#endif
#ifndef ListBox_SetCaretIndex
#define ListBox_SetCaretIndex(hwndCtl, index) ((int)(DWORD)SNDMSG((hwndCtl), LB_SETCARETINDEX, (WPARAM)(int)(index), 0L))
#endif
#ifndef ListBox_GetCaretIndex
#define ListBox_GetCaretIndex(hwndCtl) ((int)(DWORD)SNDMSG((hwndCtl), LB_GETCARETINDEX, 0L, 0L))
#endif
#ifndef ListBox_FindStringExact
#define ListBox_FindStringExact(hwndCtl, indexStart, lpszFind) ((int)(DWORD)SNDMSG((hwndCtl), LB_FINDSTRINGEXACT, (WPARAM)(int)(indexStart), (LPARAM)(LPCTSTR)(lpszFind)))
#endif
#ifndef ListBox_SetItemHeight
#define ListBox_SetItemHeight(hwndCtl, index, cy) ((int)(DWORD)SNDMSG((hwndCtl), LB_SETITEMHEIGHT, (WPARAM)(int)(index), MAKELPARAM((cy), 0)))
#endif
#ifndef ListBox_GetItemHeight
#define ListBox_GetItemHeight(hwndCtl, index) ((int)(DWORD)SNDMSG((hwndCtl), LB_GETITEMHEIGHT, (WPARAM)(int)(index), 0L))
#endif
#ifndef ListBox_Dir
#define ListBox_Dir(hwndCtl, attrs, lpszFileSpec) ((int)(DWORD)SNDMSG((hwndCtl), LB_DIR, (WPARAM)(UINT)(attrs), (LPARAM)(LPCTSTR)(lpszFileSpec)))
#endif
#ifndef ComboBox_Enable
#define ComboBox_Enable(hwndCtl, fEnable) EnableWindow((hwndCtl), (fEnable))
#endif
#ifndef ComboBox_GetText
#define ComboBox_GetText(hwndCtl, lpch, cchMax) GetWindowText((hwndCtl), (lpch), (cchMax))
#endif
#ifndef ComboBox_GetTextLength
#define ComboBox_GetTextLength(hwndCtl) GetWindowTextLength(hwndCtl)
#endif
#ifndef ComboBox_SetText
#define ComboBox_SetText(hwndCtl, lpsz) SetWindowText((hwndCtl), (lpsz))
#endif
#ifndef ComboBox_LimitText
#define ComboBox_LimitText(hwndCtl, cchLimit) ((int)(DWORD)SNDMSG((hwndCtl), CB_LIMITTEXT, (WPARAM)(int)(cchLimit), 0L))
#endif
#ifndef ComboBox_GetEditSel
#define ComboBox_GetEditSel(hwndCtl) ((DWORD)SNDMSG((hwndCtl), CB_GETEDITSEL, 0L, 0L))
#endif
#ifndef ComboBox_SetEditSel
#define ComboBox_SetEditSel(hwndCtl, ichStart, ichEnd) ((int)(DWORD)SNDMSG((hwndCtl), CB_SETEDITSEL, 0L, MAKELPARAM((ichStart), (ichEnd))))
#endif
#ifndef ComboBox_GetCount
#define ComboBox_GetCount(hwndCtl) ((int)(DWORD)SNDMSG((hwndCtl), CB_GETCOUNT, 0L, 0L))
#endif
#ifndef ComboBox_ResetContent
#define ComboBox_ResetContent(hwndCtl) ((int)(DWORD)SNDMSG((hwndCtl), CB_RESETCONTENT, 0L, 0L))
#endif
#ifndef ComboBox_AddString
#define ComboBox_AddString(hwndCtl, lpsz) ((int)(DWORD)SNDMSG((hwndCtl), CB_ADDSTRING, 0L, (LPARAM)(LPCTSTR)(lpsz)))
#endif
#ifndef ComboBox_InsertString
#define ComboBox_InsertString(hwndCtl, index, lpsz) ((int)(DWORD)SNDMSG((hwndCtl), CB_INSERTSTRING, (WPARAM)(int)(index), (LPARAM)(LPCTSTR)(lpsz)))
#endif
#ifndef ComboBox_AddItemData
#define ComboBox_AddItemData(hwndCtl, data) ((int)(DWORD)SNDMSG((hwndCtl), CB_ADDSTRING, 0L, (LPARAM)(data)))
#endif
#ifndef ComboBox_InsertItemData
#define ComboBox_InsertItemData(hwndCtl, index, data) ((int)(DWORD)SNDMSG((hwndCtl), CB_INSERTSTRING, (WPARAM)(int)(index), (LPARAM)(data)))
#endif
#ifndef ComboBox_DeleteString
#define ComboBox_DeleteString(hwndCtl, index) ((int)(DWORD)SNDMSG((hwndCtl), CB_DELETESTRING, (WPARAM)(int)(index), 0L))
#endif
#ifndef ComboBox_GetLBTextLen
#define ComboBox_GetLBTextLen(hwndCtl, index) ((int)(DWORD)SNDMSG((hwndCtl), CB_GETLBTEXTLEN, (WPARAM)(int)(index), 0L))
#endif
#ifndef ComboBox_GetLBText
#define ComboBox_GetLBText(hwndCtl, index, lpszBuffer) ((int)(DWORD)SNDMSG((hwndCtl), CB_GETLBTEXT, (WPARAM)(int)(index), (LPARAM)(LPCTSTR)(lpszBuffer)))
#endif
#ifndef ComboBox_GetItemData
#define ComboBox_GetItemData(hwndCtl, index) ((LRESULT)(ULONG_PTR)SNDMSG((hwndCtl), CB_GETITEMDATA, (WPARAM)(int)(index), 0L))
#endif
#ifndef ComboBox_SetItemData
#define ComboBox_SetItemData(hwndCtl, index, data) ((int)(DWORD)SNDMSG((hwndCtl), CB_SETITEMDATA, (WPARAM)(int)(index), (LPARAM)(data)))
#endif
#ifndef ComboBox_FindString
#define ComboBox_FindString(hwndCtl, indexStart, lpszFind) ((int)(DWORD)SNDMSG((hwndCtl), CB_FINDSTRING, (WPARAM)(int)(indexStart), (LPARAM)(LPCTSTR)(lpszFind)))
#endif
#ifndef ComboBox_FindItemData
#define ComboBox_FindItemData(hwndCtl, indexStart, data) ((int)(DWORD)SNDMSG((hwndCtl), CB_FINDSTRING, (WPARAM)(int)(indexStart), (LPARAM)(data)))
#endif
#ifndef ComboBox_GetCurSel
#define ComboBox_GetCurSel(hwndCtl) ((int)(DWORD)SNDMSG((hwndCtl), CB_GETCURSEL, 0L, 0L))
#endif
#ifndef ComboBox_SetCurSel
#define ComboBox_SetCurSel(hwndCtl, index) ((int)(DWORD)SNDMSG((hwndCtl), CB_SETCURSEL, (WPARAM)(int)(index), 0L))
#endif
#ifndef ComboBox_SelectString
#define ComboBox_SelectString(hwndCtl, indexStart, lpszSelect) ((int)(DWORD)SNDMSG((hwndCtl), CB_SELECTSTRING, (WPARAM)(int)(indexStart), (LPARAM)(LPCTSTR)(lpszSelect)))
#endif
#ifndef ComboBox_SelectItemData
#define ComboBox_SelectItemData(hwndCtl, indexStart, data) ((int)(DWORD)SNDMSG((hwndCtl), CB_SELECTSTRING, (WPARAM)(int)(indexStart), (LPARAM)(data)))
#endif
#ifndef ComboBox_Dir
#define ComboBox_Dir(hwndCtl, attrs, lpszFileSpec) ((int)(DWORD)SNDMSG((hwndCtl), CB_DIR, (WPARAM)(UINT)(attrs), (LPARAM)(LPCTSTR)(lpszFileSpec)))
#endif
#ifndef ComboBox_ShowDropdown
#define ComboBox_ShowDropdown(hwndCtl, fShow) ((BOOL)(DWORD)SNDMSG((hwndCtl), CB_SHOWDROPDOWN, (WPARAM)(BOOL)(fShow), 0L))
#endif
#ifndef ComboBox_FindStringExact
#define ComboBox_FindStringExact(hwndCtl, indexStart, lpszFind) ((int)(DWORD)SNDMSG((hwndCtl), CB_FINDSTRINGEXACT, (WPARAM)(int)(indexStart), (LPARAM)(LPCTSTR)(lpszFind)))
#endif
#ifndef ComboBox_GetDroppedState
#define ComboBox_GetDroppedState(hwndCtl) ((BOOL)(DWORD)SNDMSG((hwndCtl), CB_GETDROPPEDSTATE, 0L, 0L))
#endif
#ifndef ComboBox_GetDroppedControlRect
#define ComboBox_GetDroppedControlRect(hwndCtl, lprc) ((void)SNDMSG((hwndCtl), CB_GETDROPPEDCONTROLRECT, 0L, (LPARAM)(RECT *)(lprc)))
#endif
#ifndef ComboBox_GetItemHeight
#define ComboBox_GetItemHeight(hwndCtl) ((int)(DWORD)SNDMSG((hwndCtl), CB_GETITEMHEIGHT, 0L, 0L))
#endif
#ifndef ComboBox_SetItemHeight
#define ComboBox_SetItemHeight(hwndCtl, index, cyItem) ((int)(DWORD)SNDMSG((hwndCtl), CB_SETITEMHEIGHT, (WPARAM)(int)(index), (LPARAM)(int)cyItem))
#endif
#ifndef ComboBox_GetExtendedUI
#define ComboBox_GetExtendedUI(hwndCtl) ((UINT)(DWORD)SNDMSG((hwndCtl), CB_GETEXTENDEDUI, 0L, 0L))
#endif
#ifndef ComboBox_SetExtendedUI
#define ComboBox_SetExtendedUI(hwndCtl, flags) ((int)(DWORD)SNDMSG((hwndCtl), CB_SETEXTENDEDUI, (WPARAM)(UINT)(flags), 0L))
#endif
#ifndef GET_WPARAM
#define GET_WPARAM(wp, lp) (wp)
#endif
#ifndef GET_LPARAM
#define GET_LPARAM(wp, lp) (lp)
#endif
#ifndef GET_WM_ACTIVATE_STATE
#define GET_WM_ACTIVATE_STATE(wp, lp) LOWORD(wp)
#endif
#ifndef GET_WM_ACTIVATE_FMINIMIZED
#define GET_WM_ACTIVATE_FMINIMIZED(wp, lp) (BOOL)HIWORD(wp)
#endif
#ifndef GET_WM_ACTIVATE_HWND
#define GET_WM_ACTIVATE_HWND(wp, lp) (HWND)(lp)
#endif
#ifndef GET_WM_ACTIVATE_MPS
#define GET_WM_ACTIVATE_MPS(s, fmin, hwnd) (WPARAM)MAKELONG((s), (fmin)), (LPARAM)(hwnd)
#endif
#ifndef GET_WM_CHARTOITEM_CHAR
#define GET_WM_CHARTOITEM_CHAR(wp, lp) (TCHAR)LOWORD(wp)
#endif
#ifndef GET_WM_CHARTOITEM_POS
#define GET_WM_CHARTOITEM_POS(wp, lp) HIWORD(wp)
#endif
#ifndef GET_WM_CHARTOITEM_HWND
#define GET_WM_CHARTOITEM_HWND(wp, lp) (HWND)(lp)
#endif
#ifndef GET_WM_CHARTOITEM_MPS
#define GET_WM_CHARTOITEM_MPS(ch, pos, hwnd) (WPARAM)MAKELONG((pos), (ch)), (LPARAM)(hwnd)
#endif
#ifndef GET_WM_COMMAND_ID
#define GET_WM_COMMAND_ID(wp, lp) LOWORD(wp)
#endif
#ifndef GET_WM_COMMAND_HWND
#define GET_WM_COMMAND_HWND(wp, lp) (HWND)(lp)
#endif
#ifndef GET_WM_COMMAND_CMD
#define GET_WM_COMMAND_CMD(wp, lp) HIWORD(wp)
#endif
#ifndef GET_WM_COMMAND_MPS
#define GET_WM_COMMAND_MPS(id, hwnd, cmd) (WPARAM)MAKELONG(id, cmd), (LPARAM)(hwnd)
#endif
#ifndef WM_CTLCOLOR
#define WM_CTLCOLOR 0x0019
#endif
#ifndef GET_WM_CTLCOLOR_HDC
#define GET_WM_CTLCOLOR_HDC(wp, lp, msg) (HDC)(wp)
#endif
#ifndef GET_WM_CTLCOLOR_HWND
#define GET_WM_CTLCOLOR_HWND(wp, lp, msg) (HWND)(lp)
#endif
#ifndef GET_WM_CTLCOLOR_TYPE
#define GET_WM_CTLCOLOR_TYPE(wp, lp, msg) (WORD)(msg - WM_CTLCOLORMSGBOX)
#endif
#ifndef GET_WM_CTLCOLOR_MSG
#define GET_WM_CTLCOLOR_MSG(type) (WORD)(WM_CTLCOLORMSGBOX+(type))
#endif
#ifndef GET_WM_CTLCOLOR_MPS
#define GET_WM_CTLCOLOR_MPS(hdc, hwnd, type) (WPARAM)(hdc), (LPARAM)(hwnd)
#endif
#ifndef GET_WM_MENUSELECT_CMD
#define GET_WM_MENUSELECT_CMD(wp, lp) LOWORD(wp)
#endif
#ifndef GET_WM_MENUSELECT_FLAGS
#define GET_WM_MENUSELECT_FLAGS(wp, lp) (UINT)(int)(short)HIWORD(wp)
#endif
#ifndef GET_WM_MENUSELECT_HMENU
#define GET_WM_MENUSELECT_HMENU(wp, lp) (HMENU)(lp)
#endif
#ifndef GET_WM_MENUSELECT_MPS
#define GET_WM_MENUSELECT_MPS(cmd, f, hmenu) (WPARAM)MAKELONG(cmd, f), (LPARAM)(hmenu)
#endif
#ifndef GET_WM_MDIACTIVATE_FACTIVATE
#define GET_WM_MDIACTIVATE_FACTIVATE(hwnd, wp, lp) (lp == (LPARAM)hwnd)
#endif
#ifndef GET_WM_MDIACTIVATE_HWNDDEACT
#define GET_WM_MDIACTIVATE_HWNDDEACT(wp, lp) (HWND)(wp)
#endif
#ifndef GET_WM_MDIACTIVATE_HWNDACTIVATE
#define GET_WM_MDIACTIVATE_HWNDACTIVATE(wp, lp) (HWND)(lp)
#endif
#ifndef GET_WM_MDIACTIVATE_MPS
#define GET_WM_MDIACTIVATE_MPS(f, hwndD, hwndA) (WPARAM)(hwndA), 0
#endif
#ifndef GET_WM_MDISETMENU_MPS
#define GET_WM_MDISETMENU_MPS(hmenuF, hmenuW) (WPARAM)hmenuF, (LPARAM)hmenuW
#endif
#ifndef GET_WM_MENUCHAR_CHAR
#define GET_WM_MENUCHAR_CHAR(wp, lp) (TCHAR)LOWORD(wp)
#endif
#ifndef GET_WM_MENUCHAR_HMENU
#define GET_WM_MENUCHAR_HMENU(wp, lp) (HMENU)(lp)
#endif
#ifndef GET_WM_MENUCHAR_FMENU
#define GET_WM_MENUCHAR_FMENU(wp, lp) (BOOL)HIWORD(wp)
#endif
#ifndef GET_WM_MENUCHAR_MPS
#define GET_WM_MENUCHAR_MPS(ch, hmenu, f) (WPARAM)MAKELONG(ch, f), (LPARAM)(hmenu)
#endif
#ifndef GET_WM_PARENTNOTIFY_MSG
#define GET_WM_PARENTNOTIFY_MSG(wp, lp) LOWORD(wp)
#endif
#ifndef GET_WM_PARENTNOTIFY_ID
#define GET_WM_PARENTNOTIFY_ID(wp, lp) HIWORD(wp)
#endif
#ifndef GET_WM_PARENTNOTIFY_HWNDCHILD
#define GET_WM_PARENTNOTIFY_HWNDCHILD(wp, lp) (HWND)(lp)
#endif
#ifndef GET_WM_PARENTNOTIFY_X
#define GET_WM_PARENTNOTIFY_X(wp, lp) (int)(short)LOWORD(lp)
#endif
#ifndef GET_WM_PARENTNOTIFY_Y
#define GET_WM_PARENTNOTIFY_Y(wp, lp) (int)(short)HIWORD(lp)
#endif
#ifndef GET_WM_PARENTNOTIFY_MPS
#define GET_WM_PARENTNOTIFY_MPS(msg, id, hwnd) (WPARAM)MAKELONG(id, msg), (LPARAM)(hwnd)
#endif
#ifndef GET_WM_PARENTNOTIFY2_MPS
#define GET_WM_PARENTNOTIFY2_MPS(msg, x, y) (WPARAM)MAKELONG(0, msg), MAKELONG(x, y)
#endif
#ifndef GET_WM_VKEYTOITEM_CODE
#define GET_WM_VKEYTOITEM_CODE(wp, lp) (int)(short)LOWORD(wp)
#endif
#ifndef GET_WM_VKEYTOITEM_ITEM
#define GET_WM_VKEYTOITEM_ITEM(wp, lp) HIWORD(wp)
#endif
#ifndef GET_WM_VKEYTOITEM_HWND
#define GET_WM_VKEYTOITEM_HWND(wp, lp) (HWND)(lp)
#endif
#ifndef GET_WM_VKEYTOITEM_MPS
#define GET_WM_VKEYTOITEM_MPS(code, item, hwnd) (WPARAM)MAKELONG(item, code), (LPARAM)(hwnd)
#endif
#ifndef GET_EM_SETSEL_START
#define GET_EM_SETSEL_START(wp, lp) (INT)(wp)
#endif
#ifndef GET_EM_SETSEL_END
#define GET_EM_SETSEL_END(wp, lp) (lp)
#endif
#ifndef GET_EM_SETSEL_MPS
#define GET_EM_SETSEL_MPS(iStart, iEnd) (WPARAM)(iStart), (LPARAM)(iEnd)
#endif
#ifndef GET_EM_LINESCROLL_MPS
#define GET_EM_LINESCROLL_MPS(vert, horz) (WPARAM)horz, (LPARAM)vert
#endif
#ifndef GET_WM_CHANGECBCHAIN_HWNDNEXT
#define GET_WM_CHANGECBCHAIN_HWNDNEXT(wp, lp) (HWND)(lp)
#endif
#ifndef GET_WM_HSCROLL_CODE
#define GET_WM_HSCROLL_CODE(wp, lp) LOWORD(wp)
#endif
#ifndef GET_WM_HSCROLL_POS
#define GET_WM_HSCROLL_POS(wp, lp) HIWORD(wp)
#endif
#ifndef GET_WM_HSCROLL_HWND
#define GET_WM_HSCROLL_HWND(wp, lp) (HWND)(lp)
#endif
#ifndef GET_WM_HSCROLL_MPS
#define GET_WM_HSCROLL_MPS(code, pos, hwnd) (WPARAM)MAKELONG(code, pos), (LPARAM)(hwnd)
#endif
#ifndef GET_WM_VSCROLL_CODE
#define GET_WM_VSCROLL_CODE(wp, lp) LOWORD(wp)
#endif
#ifndef GET_WM_VSCROLL_POS
#define GET_WM_VSCROLL_POS(wp, lp) HIWORD(wp)
#endif
#ifndef GET_WM_VSCROLL_HWND
#define GET_WM_VSCROLL_HWND(wp, lp) (HWND)(lp)
#endif
#ifndef GET_WM_VSCROLL_MPS
#define GET_WM_VSCROLL_MPS(code, pos, hwnd) (WPARAM)MAKELONG(code, pos), (LPARAM)(hwnd)
#endif
#ifndef _ncalloc
#define _ncalloc calloc
#endif
#ifndef _nexpand
#define _nexpand _expand
#endif
#ifndef _ffree
#define _ffree free
#endif
#ifndef _fmalloc
#define _fmalloc malloc
#endif
#ifndef _fmemccpy
#define _fmemccpy _memccpy
#endif
#ifndef _fmemchr
#define _fmemchr memchr
#endif
#ifndef _fmemcmp
#define _fmemcmp memcmp
#endif
#ifndef _fmemcpy
#define _fmemcpy memcpy
#endif
#ifndef _fmemicmp
#define _fmemicmp _memicmp
#endif
#ifndef _fmemmove
#define _fmemmove memmove
#endif
#ifndef _fmemset
#define _fmemset memset
#endif
#ifndef _fmsize
#define _fmsize _msize
#endif
#ifndef _frealloc
#define _frealloc realloc
#endif
#ifndef _fstrcat
#define _fstrcat strcat
#endif
#ifndef _fstrchr
#define _fstrchr strchr
#endif
#ifndef _fstrcmp
#define _fstrcmp strcmp
#endif
#ifndef _fstrcpy
#define _fstrcpy strcpy
#endif
#ifndef _fstrcspn
#define _fstrcspn strcspn
#endif
#ifndef _fstrdup
#define _fstrdup _strdup
#endif
#ifndef _fstricmp
#define _fstricmp _stricmp
#endif
#ifndef _fstrlen
#define _fstrlen strlen
#endif
#ifndef _fstrlwr
#define _fstrlwr _strlwr
#endif
#ifndef _fstrncat
#define _fstrncat strncat
#endif
#ifndef _fstrncmp
#define _fstrncmp strncmp
#endif
#ifndef _fstrncpy
#define _fstrncpy strncpy
#endif
#ifndef _fstrnicmp
#define _fstrnicmp _strnicmp
#endif
#ifndef _fstrnset
#define _fstrnset _strnset
#endif
#ifndef _fstrpbrk
#define _fstrpbrk strpbrk
#endif
#ifndef _fstrrchr
#define _fstrrchr strrchr
#endif
#ifndef _fstrrev
#define _fstrrev _strrev
#endif
#ifndef _fstrset
#define _fstrset _strset
#endif
#ifndef _fstrspn
#define _fstrspn strspn
#endif
#ifndef _fstrstr
#define _fstrstr strstr
#endif
#ifndef _fstrtok
#define _fstrtok strtok
#endif
#ifndef _fstrupr
#define _fstrupr _strupr
#endif
#ifndef _nfree
#define _nfree free
#endif
#ifndef _nmalloc
#define _nmalloc malloc
#endif
#ifndef _nmsize
#define _nmsize _msize
#endif
#ifndef _nrealloc
#define _nrealloc realloc
#endif
#ifndef _nstrdup
#define _nstrdup _strdup
#endif
#ifndef hmemcpy
#define hmemcpy MoveMemory
#endif
#ifndef DECLARE_HANDLE32
#define DECLARE_HANDLE32 DECLARE_HANDLE
#endif
#endif

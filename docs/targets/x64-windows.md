# Windows (x64)

Experimental.

- Output: a PE executable (unsigned, at a fixed address).
- Programs see POSIX, not `<windows.h>`; `long` is 8 bytes and `fork` fails.
- `long double` is the 80-bit type of x86-64 Linux, in 16 bytes (Microsoft's is 8 bytes).
- `__unix__` is defined and `_WIN32` is not.
- `<windows.h>` (and `windef.h`, `winbase.h`, `winuser.h`, `tchar.h` and the like, which include it) declares the
  common KERNEL32, USER32, GDI32, ADVAPI32 and SHELL32 functions, types and constants; each function is imported
  from its DLL by name, so no import library is needed. FTLC finds it in `include/` beside `ftlc.exe` (copied there
  from `src/os/windows/include`). `LONG` and `DWORD` are 4 bytes, as in the Windows SDK; `WCHAR` is 16 bits, so write
  wide text as `u"..."` or `TEXT("...")` (with `UNICODE`), not `L"..."`. In C++ `min` and `max` are not macros.
- Windows cannot call a function of FTLC's through a plain function pointer. Define a callback (window procedure,
  thread routine, enumeration callback) with `FTL_WINAPI_CALLBACK(name)` and pass `FTL_WINAPI_ADDRESS(name)`;
  call an address from `GetProcAddress` through a caller declared with `FTL_WINAPI_CALLER(ret, caller, params...)`.
  The entry point is `main`, not `WinMain`.
- No `-S`, `ftlc run` or `--diff-opt`.

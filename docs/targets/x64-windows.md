# Windows (x64)

Experimental.

- Output: a PE executable (unsigned, at a fixed address).
- Programs see POSIX beside `<windows.h>`; `long` is 8 bytes and `fork` fails.
- `long double` is the 80-bit type of x86-64 Linux, in 16 bytes (Microsoft's is 8 bytes).
- `__unix__` is defined and `_WIN32` is not.
- `<windows.h>` (and `windef.h`, `winbase.h`, `winuser.h`, `tchar.h` and the like, which include it) declares the
  common KERNEL32, USER32, GDI32, ADVAPI32 and SHELL32 functions, types and constants; each function is imported
  from its DLL by name, so no import library is needed. FTLC finds it in `include/` beside `ftlc.exe` (copied there
  from `src/os/windows/include`). `LONG` and `DWORD` are 4 bytes, as in the Windows SDK; `WCHAR` is 16 bits, so write
  wide text as `u"..."` or `TEXT("...")` (with `UNICODE`), not `L"..."`. In C++ `min` and `max` are not macros.
- `long` stays 8 bytes with `<windows.h>`, so `%lx` warns for an `HRESULT` (4 bytes): print it with `%x`.
- Function pointers into Windows code work: COM methods, `GetProcAddress` results and `__attribute__((ms_abi))`
  pointers are called in Windows' convention, and a function of the program passed to Windows (a `WNDPROC`, a
  parameter of a DLL function, a function-pointer field of a DLL's structure) is passed as the address of a thunk.
  A structure is a DLL's when its header sits in the directory of a header declaring one of the DLL's functions.
  `FTL_WINAPI_CALLBACK`, `FTL_WINAPI_ADDRESS` and `FTL_WINAPI_CALLER` still work. The entry point is `main`, not
  `WinMain`.
- DLLs: name an import library (MSVC `.lib`, MinGW `lib*.dll.a`), a `.def` file or the `.dll` on the command line
  or with `-L`/`-l`; a declaration without a body whose name it exports is imported from that DLL. `-l` of a
  library of Windows itself needs nothing.
- Resources: a `.rc` script or a `.manifest` on the command line of a link goes into the executable's `.rsrc`
  (`RC_INVOKED` is defined; ICON, CURSOR, BITMAP, DIALOG, DIALOGEX, VERSIONINFO, STRINGTABLE, RCDATA, user-defined
  types and LANGUAGE; no MENU or ACCELERATORS). A `.manifest` becomes `RT_MANIFEST` 1. `-mwindows` makes a GUI
  program.
- The Windows SDK headers present include COM (`__uuidof`, `IID_PPV_ARGS`, `Microsoft::WRL::ComPtr`), Direct3D 11,
  DXGI, WASAPI, Winsock and the shell. Code that needs `_WIN32` to take its Windows path (libssh2, for example)
  needs `-D_WIN32 -D_WIN64`.
- No `-S`, `ftlc run` or `--diff-opt`.

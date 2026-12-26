// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Microsoft C runtime names that Windows programs use beside the standard ones (in MSVC they are declared in
// <stdio.h>, <string.h>, <time.h> and <io.h>). Here they map onto FTLC's POSIX library; <windows.h> and <io.h>
// include this header.
#ifndef __FTL_MSVCRT_H
#define __FTL_MSVCRT_H
#include <errno.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include <strings.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>
#ifndef _ERRNO_T_DEFINED
#define _ERRNO_T_DEFINED
typedef int errno_t;
#endif
static inline int _stricmp(const char* __a, const char* __b) { return strcasecmp(__a, __b); }
static inline int _strnicmp(const char* __a, const char* __b, size_t __n) { return strncasecmp(__a, __b, __n); }
static inline int _fileno(FILE* __f) { return fileno(__f); }
static inline int _isatty(int __fd) { return isatty(__fd); }
static inline char* _strdup(const char* __s) { return strdup(__s); }
static inline errno_t fopen_s(FILE** __f, const char* __path, const char* __mode) {
    if (!__f) return EINVAL;
    *__f = fopen(__path, __mode);
    return *__f ? 0 : errno;
}
static inline errno_t freopen_s(FILE** __f, const char* __path, const char* __mode, FILE* __s) {
    FILE* __r = freopen(__path, __mode, __s);
    if (__f) *__f = __r;
    return __r ? 0 : errno;
}
// MSVC's stat structures and functions are POSIX stat here (its off_t is 64 bits).
#define _stat stat
#define _stat64 stat
#define _stati64 stat
#define _fstat fstat
#define _fstat64 fstat
#define _fstati64 fstat
// MSVC's argument order (destination first), not C11 Annex K's.
static inline errno_t localtime_s(struct tm* __r, const time_t* __t) { return localtime_r(__t, __r) ? 0 : errno; }
static inline errno_t gmtime_s(struct tm* __r, const time_t* __t) { return gmtime_r(__t, __r) ? 0 : errno; }
#endif

// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Wave formats (the part of the Windows SDK's mmreg.h that WASAPI uses).
#ifndef _INC_MMREG
#define _INC_MMREG
#include <windows.h>
#pragma pack(push, 1)
typedef struct tWAVEFORMATEX {
  WORD wFormatTag;
  WORD nChannels;
  DWORD nSamplesPerSec;
  DWORD nAvgBytesPerSec;
  WORD nBlockAlign;
  WORD wBitsPerSample;
  WORD cbSize;
} WAVEFORMATEX, *PWAVEFORMATEX, *LPWAVEFORMATEX;
typedef const WAVEFORMATEX* LPCWAVEFORMATEX;
typedef struct {
  WAVEFORMATEX Format;
  union {
    WORD wValidBitsPerSample;
    WORD wSamplesPerBlock;
    WORD wReserved;
  } Samples;
  DWORD dwChannelMask;
  GUID SubFormat;
} WAVEFORMATEXTENSIBLE, *PWAVEFORMATEXTENSIBLE;
#pragma pack(pop)
#define WAVE_FORMAT_PCM 1
#define WAVE_FORMAT_IEEE_FLOAT 0x0003
#define WAVE_FORMAT_EXTENSIBLE 0xFFFE
// KS subformat GUIDs of WAVEFORMATEXTENSIBLE (mmreg.h).
#ifndef __FTL_GUID_KSDATAFORMAT_SUBTYPE_PCM
#define __FTL_GUID_KSDATAFORMAT_SUBTYPE_PCM
static const GUID KSDATAFORMAT_SUBTYPE_PCM = {0x00000001, 0x0000, 0x0010, {0x80, 0x00, 0x00, 0xaa, 0x00, 0x38, 0x9b, 0x71}};
#endif
#ifndef __FTL_GUID_KSDATAFORMAT_SUBTYPE_IEEE_FLOAT
#define __FTL_GUID_KSDATAFORMAT_SUBTYPE_IEEE_FLOAT
static const GUID KSDATAFORMAT_SUBTYPE_IEEE_FLOAT = {0x00000003, 0x0000, 0x0010, {0x80, 0x00, 0x00, 0xaa, 0x00, 0x38, 0x9b, 0x71}};
#endif
#ifndef __FTL_GUID_KSDATAFORMAT_SUBTYPE_WAVEFORMATEX
#define __FTL_GUID_KSDATAFORMAT_SUBTYPE_WAVEFORMATEX
static const GUID KSDATAFORMAT_SUBTYPE_WAVEFORMATEX = {0x00000000, 0x0000, 0x0010, {0x80, 0x00, 0x00, 0xaa, 0x00, 0x38, 0x9b, 0x71}};
#endif
#endif

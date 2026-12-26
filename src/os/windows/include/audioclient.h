// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Generated from the Windows SDK's audioclient.h (declarations only): COM interfaces are structs whose methods call
// through the object's vtable in Windows' calling convention.
#ifndef __FTL_AUDIOCLIENT_H
#define __FTL_AUDIOCLIENT_H
#if !defined(__cplusplus) && 1
#error "FTLC: <audioclient.h> declares COM interfaces for C++ only"
#endif
#include <windows.h>
#include <objbase.h>
#include <mmreg.h>
#include <audiosessiontypes.h>
typedef struct IAudioClient IAudioClient;

typedef struct IAudioClient2 IAudioClient2;

typedef struct IAudioClient3 IAudioClient3;

typedef struct IAudioRenderClient IAudioRenderClient;

typedef struct IAudioCaptureClient IAudioCaptureClient;

typedef struct IAudioClock IAudioClock;

typedef struct IAudioClock2 IAudioClock2;

typedef struct IAudioClockAdjustment IAudioClockAdjustment;

typedef struct ISimpleAudioVolume ISimpleAudioVolume;

typedef struct IAudioClientDuckingControl IAudioClientDuckingControl;

typedef struct IAudioViewManagerService IAudioViewManagerService;

typedef struct IAudioEffectsChangedNotificationClient IAudioEffectsChangedNotificationClient;

typedef struct IAudioEffectsManager IAudioEffectsManager;

typedef struct IAudioStreamVolume IAudioStreamVolume;

typedef struct IAudioAmbisonicsControl IAudioAmbisonicsControl;

typedef struct IChannelAudioVolume IChannelAudioVolume;

typedef struct IAcousticEchoCancellationControl IAcousticEchoCancellationControl;

#define _IKsControl_

enum _AUDCLNT_BUFFERFLAGS
    {
        AUDCLNT_BUFFERFLAGS_DATA_DISCONTINUITY	= 0x1,
        AUDCLNT_BUFFERFLAGS_SILENT	= 0x2,
        AUDCLNT_BUFFERFLAGS_TIMESTAMP_ERROR	= 0x4
    } ;
typedef   
enum AUDCLNT_STREAMOPTIONS
    {
        AUDCLNT_STREAMOPTIONS_NONE	= 0,
        AUDCLNT_STREAMOPTIONS_RAW	= 0x1,
        AUDCLNT_STREAMOPTIONS_MATCH_FORMAT	= 0x2,
        AUDCLNT_STREAMOPTIONS_AMBISONICS	= 0x4,
        AUDCLNT_STREAMOPTIONS_POST_VOLUME_LOOPBACK	= 0x8
    } 	AUDCLNT_STREAMOPTIONS;

DEFINE_ENUM_FLAG_OPERATORS(AUDCLNT_STREAMOPTIONS);
typedef struct AudioClientProperties
    {
    UINT32 cbSize;
    BOOL bIsOffload;
    AUDIO_STREAM_CATEGORY eCategory;
    AUDCLNT_STREAMOPTIONS Options;
    } 	AudioClientProperties;



static const IID IID_IAudioClient = {0x1CB9AD4C, 0xDBFA, 0x4c32, {0xB1, 0x78, 0xC2, 0xF5, 0x68, 0xA7, 0x03, 0xB2}};

    struct IAudioClient : public IUnknown {
  HRESULT Initialize(AUDCLNT_SHAREMODE ShareMode, DWORD StreamFlags, REFERENCE_TIME hnsBufferDuration, REFERENCE_TIME hnsPeriodicity, const WAVEFORMATEX *pFormat, LPCGUID AudioSessionGuid) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient*, AUDCLNT_SHAREMODE ShareMode, DWORD StreamFlags, REFERENCE_TIME hnsBufferDuration, REFERENCE_TIME hnsPeriodicity, const WAVEFORMATEX *pFormat, LPCGUID AudioSessionGuid))(*(void***)this)[3])(this, ShareMode, StreamFlags, hnsBufferDuration, hnsPeriodicity, pFormat, AudioSessionGuid); }
  HRESULT GetBufferSize(UINT32 *pNumBufferFrames) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient*, UINT32 *pNumBufferFrames))(*(void***)this)[4])(this, pNumBufferFrames); }
  HRESULT GetStreamLatency(REFERENCE_TIME *phnsLatency) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient*, REFERENCE_TIME *phnsLatency))(*(void***)this)[5])(this, phnsLatency); }
  HRESULT GetCurrentPadding(UINT32 *pNumPaddingFrames) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient*, UINT32 *pNumPaddingFrames))(*(void***)this)[6])(this, pNumPaddingFrames); }
  HRESULT IsFormatSupported(AUDCLNT_SHAREMODE ShareMode, const WAVEFORMATEX *pFormat, WAVEFORMATEX **ppClosestMatch) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient*, AUDCLNT_SHAREMODE ShareMode, const WAVEFORMATEX *pFormat, WAVEFORMATEX **ppClosestMatch))(*(void***)this)[7])(this, ShareMode, pFormat, ppClosestMatch); }
  HRESULT GetMixFormat(WAVEFORMATEX **ppDeviceFormat) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient*, WAVEFORMATEX **ppDeviceFormat))(*(void***)this)[8])(this, ppDeviceFormat); }
  HRESULT GetDevicePeriod(REFERENCE_TIME *phnsDefaultDevicePeriod, REFERENCE_TIME *phnsMinimumDevicePeriod) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient*, REFERENCE_TIME *phnsDefaultDevicePeriod, REFERENCE_TIME *phnsMinimumDevicePeriod))(*(void***)this)[9])(this, phnsDefaultDevicePeriod, phnsMinimumDevicePeriod); }
  HRESULT Start() { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient*))(*(void***)this)[10])(this); }
  HRESULT Stop() { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient*))(*(void***)this)[11])(this); }
  HRESULT Reset() { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient*))(*(void***)this)[12])(this); }
  HRESULT SetEventHandle(HANDLE eventHandle) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient*, HANDLE eventHandle))(*(void***)this)[13])(this, eventHandle); }
  HRESULT GetService(REFIID riid, void **ppv) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient*, REFIID riid, void **ppv))(*(void***)this)[14])(this, riid, ppv); }
};
__FTL_UUID(IAudioClient, {0x1CB9AD4C, 0xDBFA, 0x4c32, {0xB1, 0x78, 0xC2, 0xF5, 0x68, 0xA7, 0x03, 0xB2}})

static const IID IID_IAudioClient2 = {0x726778CD, 0xF60A, 0x4eda, {0x82, 0xDE, 0xE4, 0x76, 0x10, 0xCD, 0x78, 0xAA}};

    struct IAudioClient2 : public IAudioClient {
  HRESULT IsOffloadCapable(AUDIO_STREAM_CATEGORY Category, BOOL *pbOffloadCapable) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient2*, AUDIO_STREAM_CATEGORY Category, BOOL *pbOffloadCapable))(*(void***)this)[15])(this, Category, pbOffloadCapable); }
  HRESULT SetClientProperties(const AudioClientProperties *pProperties) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient2*, const AudioClientProperties *pProperties))(*(void***)this)[16])(this, pProperties); }
  HRESULT GetBufferSizeLimits(const WAVEFORMATEX *pFormat, BOOL bEventDriven, REFERENCE_TIME *phnsMinBufferDuration, REFERENCE_TIME *phnsMaxBufferDuration) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient2*, const WAVEFORMATEX *pFormat, BOOL bEventDriven, REFERENCE_TIME *phnsMinBufferDuration, REFERENCE_TIME *phnsMaxBufferDuration))(*(void***)this)[17])(this, pFormat, bEventDriven, phnsMinBufferDuration, phnsMaxBufferDuration); }
};
__FTL_UUID(IAudioClient2, {0x726778CD, 0xF60A, 0x4eda, {0x82, 0xDE, 0xE4, 0x76, 0x10, 0xCD, 0x78, 0xAA}})

typedef struct AudioClient3ActivationParams
    {
    GUID tracingContextId;
    } 	AudioClient3ActivationParams;



static const IID IID_IAudioClient3 = {0x7ED4EE07, 0x8E67, 0x4CD4, {0x8C, 0x1A, 0x2B, 0x7A, 0x59, 0x87, 0xAD, 0x42}};

    struct IAudioClient3 : public IAudioClient2 {
  HRESULT GetSharedModeEnginePeriod(const WAVEFORMATEX *pFormat, UINT32 *pDefaultPeriodInFrames, UINT32 *pFundamentalPeriodInFrames, UINT32 *pMinPeriodInFrames, UINT32 *pMaxPeriodInFrames) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient3*, const WAVEFORMATEX *pFormat, UINT32 *pDefaultPeriodInFrames, UINT32 *pFundamentalPeriodInFrames, UINT32 *pMinPeriodInFrames, UINT32 *pMaxPeriodInFrames))(*(void***)this)[18])(this, pFormat, pDefaultPeriodInFrames, pFundamentalPeriodInFrames, pMinPeriodInFrames, pMaxPeriodInFrames); }
  HRESULT GetCurrentSharedModeEnginePeriod(WAVEFORMATEX **ppFormat, UINT32 *pCurrentPeriodInFrames) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient3*, WAVEFORMATEX **ppFormat, UINT32 *pCurrentPeriodInFrames))(*(void***)this)[19])(this, ppFormat, pCurrentPeriodInFrames); }
  HRESULT InitializeSharedAudioStream(DWORD StreamFlags, UINT32 PeriodInFrames, const WAVEFORMATEX *pFormat, LPCGUID AudioSessionGuid) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClient3*, DWORD StreamFlags, UINT32 PeriodInFrames, const WAVEFORMATEX *pFormat, LPCGUID AudioSessionGuid))(*(void***)this)[20])(this, StreamFlags, PeriodInFrames, pFormat, AudioSessionGuid); }
};
__FTL_UUID(IAudioClient3, {0x7ED4EE07, 0x8E67, 0x4CD4, {0x8C, 0x1A, 0x2B, 0x7A, 0x59, 0x87, 0xAD, 0x42}})

static const IID IID_IAudioRenderClient = {0xF294ACFC, 0x3146, 0x4483, {0xA7, 0xBF, 0xAD, 0xDC, 0xA7, 0xC2, 0x60, 0xE2}};

    struct IAudioRenderClient : public IUnknown {
  HRESULT GetBuffer(UINT32 NumFramesRequested, BYTE **ppData) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioRenderClient*, UINT32 NumFramesRequested, BYTE **ppData))(*(void***)this)[3])(this, NumFramesRequested, ppData); }
  HRESULT ReleaseBuffer(UINT32 NumFramesWritten, DWORD dwFlags) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioRenderClient*, UINT32 NumFramesWritten, DWORD dwFlags))(*(void***)this)[4])(this, NumFramesWritten, dwFlags); }
};
__FTL_UUID(IAudioRenderClient, {0xF294ACFC, 0x3146, 0x4483, {0xA7, 0xBF, 0xAD, 0xDC, 0xA7, 0xC2, 0x60, 0xE2}})

static const IID IID_IAudioCaptureClient = {0xC8ADBD64, 0xE71E, 0x48a0, {0xA4, 0xDE, 0x18, 0x5C, 0x39, 0x5C, 0xD3, 0x17}};

    struct IAudioCaptureClient : public IUnknown {
  HRESULT GetBuffer(BYTE **ppData, UINT32 *pNumFramesToRead, DWORD *pdwFlags, UINT64 *pu64DevicePosition, UINT64 *pu64QPCPosition) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioCaptureClient*, BYTE **ppData, UINT32 *pNumFramesToRead, DWORD *pdwFlags, UINT64 *pu64DevicePosition, UINT64 *pu64QPCPosition))(*(void***)this)[3])(this, ppData, pNumFramesToRead, pdwFlags, pu64DevicePosition, pu64QPCPosition); }
  HRESULT ReleaseBuffer(UINT32 NumFramesRead) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioCaptureClient*, UINT32 NumFramesRead))(*(void***)this)[4])(this, NumFramesRead); }
  HRESULT GetNextPacketSize(UINT32 *pNumFramesInNextPacket) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioCaptureClient*, UINT32 *pNumFramesInNextPacket))(*(void***)this)[5])(this, pNumFramesInNextPacket); }
};
__FTL_UUID(IAudioCaptureClient, {0xC8ADBD64, 0xE71E, 0x48a0, {0xA4, 0xDE, 0x18, 0x5C, 0x39, 0x5C, 0xD3, 0x17}})

#define AUDIOCLOCK_CHARACTERISTIC_FIXED_FREQ  0x00000001



static const IID IID_IAudioClock = {0xCD63314F, 0x3FBA, 0x4a1b, {0x81, 0x2C, 0xEF, 0x96, 0x35, 0x87, 0x28, 0xE7}};

    struct IAudioClock : public IUnknown {
  HRESULT GetFrequency(UINT64 *pu64Frequency) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClock*, UINT64 *pu64Frequency))(*(void***)this)[3])(this, pu64Frequency); }
  HRESULT GetPosition(UINT64 *pu64Position, UINT64 *pu64QPCPosition) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClock*, UINT64 *pu64Position, UINT64 *pu64QPCPosition))(*(void***)this)[4])(this, pu64Position, pu64QPCPosition); }
  HRESULT GetCharacteristics(DWORD *pdwCharacteristics) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClock*, DWORD *pdwCharacteristics))(*(void***)this)[5])(this, pdwCharacteristics); }
};
__FTL_UUID(IAudioClock, {0xCD63314F, 0x3FBA, 0x4a1b, {0x81, 0x2C, 0xEF, 0x96, 0x35, 0x87, 0x28, 0xE7}})



static const IID IID_IAudioClock2 = {0x6f49ff73, 0x6727, 0x49ac, {0xa0, 0x08, 0xd9, 0x8c, 0xf5, 0xe7, 0x00, 0x48}};

    struct IAudioClock2 : public IUnknown {
  HRESULT GetDevicePosition(UINT64 *DevicePosition, UINT64 *QPCPosition) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClock2*, UINT64 *DevicePosition, UINT64 *QPCPosition))(*(void***)this)[3])(this, DevicePosition, QPCPosition); }
};
__FTL_UUID(IAudioClock2, {0x6f49ff73, 0x6727, 0x49ac, {0xa0, 0x08, 0xd9, 0x8c, 0xf5, 0xe7, 0x00, 0x48}})



static const IID IID_IAudioClockAdjustment = {0xf6e4c0a0, 0x46d9, 0x4fb8, {0xbe, 0x21, 0x57, 0xa3, 0xef, 0x2b, 0x62, 0x6c}};

    struct IAudioClockAdjustment : public IUnknown {
  HRESULT SetSampleRate(float flSampleRate) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClockAdjustment*, float flSampleRate))(*(void***)this)[3])(this, flSampleRate); }
};
__FTL_UUID(IAudioClockAdjustment, {0xf6e4c0a0, 0x46d9, 0x4fb8, {0xbe, 0x21, 0x57, 0xa3, 0xef, 0x2b, 0x62, 0x6c}})



static const IID IID_ISimpleAudioVolume = {0x87CE5498, 0x68D6, 0x44E5, {0x92, 0x15, 0x6D, 0xA4, 0x7E, 0xF8, 0x83, 0xD8}};

    struct ISimpleAudioVolume : public IUnknown {
  HRESULT SetMasterVolume(float fLevel, LPCGUID EventContext) { return ((HRESULT (STDMETHODCALLTYPE*)(ISimpleAudioVolume*, float fLevel, LPCGUID EventContext))(*(void***)this)[3])(this, fLevel, EventContext); }
  HRESULT GetMasterVolume(float *pfLevel) { return ((HRESULT (STDMETHODCALLTYPE*)(ISimpleAudioVolume*, float *pfLevel))(*(void***)this)[4])(this, pfLevel); }
  HRESULT SetMute(const BOOL bMute, LPCGUID EventContext) { return ((HRESULT (STDMETHODCALLTYPE*)(ISimpleAudioVolume*, const BOOL bMute, LPCGUID EventContext))(*(void***)this)[5])(this, bMute, EventContext); }
  HRESULT GetMute(BOOL *pbMute) { return ((HRESULT (STDMETHODCALLTYPE*)(ISimpleAudioVolume*, BOOL *pbMute))(*(void***)this)[6])(this, pbMute); }
};
__FTL_UUID(ISimpleAudioVolume, {0x87CE5498, 0x68D6, 0x44E5, {0x92, 0x15, 0x6D, 0xA4, 0x7E, 0xF8, 0x83, 0xD8}})

typedef   
enum AUDIO_DUCKING_OPTIONS
    {
        AUDIO_DUCKING_OPTIONS_DEFAULT	= 0,
        AUDIO_DUCKING_OPTIONS_DO_NOT_DUCK_OTHER_STREAMS	= 0x1
    } 	AUDIO_DUCKING_OPTIONS;

DEFINE_ENUM_FLAG_OPERATORS(AUDIO_DUCKING_OPTIONS);



static const IID IID_IAudioClientDuckingControl = {0xC789D381, 0xA28C, 0x4168, {0xB2, 0x8F, 0xD3, 0xA8, 0x37, 0x92, 0x4D, 0xC3}};

    struct IAudioClientDuckingControl : public IUnknown {
  HRESULT SetDuckingOptionsForCurrentStream(AUDIO_DUCKING_OPTIONS options) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioClientDuckingControl*, AUDIO_DUCKING_OPTIONS options))(*(void***)this)[3])(this, options); }
};
__FTL_UUID(IAudioClientDuckingControl, {0xC789D381, 0xA28C, 0x4168, {0xB2, 0x8F, 0xD3, 0xA8, 0x37, 0x92, 0x4D, 0xC3}})

static const IID IID_IAudioViewManagerService = {0xA7A7EF10, 0x1F49, 0x45E0, {0xAD, 0x35, 0x61, 0x20, 0x57, 0xCC, 0x8F, 0x74}};

    struct IAudioViewManagerService : public IUnknown {
  HRESULT SetAudioStreamWindow(HWND hwnd) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioViewManagerService*, HWND hwnd))(*(void***)this)[3])(this, hwnd); }
};
__FTL_UUID(IAudioViewManagerService, {0xA7A7EF10, 0x1F49, 0x45E0, {0xAD, 0x35, 0x61, 0x20, 0x57, 0xCC, 0x8F, 0x74}})

typedef   
enum AUDIO_EFFECT_STATE
    {
        AUDIO_EFFECT_STATE_OFF	= 0,
        AUDIO_EFFECT_STATE_ON	= ( AUDIO_EFFECT_STATE_OFF + 1 ) 
    } 	AUDIO_EFFECT_STATE;

typedef struct AUDIO_EFFECT
    {
    GUID id;
    BOOL canSetState;
    AUDIO_EFFECT_STATE state;
    } 	AUDIO_EFFECT;



static const IID IID_IAudioEffectsChangedNotificationClient = {0xA5DED44F, 0x3C5D, 0x4B2B, {0xBD, 0x1E, 0x5D, 0xC1, 0xEE, 0x20, 0xBB, 0xF6}};

    struct IAudioEffectsChangedNotificationClient : public IUnknown {
  HRESULT OnAudioEffectsChanged() { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioEffectsChangedNotificationClient*))(*(void***)this)[3])(this); }
};
__FTL_UUID(IAudioEffectsChangedNotificationClient, {0xA5DED44F, 0x3C5D, 0x4B2B, {0xBD, 0x1E, 0x5D, 0xC1, 0xEE, 0x20, 0xBB, 0xF6}})

static const IID IID_IAudioEffectsManager = {0x4460B3AE, 0x4B44, 0x4527, {0x86, 0x76, 0x75, 0x48, 0xA8, 0xAC, 0xD2, 0x60}};

    struct IAudioEffectsManager : public IUnknown {
  HRESULT RegisterAudioEffectsChangedNotificationCallback(IAudioEffectsChangedNotificationClient *client) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioEffectsManager*, IAudioEffectsChangedNotificationClient *client))(*(void***)this)[3])(this, client); }
  HRESULT UnregisterAudioEffectsChangedNotificationCallback(IAudioEffectsChangedNotificationClient *client) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioEffectsManager*, IAudioEffectsChangedNotificationClient *client))(*(void***)this)[4])(this, client); }
  HRESULT GetAudioEffects(AUDIO_EFFECT **effects, UINT32 *numEffects) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioEffectsManager*, AUDIO_EFFECT **effects, UINT32 *numEffects))(*(void***)this)[5])(this, effects, numEffects); }
  HRESULT SetAudioEffectState(GUID effectId, AUDIO_EFFECT_STATE state) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioEffectsManager*, GUID effectId, AUDIO_EFFECT_STATE state))(*(void***)this)[6])(this, effectId, state); }
};
__FTL_UUID(IAudioEffectsManager, {0x4460B3AE, 0x4B44, 0x4527, {0x86, 0x76, 0x75, 0x48, 0xA8, 0xAC, 0xD2, 0x60}})



static const IID IID_IAudioStreamVolume = {0x93014887, 0x242D, 0x4068, {0x8A, 0x15, 0xCF, 0x5E, 0x93, 0xB9, 0x0F, 0xE3}};

    struct IAudioStreamVolume : public IUnknown {
  HRESULT GetChannelCount(UINT32 *pdwCount) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioStreamVolume*, UINT32 *pdwCount))(*(void***)this)[3])(this, pdwCount); }
  HRESULT SetChannelVolume(UINT32 dwIndex, const float fLevel) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioStreamVolume*, UINT32 dwIndex, const float fLevel))(*(void***)this)[4])(this, dwIndex, fLevel); }
  HRESULT GetChannelVolume(UINT32 dwIndex, float *pfLevel) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioStreamVolume*, UINT32 dwIndex, float *pfLevel))(*(void***)this)[5])(this, dwIndex, pfLevel); }
  HRESULT SetAllVolumes(UINT32 dwCount, const float *pfVolumes) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioStreamVolume*, UINT32 dwCount, const float *pfVolumes))(*(void***)this)[6])(this, dwCount, pfVolumes); }
  HRESULT GetAllVolumes(UINT32 dwCount, float *pfVolumes) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioStreamVolume*, UINT32 dwCount, float *pfVolumes))(*(void***)this)[7])(this, dwCount, pfVolumes); }
};
__FTL_UUID(IAudioStreamVolume, {0x93014887, 0x242D, 0x4068, {0x8A, 0x15, 0xCF, 0x5E, 0x93, 0xB9, 0x0F, 0xE3}})

typedef 
enum AMBISONICS_TYPE
    {
        AMBISONICS_TYPE_FULL3D	= 0
    } 	AMBISONICS_TYPE;

typedef 
enum AMBISONICS_CHANNEL_ORDERING
    {
        AMBISONICS_CHANNEL_ORDERING_ACN	= 0
    } 	AMBISONICS_CHANNEL_ORDERING;

typedef 
enum AMBISONICS_NORMALIZATION
    {
        AMBISONICS_NORMALIZATION_SN3D	= 0,
        AMBISONICS_NORMALIZATION_N3D	= ( AMBISONICS_NORMALIZATION_SN3D + 1 ) 
    } 	AMBISONICS_NORMALIZATION;

#define AMBISONICS_PARAM_VERSION_1 1

typedef struct AMBISONICS_PARAMS
    {
    UINT32 u32Size;
    UINT32 u32Version;
    AMBISONICS_TYPE u32Type;
    AMBISONICS_CHANNEL_ORDERING u32ChannelOrdering;
    AMBISONICS_NORMALIZATION u32Normalization;
    UINT32 u32Order;
    UINT32 u32NumChannels;

      UINT32 *pu32ChannelMap;
    } 	AMBISONICS_PARAMS;



static const IID IID_IAudioAmbisonicsControl = {0x28724C91, 0xDF35, 0x4856, {0x9F, 0x76, 0xD6, 0xA2, 0x64, 0x13, 0xF3, 0xDF}};

    struct IAudioAmbisonicsControl : public IUnknown {
  HRESULT SetData(const AMBISONICS_PARAMS *pAmbisonicsParams, UINT32 cbAmbisonicsParams) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioAmbisonicsControl*, const AMBISONICS_PARAMS *pAmbisonicsParams, UINT32 cbAmbisonicsParams))(*(void***)this)[3])(this, pAmbisonicsParams, cbAmbisonicsParams); }
  HRESULT SetHeadTracking(BOOL bEnableHeadTracking) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioAmbisonicsControl*, BOOL bEnableHeadTracking))(*(void***)this)[4])(this, bEnableHeadTracking); }
  HRESULT GetHeadTracking(BOOL *pbEnableHeadTracking) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioAmbisonicsControl*, BOOL *pbEnableHeadTracking))(*(void***)this)[5])(this, pbEnableHeadTracking); }
  HRESULT SetRotation(float X, float Y, float Z, float W) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioAmbisonicsControl*, float X, float Y, float Z, float W))(*(void***)this)[6])(this, X, Y, Z, W); }
};
__FTL_UUID(IAudioAmbisonicsControl, {0x28724C91, 0xDF35, 0x4856, {0x9F, 0x76, 0xD6, 0xA2, 0x64, 0x13, 0xF3, 0xDF}})



static const IID IID_IChannelAudioVolume = {0x1C158861, 0xB533, 0x4B30, {0xB1, 0xCF, 0xE8, 0x53, 0xE5, 0x1C, 0x59, 0xB8}};

    struct IChannelAudioVolume : public IUnknown {
  HRESULT GetChannelCount(UINT32 *pdwCount) { return ((HRESULT (STDMETHODCALLTYPE*)(IChannelAudioVolume*, UINT32 *pdwCount))(*(void***)this)[3])(this, pdwCount); }
  HRESULT SetChannelVolume(UINT32 dwIndex, const float fLevel, LPCGUID EventContext) { return ((HRESULT (STDMETHODCALLTYPE*)(IChannelAudioVolume*, UINT32 dwIndex, const float fLevel, LPCGUID EventContext))(*(void***)this)[4])(this, dwIndex, fLevel, EventContext); }
  HRESULT GetChannelVolume(UINT32 dwIndex, float *pfLevel) { return ((HRESULT (STDMETHODCALLTYPE*)(IChannelAudioVolume*, UINT32 dwIndex, float *pfLevel))(*(void***)this)[5])(this, dwIndex, pfLevel); }
  HRESULT SetAllVolumes(UINT32 dwCount, const float *pfVolumes, LPCGUID EventContext) { return ((HRESULT (STDMETHODCALLTYPE*)(IChannelAudioVolume*, UINT32 dwCount, const float *pfVolumes, LPCGUID EventContext))(*(void***)this)[6])(this, dwCount, pfVolumes, EventContext); }
  HRESULT GetAllVolumes(UINT32 dwCount, float *pfVolumes) { return ((HRESULT (STDMETHODCALLTYPE*)(IChannelAudioVolume*, UINT32 dwCount, float *pfVolumes))(*(void***)this)[7])(this, dwCount, pfVolumes); }
};
__FTL_UUID(IChannelAudioVolume, {0x1C158861, 0xB533, 0x4B30, {0xB1, 0xCF, 0xE8, 0x53, 0xE5, 0x1C, 0x59, 0xB8}})

#define AUDCLNT_ERR(n) MAKE_HRESULT(SEVERITY_ERROR, FACILITY_AUDCLNT, n)
#define AUDCLNT_SUCCESS(n) MAKE_SCODE(SEVERITY_SUCCESS, FACILITY_AUDCLNT, n)
#define AUDCLNT_E_NOT_INITIALIZED              AUDCLNT_ERR(0x001)
#define AUDCLNT_E_ALREADY_INITIALIZED          AUDCLNT_ERR(0x002)
#define AUDCLNT_E_WRONG_ENDPOINT_TYPE          AUDCLNT_ERR(0x003)
#define AUDCLNT_E_DEVICE_INVALIDATED           AUDCLNT_ERR(0x004)
#define AUDCLNT_E_NOT_STOPPED                  AUDCLNT_ERR(0x005)
#define AUDCLNT_E_BUFFER_TOO_LARGE             AUDCLNT_ERR(0x006)
#define AUDCLNT_E_OUT_OF_ORDER                 AUDCLNT_ERR(0x007)
#define AUDCLNT_E_UNSUPPORTED_FORMAT           AUDCLNT_ERR(0x008)
#define AUDCLNT_E_INVALID_SIZE                 AUDCLNT_ERR(0x009)
#define AUDCLNT_E_DEVICE_IN_USE                AUDCLNT_ERR(0x00a)
#define AUDCLNT_E_BUFFER_OPERATION_PENDING     AUDCLNT_ERR(0x00b)
#define AUDCLNT_E_THREAD_NOT_REGISTERED        AUDCLNT_ERR(0x00c)
#define AUDCLNT_E_EXCLUSIVE_MODE_NOT_ALLOWED   AUDCLNT_ERR(0x00e)
#define AUDCLNT_E_ENDPOINT_CREATE_FAILED       AUDCLNT_ERR(0x00f)
#define AUDCLNT_E_SERVICE_NOT_RUNNING          AUDCLNT_ERR(0x010)
#define AUDCLNT_E_EVENTHANDLE_NOT_EXPECTED     AUDCLNT_ERR(0x011)
#define AUDCLNT_E_EXCLUSIVE_MODE_ONLY          AUDCLNT_ERR(0x012)
#define AUDCLNT_E_BUFDURATION_PERIOD_NOT_EQUAL AUDCLNT_ERR(0x013)
#define AUDCLNT_E_EVENTHANDLE_NOT_SET          AUDCLNT_ERR(0x014)
#define AUDCLNT_E_INCORRECT_BUFFER_SIZE        AUDCLNT_ERR(0x015)
#define AUDCLNT_E_BUFFER_SIZE_ERROR            AUDCLNT_ERR(0x016)
#define AUDCLNT_E_CPUUSAGE_EXCEEDED            AUDCLNT_ERR(0x017)
#define AUDCLNT_E_BUFFER_ERROR                 AUDCLNT_ERR(0x018)
#define AUDCLNT_E_BUFFER_SIZE_NOT_ALIGNED      AUDCLNT_ERR(0x019)
#define AUDCLNT_E_INVALID_DEVICE_PERIOD        AUDCLNT_ERR(0x020)
#define AUDCLNT_E_INVALID_STREAM_FLAG          AUDCLNT_ERR(0x021)
#define AUDCLNT_E_ENDPOINT_OFFLOAD_NOT_CAPABLE AUDCLNT_ERR(0x022)
#define AUDCLNT_E_OUT_OF_OFFLOAD_RESOURCES     AUDCLNT_ERR(0x023)
#define AUDCLNT_E_OFFLOAD_MODE_ONLY            AUDCLNT_ERR(0x024)
#define AUDCLNT_E_NONOFFLOAD_MODE_ONLY         AUDCLNT_ERR(0x025)
#define AUDCLNT_E_RESOURCES_INVALIDATED        AUDCLNT_ERR(0x026)
#define AUDCLNT_E_RAW_MODE_UNSUPPORTED         AUDCLNT_ERR(0x027)
#define AUDCLNT_E_ENGINE_PERIODICITY_LOCKED    AUDCLNT_ERR(0x028)
#define AUDCLNT_E_ENGINE_FORMAT_LOCKED         AUDCLNT_ERR(0x029)
#define AUDCLNT_E_HEADTRACKING_ENABLED         AUDCLNT_ERR(0x030)
#define AUDCLNT_E_HEADTRACKING_UNSUPPORTED     AUDCLNT_ERR(0x040)
#define AUDCLNT_E_EFFECT_NOT_AVAILABLE         AUDCLNT_ERR(0x041)
#define AUDCLNT_E_EFFECT_STATE_READ_ONLY       AUDCLNT_ERR(0x042)
#define AUDCLNT_E_POST_VOLUME_LOOPBACK_UNSUPPORTED AUDCLNT_ERR(0x043)
#define AUDCLNT_S_BUFFER_EMPTY                 AUDCLNT_SUCCESS(0x001)
#define AUDCLNT_S_THREAD_ALREADY_REGISTERED    AUDCLNT_SUCCESS(0x002)
#define AUDCLNT_S_POSITION_STALLED             AUDCLNT_SUCCESS(0x003)



static const IID IID_IAcousticEchoCancellationControl = {0xf4ae25b5, 0xaaa3, 0x437d, {0xb6, 0xb3, 0xdb, 0xbe, 0x2d, 0x0e, 0x95, 0x49}};

    struct IAcousticEchoCancellationControl : public IUnknown {
  HRESULT SetEchoCancellationRenderEndpoint(LPCWSTR endpointId) { return ((HRESULT (STDMETHODCALLTYPE*)(IAcousticEchoCancellationControl*, LPCWSTR endpointId))(*(void***)this)[3])(this, endpointId); }
};
__FTL_UUID(IAcousticEchoCancellationControl, {0xf4ae25b5, 0xaaa3, 0x437d, {0xb6, 0xb3, 0xdb, 0xbe, 0x2d, 0x0e, 0x95, 0x49}})



#endif

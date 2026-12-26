// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Generated from the Windows SDK's mmdeviceapi.h (declarations only): COM interfaces are structs whose methods call
// through the object's vtable in Windows' calling convention.
#ifndef __FTL_MMDEVICEAPI_H
#define __FTL_MMDEVICEAPI_H
#if !defined(__cplusplus) && 1
#error "FTLC: <mmdeviceapi.h> declares COM interfaces for C++ only"
#endif
#include <windows.h>
#include <objbase.h>
#include <propsys.h>
typedef struct IMMNotificationClient IMMNotificationClient;

typedef struct IMMDevice IMMDevice;

typedef struct IMMDeviceCollection IMMDeviceCollection;

typedef struct IMMEndpoint IMMEndpoint;

typedef struct IMMDeviceEnumerator IMMDeviceEnumerator;

typedef struct IMMDeviceActivator IMMDeviceActivator;

typedef struct IActivateAudioInterfaceCompletionHandler IActivateAudioInterfaceCompletionHandler;

typedef struct IActivateAudioInterfaceAsyncOperation IActivateAudioInterfaceAsyncOperation;

typedef struct IAudioSystemEffectsPropertyChangeNotificationClient IAudioSystemEffectsPropertyChangeNotificationClient;

typedef struct IAudioSystemEffectsPropertyStore IAudioSystemEffectsPropertyStore;

typedef class MMDeviceEnumerator MMDeviceEnumerator;

#define E_NOTFOUND HRESULT_FROM_WIN32(ERROR_NOT_FOUND)
#define E_UNSUPPORTED_TYPE HRESULT_FROM_WIN32(ERROR_UNSUPPORTED_TYPE)
#define DEVICE_STATE_ACTIVE      0x00000001
#define DEVICE_STATE_DISABLED    0x00000002
#define DEVICE_STATE_NOTPRESENT  0x00000004
#define DEVICE_STATE_UNPLUGGED   0x00000008
#define DEVICE_STATEMASK_ALL     0x0000000f
#define DEFINE_PROPERTYKEY(name, l, w1, w2, b1, b2, b3, b4, b5, b6, b7, b8, pid) EXTERN_C const PROPERTYKEY name
DEFINE_PROPERTYKEY(PKEY_AudioEndpoint_FormFactor, 0x1da5d803, 0xd492, 0x4edd, 0x8c, 0x23, 0xe0, 0xc0, 0xff, 0xee, 0x7f, 0x0e, 0); 
DEFINE_PROPERTYKEY(PKEY_AudioEndpoint_ControlPanelPageProvider, 0x1da5d803, 0xd492, 0x4edd, 0x8c, 0x23, 0xe0, 0xc0, 0xff, 0xee, 0x7f, 0x0e, 1); 
DEFINE_PROPERTYKEY(PKEY_AudioEndpoint_Association, 0x1da5d803, 0xd492, 0x4edd, 0x8c, 0x23, 0xe0, 0xc0, 0xff, 0xee, 0x7f, 0x0e, 2);
DEFINE_PROPERTYKEY(PKEY_AudioEndpoint_PhysicalSpeakers, 0x1da5d803, 0xd492, 0x4edd, 0x8c, 0x23, 0xe0, 0xc0, 0xff, 0xee, 0x7f, 0x0e, 3);
DEFINE_PROPERTYKEY(PKEY_AudioEndpoint_GUID, 0x1da5d803, 0xd492, 0x4edd, 0x8c, 0x23, 0xe0, 0xc0, 0xff, 0xee, 0x7f, 0x0e, 4);
DEFINE_PROPERTYKEY(PKEY_AudioEndpoint_Disable_SysFx, 0x1da5d803, 0xd492, 0x4edd, 0x8c, 0x23, 0xe0, 0xc0, 0xff, 0xee, 0x7f, 0x0e, 5);
#define ENDPOINT_SYSFX_ENABLED          0x00000000
#define ENDPOINT_SYSFX_DISABLED         0x00000001
DEFINE_PROPERTYKEY(PKEY_AudioEndpoint_FullRangeSpeakers, 0x1da5d803, 0xd492, 0x4edd, 0x8c, 0x23, 0xe0, 0xc0, 0xff, 0xee, 0x7f, 0x0e, 6);
DEFINE_PROPERTYKEY(PKEY_AudioEndpoint_Supports_EventDriven_Mode, 0x1da5d803, 0xd492, 0x4edd, 0x8c, 0x23, 0xe0, 0xc0, 0xff, 0xee, 0x7f, 0x0e, 7);
DEFINE_PROPERTYKEY(PKEY_AudioEndpoint_JackSubType, 0x1da5d803, 0xd492, 0x4edd, 0x8c, 0x23, 0xe0, 0xc0, 0xff, 0xee, 0x7f, 0x0e, 8);
DEFINE_PROPERTYKEY(PKEY_AudioEndpoint_Default_VolumeInDb, 0x1da5d803, 0xd492, 0x4edd, 0x8c, 0x23, 0xe0, 0xc0, 0xff, 0xee, 0x7f, 0x0e, 9);
DEFINE_PROPERTYKEY(PKEY_AudioEndpoint_Max_VolumeInDb, 0x1da5d803, 0xd492, 0x4edd, 0x8c, 0x23, 0xe0, 0xc0, 0xff, 0xee, 0x7f, 0x0e, 10);
DEFINE_PROPERTYKEY(PKEY_AudioEndpoint_Min_VolumeInDb, 0x1da5d803, 0xd492, 0x4edd, 0x8c, 0x23, 0xe0, 0xc0, 0xff, 0xee, 0x7f, 0x0e, 11);
DEFINE_PROPERTYKEY(PKEY_AudioEndpoint_StableId, 0x1da5d803, 0xd492, 0x4edd, 0x8c, 0x23, 0xe0, 0xc0, 0xff, 0xee, 0x7f, 0x0e, 12);
DEFINE_PROPERTYKEY(PKEY_AudioEngine_DeviceFormat, 0xf19f064d, 0x82c, 0x4e27, 0xbc, 0x73, 0x68, 0x82, 0xa1, 0xbb, 0x8e, 0x4c, 0); 
DEFINE_PROPERTYKEY(PKEY_AudioEngine_OEMFormat, 0xe4870e26, 0x3cc5, 0x4cd2, 0xba, 0x46, 0xca, 0xa, 0x9a, 0x70, 0xed, 0x4, 3); 
DEFINE_PROPERTYKEY(PKEY_AudioEndpointLogo_IconEffects, 0xf1ab780d, 0x2010, 0x4ed3, 0xa3, 0xa6, 0x8b, 0x87, 0xf0, 0xf0, 0xc4, 0x76, 0);
DEFINE_PROPERTYKEY(PKEY_AudioEndpointLogo_IconPath, 0xf1ab780d, 0x2010, 0x4ed3, 0xa3, 0xa6, 0x8b, 0x87, 0xf0, 0xf0, 0xc4, 0x76, 1);
DEFINE_PROPERTYKEY(PKEY_AudioEndpointSettings_MenuText, 0x14242002, 0x0320, 0x4de4, 0x95, 0x55, 0xa7, 0xd8, 0x2b, 0x73, 0xc2, 0x86, 0);
DEFINE_PROPERTYKEY(PKEY_AudioEndpointSettings_LaunchContract, 0x14242002, 0x0320, 0x4de4, 0x95, 0x55, 0xa7, 0xd8, 0x2b, 0x73, 0xc2, 0x86, 1);
typedef struct tagDIRECTX_AUDIO_ACTIVATION_PARAMS
    {
    DWORD cbDirectXAudioActivationParams;
    GUID guidAudioSession;
    DWORD dwAudioStreamFlags;
    } 	DIRECTX_AUDIO_ACTIVATION_PARAMS;

typedef struct tagDIRECTX_AUDIO_ACTIVATION_PARAMS *PDIRECTX_AUDIO_ACTIVATION_PARAMS;

typedef   
enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001
    {
        eRender	= 0,
        eCapture	= ( eRender + 1 ) ,
        eAll	= ( eCapture + 1 ) ,
        EDataFlow_enum_count	= ( eAll + 1 ) 
    } 	EDataFlow;

typedef   
enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002
    {
        eConsole	= 0,
        eMultimedia	= ( eConsole + 1 ) ,
        eCommunications	= ( eMultimedia + 1 ) ,
        ERole_enum_count	= ( eCommunications + 1 ) 
    } 	ERole;

typedef   
enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0003
    {
        RemoteNetworkDevice	= 0,
        Speakers	= ( RemoteNetworkDevice + 1 ) ,
        LineLevel	= ( Speakers + 1 ) ,
        Headphones	= ( LineLevel + 1 ) ,
        Microphone	= ( Headphones + 1 ) ,
        Headset	= ( Microphone + 1 ) ,
        Handset	= ( Headset + 1 ) ,
        UnknownDigitalPassthrough	= ( Handset + 1 ) ,
        SPDIF	= ( UnknownDigitalPassthrough + 1 ) ,
        DigitalAudioDisplayDevice	= ( SPDIF + 1 ) ,
        UnknownFormFactor	= ( DigitalAudioDisplayDevice + 1 ) ,
        EndpointFormFactor_enum_count	= ( UnknownFormFactor + 1 ) 
    } 	EndpointFormFactor;

#define HDMI     DigitalAudioDisplayDevice

DEFINE_GUID(DEVINTERFACE_AUDIO_RENDER , 0xe6327cad, 0xdcec, 0x4949, 0xae, 0x8a, 0x99, 0x1e, 0x97, 0x6a, 0x79, 0xd2);

DEFINE_GUID(DEVINTERFACE_AUDIO_CAPTURE, 0x2eef81be, 0x33fa, 0x4800, 0x96, 0x70, 0x1c, 0xd4, 0x74, 0x97, 0x2c, 0x3f);

DEFINE_GUID(DEVINTERFACE_MIDI_OUTPUT, 0x6dc23320, 0xab33, 0x4ce4, 0x80, 0xd4, 0xbb, 0xb3, 0xeb, 0xbf, 0x28, 0x14);

DEFINE_GUID(DEVINTERFACE_MIDI_INPUT, 0x504be32c, 0xccf6, 0x4d2c, 0xb7, 0x3f, 0x6f, 0x8b, 0x37, 0x47, 0xe2, 0x2b);



static const IID IID_IMMNotificationClient = {0x7991EEC9, 0x7E89, 0x4D85, {0x83, 0x90, 0x6C, 0x70, 0x3C, 0xEC, 0x60, 0xC0}};

    struct IMMNotificationClient : public IUnknown {
  HRESULT OnDeviceStateChanged(LPCWSTR pwstrDeviceId, DWORD dwNewState) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMNotificationClient*, LPCWSTR pwstrDeviceId, DWORD dwNewState))(*(void***)this)[3])(this, pwstrDeviceId, dwNewState); }
  HRESULT OnDeviceAdded(LPCWSTR pwstrDeviceId) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMNotificationClient*, LPCWSTR pwstrDeviceId))(*(void***)this)[4])(this, pwstrDeviceId); }
  HRESULT OnDeviceRemoved(LPCWSTR pwstrDeviceId) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMNotificationClient*, LPCWSTR pwstrDeviceId))(*(void***)this)[5])(this, pwstrDeviceId); }
  HRESULT OnDefaultDeviceChanged(EDataFlow flow, ERole role, LPCWSTR pwstrDefaultDeviceId) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMNotificationClient*, EDataFlow flow, ERole role, LPCWSTR pwstrDefaultDeviceId))(*(void***)this)[6])(this, flow, role, pwstrDefaultDeviceId); }
  HRESULT OnPropertyValueChanged(LPCWSTR pwstrDeviceId, const PROPERTYKEY key) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMNotificationClient*, LPCWSTR pwstrDeviceId, const PROPERTYKEY key))(*(void***)this)[7])(this, pwstrDeviceId, key); }
};
__FTL_UUID(IMMNotificationClient, {0x7991EEC9, 0x7E89, 0x4D85, {0x83, 0x90, 0x6C, 0x70, 0x3C, 0xEC, 0x60, 0xC0}})

static const IID IID_IMMDevice = {0xD666063F, 0x1587, 0x4E43, {0x81, 0xF1, 0xB9, 0x48, 0xE8, 0x07, 0x36, 0x3F}};

    struct IMMDevice : public IUnknown {
  HRESULT Activate(REFIID iid, DWORD dwClsCtx, PROPVARIANT *pActivationParams, void **ppInterface) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMDevice*, REFIID iid, DWORD dwClsCtx, PROPVARIANT *pActivationParams, void **ppInterface))(*(void***)this)[3])(this, iid, dwClsCtx, pActivationParams, ppInterface); }
  HRESULT OpenPropertyStore(DWORD stgmAccess, IPropertyStore **ppProperties) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMDevice*, DWORD stgmAccess, IPropertyStore **ppProperties))(*(void***)this)[4])(this, stgmAccess, ppProperties); }
  HRESULT GetId(LPWSTR *ppstrId) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMDevice*, LPWSTR *ppstrId))(*(void***)this)[5])(this, ppstrId); }
  HRESULT GetState(DWORD *pdwState) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMDevice*, DWORD *pdwState))(*(void***)this)[6])(this, pdwState); }
};
__FTL_UUID(IMMDevice, {0xD666063F, 0x1587, 0x4E43, {0x81, 0xF1, 0xB9, 0x48, 0xE8, 0x07, 0x36, 0x3F}})

static const IID IID_IMMDeviceCollection = {0x0BD7A1BE, 0x7A1A, 0x44DB, {0x83, 0x97, 0xCC, 0x53, 0x92, 0x38, 0x7B, 0x5E}};

    struct IMMDeviceCollection : public IUnknown {
  HRESULT GetCount(UINT *pcDevices) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMDeviceCollection*, UINT *pcDevices))(*(void***)this)[3])(this, pcDevices); }
  HRESULT Item(UINT nDevice, IMMDevice **ppDevice) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMDeviceCollection*, UINT nDevice, IMMDevice **ppDevice))(*(void***)this)[4])(this, nDevice, ppDevice); }
};
__FTL_UUID(IMMDeviceCollection, {0x0BD7A1BE, 0x7A1A, 0x44DB, {0x83, 0x97, 0xCC, 0x53, 0x92, 0x38, 0x7B, 0x5E}})

static const IID IID_IMMEndpoint = {0x1BE09788, 0x6894, 0x4089, {0x85, 0x86, 0x9A, 0x2A, 0x6C, 0x26, 0x5A, 0xC5}};

    struct IMMEndpoint : public IUnknown {
  HRESULT GetDataFlow(EDataFlow *pDataFlow) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMEndpoint*, EDataFlow *pDataFlow))(*(void***)this)[3])(this, pDataFlow); }
};
__FTL_UUID(IMMEndpoint, {0x1BE09788, 0x6894, 0x4089, {0x85, 0x86, 0x9A, 0x2A, 0x6C, 0x26, 0x5A, 0xC5}})

static const IID IID_IMMDeviceEnumerator = {0xA95664D2, 0x9614, 0x4F35, {0xA7, 0x46, 0xDE, 0x8D, 0xB6, 0x36, 0x17, 0xE6}};

    struct IMMDeviceEnumerator : public IUnknown {
  HRESULT EnumAudioEndpoints(EDataFlow dataFlow, DWORD dwStateMask, IMMDeviceCollection **ppDevices) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMDeviceEnumerator*, EDataFlow dataFlow, DWORD dwStateMask, IMMDeviceCollection **ppDevices))(*(void***)this)[3])(this, dataFlow, dwStateMask, ppDevices); }
  HRESULT GetDefaultAudioEndpoint(EDataFlow dataFlow, ERole role, IMMDevice **ppEndpoint) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMDeviceEnumerator*, EDataFlow dataFlow, ERole role, IMMDevice **ppEndpoint))(*(void***)this)[4])(this, dataFlow, role, ppEndpoint); }
  HRESULT GetDevice(LPCWSTR pwstrId, IMMDevice **ppDevice) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMDeviceEnumerator*, LPCWSTR pwstrId, IMMDevice **ppDevice))(*(void***)this)[5])(this, pwstrId, ppDevice); }
  HRESULT RegisterEndpointNotificationCallback(IMMNotificationClient *pClient) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMDeviceEnumerator*, IMMNotificationClient *pClient))(*(void***)this)[6])(this, pClient); }
  HRESULT UnregisterEndpointNotificationCallback(IMMNotificationClient *pClient) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMDeviceEnumerator*, IMMNotificationClient *pClient))(*(void***)this)[7])(this, pClient); }
};
__FTL_UUID(IMMDeviceEnumerator, {0xA95664D2, 0x9614, 0x4F35, {0xA7, 0x46, 0xDE, 0x8D, 0xB6, 0x36, 0x17, 0xE6}})



static const IID IID_IMMDeviceActivator = {0x3B0D0EA4, 0xD0A9, 0x4B0E, {0x93, 0x5B, 0x09, 0x51, 0x67, 0x46, 0xFA, 0xC0}};

    struct IMMDeviceActivator : public IUnknown {
  HRESULT Activate(REFIID iid, IMMDevice *pDevice, PROPVARIANT *pActivationParams, void **ppInterface) { return ((HRESULT (STDMETHODCALLTYPE*)(IMMDeviceActivator*, REFIID iid, IMMDevice *pDevice, PROPVARIANT *pActivationParams, void **ppInterface))(*(void***)this)[3])(this, iid, pDevice, pActivationParams, ppInterface); }
};
__FTL_UUID(IMMDeviceActivator, {0x3B0D0EA4, 0xD0A9, 0x4B0E, {0x93, 0x5B, 0x09, 0x51, 0x67, 0x46, 0xFA, 0xC0}})



static const IID IID_IActivateAudioInterfaceCompletionHandler = {0x41D949AB, 0x9862, 0x444A, {0x80, 0xF6, 0xC2, 0x61, 0x33, 0x4D, 0xA5, 0xEB}};

    struct IActivateAudioInterfaceCompletionHandler : public IUnknown {
  HRESULT ActivateCompleted(IActivateAudioInterfaceAsyncOperation *activateOperation) { return ((HRESULT (STDMETHODCALLTYPE*)(IActivateAudioInterfaceCompletionHandler*, IActivateAudioInterfaceAsyncOperation *activateOperation))(*(void***)this)[3])(this, activateOperation); }
};
__FTL_UUID(IActivateAudioInterfaceCompletionHandler, {0x41D949AB, 0x9862, 0x444A, {0x80, 0xF6, 0xC2, 0x61, 0x33, 0x4D, 0xA5, 0xEB}})

static const IID IID_IActivateAudioInterfaceAsyncOperation = {0x72A22D78, 0xCDE4, 0x431D, {0xB8, 0xCC, 0x84, 0x3A, 0x71, 0x19, 0x9B, 0x6D}};

    struct IActivateAudioInterfaceAsyncOperation : public IUnknown {
  HRESULT GetActivateResult(HRESULT *activateResult, IUnknown **activatedInterface) { return ((HRESULT (STDMETHODCALLTYPE*)(IActivateAudioInterfaceAsyncOperation*, HRESULT *activateResult, IUnknown **activatedInterface))(*(void***)this)[3])(this, activateResult, activatedInterface); }
};
__FTL_UUID(IActivateAudioInterfaceAsyncOperation, {0x72A22D78, 0xCDE4, 0x431D, {0xB8, 0xCC, 0x84, 0x3A, 0x71, 0x19, 0x9B, 0x6D}})

STDAPI ActivateAudioInterfaceAsync(
     LPCWSTR deviceInterfacePath,
     REFIID riid,
     PROPVARIANT *activationParams,
     IActivateAudioInterfaceCompletionHandler *completionHandler,
     IActivateAudioInterfaceAsyncOperation **activationOperation
    );

typedef   struct __MIDL___MIDL_itf_mmdeviceapi_0000_0008_0001
    {
    LPARAM AddPageParam;
    IMMDevice *pEndpoint;
    IMMDevice *pPnpInterface;
    IMMDevice *pPnpDevnode;
    } 	AudioExtensionParams;

typedef   
enum __MIDL___MIDL_itf_mmdeviceapi_0000_0008_0002
    {
        AUDIO_SYSTEMEFFECTS_PROPERTYSTORE_TYPE_DEFAULT	= 0,
        AUDIO_SYSTEMEFFECTS_PROPERTYSTORE_TYPE_USER	= 1,
        AUDIO_SYSTEMEFFECTS_PROPERTYSTORE_TYPE_VOLATILE	= 2,
        AUDIO_SYSTEMEFFECTS_PROPERTYSTORE_TYPE_ENUM_COUNT	= ( AUDIO_SYSTEMEFFECTS_PROPERTYSTORE_TYPE_VOLATILE + 1 ) 
    } 	AUDIO_SYSTEMEFFECTS_PROPERTYSTORE_TYPE;



static const IID IID_IAudioSystemEffectsPropertyChangeNotificationClient = {0x20049D40, 0x56D5, 0x400E, {0xA2, 0xEF, 0x38, 0x55, 0x99, 0xFE, 0xED, 0x49}};

    struct IAudioSystemEffectsPropertyChangeNotificationClient : public IUnknown {
  HRESULT OnPropertyChanged(AUDIO_SYSTEMEFFECTS_PROPERTYSTORE_TYPE type, const PROPERTYKEY key) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioSystemEffectsPropertyChangeNotificationClient*, AUDIO_SYSTEMEFFECTS_PROPERTYSTORE_TYPE type, const PROPERTYKEY key))(*(void***)this)[3])(this, type, key); }
};
__FTL_UUID(IAudioSystemEffectsPropertyChangeNotificationClient, {0x20049D40, 0x56D5, 0x400E, {0xA2, 0xEF, 0x38, 0x55, 0x99, 0xFE, 0xED, 0x49}})

static const IID IID_IAudioSystemEffectsPropertyStore = {0x302AE7F9, 0xD7E0, 0x43E4, {0x97, 0x1B, 0x1F, 0x82, 0x93, 0x61, 0x3D, 0x2A}};

    struct IAudioSystemEffectsPropertyStore : public IUnknown {
  HRESULT OpenDefaultPropertyStore(DWORD stgmAccess, IPropertyStore **propStore) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioSystemEffectsPropertyStore*, DWORD stgmAccess, IPropertyStore **propStore))(*(void***)this)[3])(this, stgmAccess, propStore); }
  HRESULT OpenUserPropertyStore(DWORD stgmAccess, IPropertyStore **propStore) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioSystemEffectsPropertyStore*, DWORD stgmAccess, IPropertyStore **propStore))(*(void***)this)[4])(this, stgmAccess, propStore); }
  HRESULT OpenVolatilePropertyStore(DWORD stgmAccess, IPropertyStore **propStore) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioSystemEffectsPropertyStore*, DWORD stgmAccess, IPropertyStore **propStore))(*(void***)this)[5])(this, stgmAccess, propStore); }
  HRESULT ResetUserPropertyStore() { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioSystemEffectsPropertyStore*))(*(void***)this)[6])(this); }
  HRESULT ResetVolatilePropertyStore() { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioSystemEffectsPropertyStore*))(*(void***)this)[7])(this); }
  HRESULT RegisterPropertyChangeNotification(IAudioSystemEffectsPropertyChangeNotificationClient *callback) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioSystemEffectsPropertyStore*, IAudioSystemEffectsPropertyChangeNotificationClient *callback))(*(void***)this)[8])(this, callback); }
  HRESULT UnregisterPropertyChangeNotification(IAudioSystemEffectsPropertyChangeNotificationClient *callback) { return ((HRESULT (STDMETHODCALLTYPE*)(IAudioSystemEffectsPropertyStore*, IAudioSystemEffectsPropertyChangeNotificationClient *callback))(*(void***)this)[9])(this, callback); }
};
__FTL_UUID(IAudioSystemEffectsPropertyStore, {0x302AE7F9, 0xD7E0, 0x43E4, {0x97, 0x1B, 0x1F, 0x82, 0x93, 0x61, 0x3D, 0x2A}})



EXTERN_C const IID LIBID_MMDeviceAPILib;

static const CLSID CLSID_MMDeviceEnumerator = {0xBCDE0395, 0xE52F, 0x467C, {0x8E, 0x3D, 0xC4, 0x57, 0x92, 0x91, 0x69, 0x2E}};

class MMDeviceEnumerator;
__FTL_UUID(MMDeviceEnumerator, {0xBCDE0395, 0xE52F, 0x467C, {0x8E, 0x3D, 0xC4, 0x57, 0x92, 0x91, 0x69, 0x2E}})



#endif

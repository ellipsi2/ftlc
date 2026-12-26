// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Credential Manager (ADVAPI32.dll).
// Generated from the Windows SDK (declarations only); each function is imported from its DLL by name.
#ifndef __FTL_WINCRED_H
#define __FTL_WINCRED_H
#include <windows.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct _CREDENTIAL_ATTRIBUTEA {
    LPSTR Keyword;
    DWORD Flags;
    DWORD ValueSize;
    LPBYTE Value;
} CREDENTIAL_ATTRIBUTEA, *PCREDENTIAL_ATTRIBUTEA;
typedef struct _CREDENTIALA {
    DWORD Flags;
    DWORD Type;
    LPSTR TargetName;
    LPSTR Comment;
    FILETIME LastWritten;
    DWORD CredentialBlobSize;
     LPBYTE CredentialBlob;
    DWORD Persist;
    DWORD AttributeCount;
    PCREDENTIAL_ATTRIBUTEA Attributes;
    LPSTR TargetAlias;
    LPSTR UserName;
} CREDENTIALA, *PCREDENTIALA;
#define CRED_PERSIST_LOCAL_MACHINE      2
#define CRED_TYPE_GENERIC               1
__attribute__((import_module("ADVAPI32.dll"), import_name("CredDeleteA"))) BOOL
WINAPI
CredDeleteA (
     LPCSTR TargetName,
     DWORD Type,
     DWORD Flags
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredFree"))) VOID
WINAPI
CredFree (
     PVOID Buffer
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredReadA"))) BOOL
WINAPI
CredReadA (
     LPCSTR TargetName,
     DWORD Type,
     DWORD Flags,
     PCREDENTIALA *Credential
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredWriteA"))) BOOL
WINAPI
CredWriteA (
     PCREDENTIALA Credential,
     DWORD Flags
    );
typedef struct _CREDENTIAL_ATTRIBUTEW {
    LPWSTR  Keyword;
    DWORD Flags;
    DWORD ValueSize;
    LPBYTE Value;
} CREDENTIAL_ATTRIBUTEW, *PCREDENTIAL_ATTRIBUTEW;
typedef struct _CREDENTIALW {
    DWORD Flags;
    DWORD Type;
    LPWSTR TargetName;
    LPWSTR Comment;
    FILETIME LastWritten;
    DWORD CredentialBlobSize;
    LPBYTE CredentialBlob;
    DWORD Persist;
    DWORD AttributeCount;
    PCREDENTIAL_ATTRIBUTEW Attributes;
    LPWSTR TargetAlias;
    LPWSTR UserName;
} CREDENTIALW, *PCREDENTIALW;
__attribute__((import_module("ADVAPI32.dll"), import_name("CredWriteW"))) BOOL
WINAPI
CredWriteW (
     PCREDENTIALW Credential,
     DWORD Flags
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredReadW"))) BOOL
WINAPI
CredReadW (
     LPCWSTR TargetName,
     DWORD Type,
     DWORD Flags,
     PCREDENTIALW *Credential
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredEnumerateW"))) BOOL
WINAPI
CredEnumerateW (
     LPCWSTR Filter,
     DWORD Flags,
     DWORD *Count,
     PCREDENTIALW **Credential
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredEnumerateA"))) BOOL
WINAPI
CredEnumerateA (
     LPCSTR Filter,
     DWORD Flags,
     DWORD *Count,
     PCREDENTIALA **Credential
    );
typedef struct _CREDENTIAL_TARGET_INFORMATIONW {
    LPWSTR TargetName;
    LPWSTR NetbiosServerName;
    LPWSTR DnsServerName;
    LPWSTR NetbiosDomainName;
    LPWSTR DnsDomainName;
    LPWSTR DnsTreeName;
    LPWSTR PackageName;
    ULONG Flags;
    DWORD CredTypeCount;
    LPDWORD CredTypes;
} CREDENTIAL_TARGET_INFORMATIONW, *PCREDENTIAL_TARGET_INFORMATIONW;
__attribute__((import_module("ADVAPI32.dll"), import_name("CredWriteDomainCredentialsW"))) BOOL
WINAPI
CredWriteDomainCredentialsW (
     PCREDENTIAL_TARGET_INFORMATIONW TargetInfo,
     PCREDENTIALW Credential,
     DWORD Flags
    );
typedef struct _CREDENTIAL_TARGET_INFORMATIONA {
    LPSTR TargetName;
    LPSTR NetbiosServerName;
    LPSTR DnsServerName;
    LPSTR NetbiosDomainName;
    LPSTR DnsDomainName;
    LPSTR DnsTreeName;
    LPSTR PackageName;
    ULONG Flags;
    DWORD CredTypeCount;
    LPDWORD CredTypes;
} CREDENTIAL_TARGET_INFORMATIONA, *PCREDENTIAL_TARGET_INFORMATIONA;
__attribute__((import_module("ADVAPI32.dll"), import_name("CredWriteDomainCredentialsA"))) BOOL
WINAPI
CredWriteDomainCredentialsA (
     PCREDENTIAL_TARGET_INFORMATIONA TargetInfo,
     PCREDENTIALA Credential,
     DWORD Flags
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredReadDomainCredentialsW"))) BOOL
WINAPI
CredReadDomainCredentialsW (
     PCREDENTIAL_TARGET_INFORMATIONW TargetInfo,
     DWORD Flags,
     DWORD *Count,
     PCREDENTIALW **Credential
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredReadDomainCredentialsA"))) BOOL
WINAPI
CredReadDomainCredentialsA (
     PCREDENTIAL_TARGET_INFORMATIONA TargetInfo,
     DWORD Flags,
     DWORD *Count,
     PCREDENTIALA **Credential
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredDeleteW"))) BOOL
WINAPI
CredDeleteW (
     LPCWSTR TargetName,
     DWORD Type,
     DWORD Flags
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredRenameW"))) BOOL
WINAPI
CredRenameW (
     LPCWSTR OldTargetName,
     LPCWSTR NewTargetName,
     DWORD Type,
     DWORD Flags
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredRenameA"))) BOOL
WINAPI
CredRenameA (
     LPCSTR OldTargetName,
     LPCSTR NewTargetName,
     DWORD Type,
     DWORD Flags
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredGetTargetInfoW"))) BOOL
WINAPI
CredGetTargetInfoW (
     LPCWSTR TargetName,
     DWORD Flags,
     PCREDENTIAL_TARGET_INFORMATIONW *TargetInfo
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredGetTargetInfoA"))) BOOL
WINAPI
CredGetTargetInfoA (
     LPCSTR TargetName,
     DWORD Flags,
     PCREDENTIAL_TARGET_INFORMATIONA *TargetInfo
    );
typedef enum _CRED_MARSHAL_TYPE {
    CertCredential = 1,
    UsernameTargetCredential,
    BinaryBlobCredential,
    UsernameForPackedCredentials,  
    BinaryBlobForSystem,  
} CRED_MARSHAL_TYPE, *PCRED_MARSHAL_TYPE;
__attribute__((import_module("ADVAPI32.dll"), import_name("CredMarshalCredentialW"))) BOOL
WINAPI
CredMarshalCredentialW(
     CRED_MARSHAL_TYPE CredType,
     PVOID Credential,
     LPWSTR *MarshaledCredential
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredMarshalCredentialA"))) BOOL
WINAPI
CredMarshalCredentialA(
     CRED_MARSHAL_TYPE CredType,
     PVOID Credential,
     LPSTR *MarshaledCredential
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUnmarshalCredentialW"))) BOOL
WINAPI
CredUnmarshalCredentialW(
     LPCWSTR MarshaledCredential,
     PCRED_MARSHAL_TYPE CredType,
     PVOID *Credential
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUnmarshalCredentialA"))) BOOL
WINAPI
CredUnmarshalCredentialA(
     LPCSTR MarshaledCredential,
     PCRED_MARSHAL_TYPE CredType,
     PVOID *Credential
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredIsMarshaledCredentialW"))) BOOL
WINAPI
CredIsMarshaledCredentialW(
     LPCWSTR MarshaledCredential
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredIsMarshaledCredentialA"))) BOOL
WINAPI
CredIsMarshaledCredentialA(
     LPCSTR MarshaledCredential
    );
#define CREDUIAPI    EXTERN_C DECLSPEC_IMPORT
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUnPackAuthenticationBufferW"))) CREDUIAPI
BOOL
WINAPI
CredUnPackAuthenticationBufferW(
     DWORD                                      dwFlags,
     PVOID                 pAuthBuffer,
     DWORD                                      cbAuthBuffer,
     LPWSTR       pszUserName,
     DWORD*                                  pcchMaxUserName,
     LPWSTR     pszDomainName,
     DWORD*                              pcchMaxDomainName,
     LPWSTR       pszPassword,
     DWORD*                                  pcchMaxPassword
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUnPackAuthenticationBufferA"))) CREDUIAPI
BOOL
WINAPI
CredUnPackAuthenticationBufferA(
     DWORD                                      dwFlags,
     PVOID                 pAuthBuffer,
     DWORD                                      cbAuthBuffer,
     LPSTR       pszUserName,
     DWORD*                                  pcchlMaxUserName,
     LPSTR      pszDomainName,
     DWORD*                              pcchMaxDomainName,
     LPSTR        pszPassword,
     DWORD*                                  pcchMaxPassword
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredPackAuthenticationBufferW"))) CREDUIAPI
BOOL
WINAPI
CredPackAuthenticationBufferW(
     DWORD                                      dwFlags,
     LPWSTR                                     pszUserName,
     LPWSTR                                     pszPassword,
     PBYTE   pPackedCredentials,
     DWORD*                                  pcbPackedCredentials
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredPackAuthenticationBufferA"))) CREDUIAPI
BOOL
WINAPI
CredPackAuthenticationBufferA(
     DWORD                                      dwFlags,
     LPSTR                                      pszUserName,
     LPSTR                                      pszPassword,
     PBYTE   pPackedCredentials,
     DWORD*                                  pcbPackedCredentials
    );
typedef enum _CRED_PROTECTION_TYPE {
    CredUnprotected,
    CredUserProtection,
    CredTrustedProtection,
    CredForSystemProtection,
} CRED_PROTECTION_TYPE, *PCRED_PROTECTION_TYPE;
__attribute__((import_module("ADVAPI32.dll"), import_name("CredProtectW"))) BOOL
WINAPI
CredProtectW(
     BOOL                               fAsSelf,
     LPWSTR       pszCredentials,
     DWORD                              cchCredentials,
     LPWSTR pszProtectedCredentials,
     DWORD*                          pcchMaxChars,
     CRED_PROTECTION_TYPE*         ProtectionType
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredProtectEx"))) BOOL
WINAPI
CredProtectEx(
     ULONG                              Flags,
     LPWSTR       pszCredentials,
     DWORD                              cchCredentials,
     LPWSTR pszProtectedCredentials,
     DWORD*                          pcchMaxChars,
     CRED_PROTECTION_TYPE*         ProtectionType
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredProtectA"))) BOOL
WINAPI
CredProtectA(
     BOOL                            fAsSelf,
     LPSTR     pszCredentials,
     DWORD                           cchCredentials,
     LPSTR    pszProtectedCredentials,
     DWORD*                       pcchMaxChars,
     CRED_PROTECTION_TYPE*      ProtectionType
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUnprotectW"))) BOOL
WINAPI
CredUnprotectW(
     BOOL                                   fAsSelf,
     LPWSTR  pszProtectedCredentials,
     DWORD                                  cchProtectedCredentials,
     LPWSTR pszCredentials,
     DWORD*                              pcchMaxChars
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUnprotectEx"))) BOOL
WINAPI
CredUnprotectEx(
     ULONG                                  Flags,
     LPWSTR  pszProtectedCredentials,
     DWORD                                  cchProtectedCredentials,
     LPWSTR pszCredentials,
     DWORD*                              pcchMaxChars
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUnprotectA"))) BOOL
WINAPI
CredUnprotectA(
     BOOL                                   fAsSelf,
     LPSTR   pszProtectedCredentials,
     DWORD                                  cchProtectedCredentials,
     LPSTR       pszCredentials,
     DWORD*                              pcchMaxChars
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredIsProtectedW"))) BOOL
WINAPI
CredIsProtectedW(
     LPWSTR                 pszProtectedCredentials,
     CRED_PROTECTION_TYPE* pProtectionType
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredIsProtectedA"))) BOOL
WINAPI
CredIsProtectedA(
     LPSTR                  pszProtectedCredentials,
     CRED_PROTECTION_TYPE* pProtectionType
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredFindBestCredentialW"))) BOOL
WINAPI
CredFindBestCredentialW (
      LPCWSTR       TargetName,
      DWORD         Type,
      DWORD         Flags,
     PCREDENTIALW *Credential
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredFindBestCredentialA"))) BOOL
WINAPI
CredFindBestCredentialA (
      LPCSTR        TargetName,
      DWORD         Type,
      DWORD         Flags,
     PCREDENTIALA *Credential
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredGetSessionTypes"))) BOOL
WINAPI
CredGetSessionTypes (
     DWORD MaximumPersistCount,
     LPDWORD MaximumPersist
    );
typedef struct _CREDUI_INFOW
{
    DWORD cbSize;
    HWND hwndParent;
    PCWSTR pszMessageText;
    PCWSTR pszCaptionText;
    HBITMAP hbmBanner;
} CREDUI_INFOW, *PCREDUI_INFOW;
typedef struct _SecHandle
{
    ULONG_PTR dwLower ;
    ULONG_PTR dwUpper ;
} SecHandle, * PSecHandle ;
typedef PSecHandle PCtxtHandle;
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUIPromptForCredentialsW"))) CREDUIAPI
DWORD
WINAPI
CredUIPromptForCredentialsW(
     PCREDUI_INFOW pUiInfo,
     PCWSTR pszTargetName,
     PCtxtHandle pContext,
     DWORD dwAuthError,
     PWSTR pszUserName,
     ULONG ulUserNameBufferSize,
     PWSTR pszPassword,
     ULONG ulPasswordBufferSize,
     BOOL *save,
     DWORD dwFlags
    );
typedef struct _CREDUI_INFOA
{
    DWORD cbSize;
    HWND hwndParent;
    PCSTR pszMessageText;
    PCSTR pszCaptionText;
    HBITMAP hbmBanner;
} CREDUI_INFOA, *PCREDUI_INFOA;
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUIPromptForCredentialsA"))) CREDUIAPI
DWORD
WINAPI
CredUIPromptForCredentialsA(
     PCREDUI_INFOA pUiInfo,
     PCSTR pszTargetName,
     PCtxtHandle pContext,
     DWORD dwAuthError,
     PSTR  pszUserName,
     ULONG ulUserNameBufferSize,
     PSTR pszPassword,
     ULONG ulPasswordBufferSize,
     BOOL *save,
     DWORD dwFlags
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUIPromptForWindowsCredentialsW"))) CREDUIAPI
DWORD
WINAPI
CredUIPromptForWindowsCredentialsW(
     PCREDUI_INFOW pUiInfo,
     DWORD dwAuthError,
     ULONG *pulAuthPackage,
     LPCVOID pvInAuthBuffer,
     ULONG ulInAuthBufferSize,
     LPVOID * ppvOutAuthBuffer,
     ULONG * pulOutAuthBufferSize,
     BOOL *pfSave,
     DWORD dwFlags
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUIPromptForWindowsCredentialsA"))) CREDUIAPI
DWORD
WINAPI
CredUIPromptForWindowsCredentialsA(
     PCREDUI_INFOA pUiInfo,
     DWORD dwAuthError,
     ULONG *pulAuthPackage,
     LPCVOID pvInAuthBuffer,
     ULONG ulInAuthBufferSize,
     LPVOID * ppvOutAuthBuffer,
     ULONG * pulOutAuthBufferSize,
     BOOL *pfSave,
     DWORD dwFlags
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUIParseUserNameW"))) CREDUIAPI
DWORD
WINAPI
CredUIParseUserNameW(
     PCWSTR UserName,
     WCHAR *user,
     ULONG userBufferSize,
     WCHAR *domain,
     ULONG domainBufferSize
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUIParseUserNameA"))) CREDUIAPI
DWORD
WINAPI
CredUIParseUserNameA(
     PCSTR userName,
     CHAR *user,
     ULONG userBufferSize,
     CHAR *domain,
     ULONG domainBufferSize
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUICmdLinePromptForCredentialsW"))) CREDUIAPI
DWORD
WINAPI
CredUICmdLinePromptForCredentialsW(
     PCWSTR pszTargetName,
     PCtxtHandle pContext,
     DWORD dwAuthError,
     PWSTR UserName,
     ULONG ulUserBufferSize,
     PWSTR pszPassword,
     ULONG ulPasswordBufferSize,
     PBOOL pfSave,
     DWORD dwFlags
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUICmdLinePromptForCredentialsA"))) CREDUIAPI
DWORD
WINAPI
CredUICmdLinePromptForCredentialsA(
     PCSTR pszTargetName,
     PCtxtHandle pContext,
     DWORD dwAuthError,
     PSTR UserName,
     ULONG ulUserBufferSize,
     PSTR pszPassword,
     ULONG ulPasswordBufferSize,
     PBOOL pfSave,
     DWORD dwFlags
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUIConfirmCredentialsW"))) CREDUIAPI
DWORD
WINAPI
CredUIConfirmCredentialsW(
     PCWSTR pszTargetName,
     BOOL  bConfirm
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUIConfirmCredentialsA"))) CREDUIAPI
DWORD
WINAPI
CredUIConfirmCredentialsA(
     PCSTR pszTargetName,
     BOOL  bConfirm
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUIStoreSSOCredW"))) CREDUIAPI
DWORD
WINAPI
CredUIStoreSSOCredW (
     PCWSTR pszRealm,
     PCWSTR pszUsername,
     PCWSTR pszPassword,
     BOOL   bPersist
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("CredUIReadSSOCredW"))) CREDUIAPI
DWORD
WINAPI
CredUIReadSSOCredW (
     PCWSTR pszRealm,
     PWSTR* ppszUsername
    );
#define CERT_HASH_LENGTH        20
typedef struct _CERT_CREDENTIAL_INFO {
    ULONG cbSize;
    UCHAR rgbHashOfCert[CERT_HASH_LENGTH];
} CERT_CREDENTIAL_INFO, *PCERT_CREDENTIAL_INFO;
typedef struct _USERNAME_TARGET_CREDENTIAL_INFO {
    LPWSTR UserName;
} USERNAME_TARGET_CREDENTIAL_INFO, *PUSERNAME_TARGET_CREDENTIAL_INFO;
typedef struct _BINARY_BLOB_CREDENTIAL_INFO {
    ULONG cbBlob;
    LPBYTE pbBlob;
} BINARY_BLOB_CREDENTIAL_INFO, *PBINARY_BLOB_CREDENTIAL_INFO;
typedef  LONG NTSTATUS, *PNTSTATUS;
typedef CREDENTIAL_ATTRIBUTEA CREDENTIAL_ATTRIBUTE;
typedef PCREDENTIAL_ATTRIBUTEA PCREDENTIAL_ATTRIBUTE;
typedef CREDENTIALA CREDENTIAL;
typedef PCREDENTIALA PCREDENTIAL;
typedef CREDENTIAL_TARGET_INFORMATIONA CREDENTIAL_TARGET_INFORMATION;
typedef PCREDENTIAL_TARGET_INFORMATIONA PCREDENTIAL_TARGET_INFORMATION;
typedef CREDUI_INFOA CREDUI_INFO;
typedef PCREDUI_INFOA PCREDUI_INFO;
#define _WINCRED_H_
#define STATUS_LOGON_FAILURE             ((NTSTATUS)0xC000006DL)
#define STATUS_WRONG_PASSWORD            ((NTSTATUS)0xC000006AL)
#define STATUS_PASSWORD_EXPIRED          ((NTSTATUS)0xC0000071L)
#define STATUS_PASSWORD_MUST_CHANGE      ((NTSTATUS)0xC0000224L)
#define STATUS_ACCESS_DENIED             ((NTSTATUS)0xC0000022L)
#define STATUS_DOWNGRADE_DETECTED        ((NTSTATUS)0xC0000388L)
#define STATUS_AUTHENTICATION_FIREWALL_FAILED ((NTSTATUS)0xC0000413L)
#define STATUS_ACCOUNT_DISABLED          ((NTSTATUS)0xC0000072L)
#define STATUS_ACCOUNT_RESTRICTION       ((NTSTATUS)0xC000006EL)
#define STATUS_ACCOUNT_LOCKED_OUT        ((NTSTATUS)0xC0000234L)
#define STATUS_ACCOUNT_EXPIRED           ((NTSTATUS)0xC0000193L)
#define STATUS_LOGON_TYPE_NOT_GRANTED    ((NTSTATUS)0xC000015BL)
#define STATUS_NO_SUCH_LOGON_SESSION     ((NTSTATUS)0xC000005FL)
#define STATUS_NO_SUCH_USER              ((NTSTATUS)0xC0000064L)
#define NERR_BASE       2100
#define NERR_PasswordExpired    (NERR_BASE+142)
#define CREDUIP_IS_USER_PASSWORD_ERROR( _Status ) (          (_Status) == STATUS_SMB_GUEST_LOGON_BLOCKED ||          (_Status) == HRESULT_FROM_NT( STATUS_SMB_GUEST_LOGON_BLOCKED ) ||          (_Status) == ERROR_SMB_GUEST_LOGON_BLOCKED ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_SMB_GUEST_LOGON_BLOCKED ) ||          (_Status) == STATUS_SMB_GUEST_LOGON_BLOCKED_SIGNING_REQUIRED ||          (_Status) == HRESULT_FROM_NT( STATUS_SMB_GUEST_LOGON_BLOCKED_SIGNING_REQUIRED ) ||          (_Status) == ERROR_SMB_GUEST_LOGON_BLOCKED_SIGNING_REQUIRED ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_SMB_GUEST_LOGON_BLOCKED_SIGNING_REQUIRED ) ||          (_Status) == ERROR_SMB_GUEST_ENCRYPTION_NOT_SUPPORTED ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_SMB_GUEST_ENCRYPTION_NOT_SUPPORTED ) ||          (_Status) == ERROR_NTLM_BLOCKED ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_NTLM_BLOCKED ) ||          (_Status) == ERROR_LOGON_FAILURE ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_LOGON_FAILURE ) ||          (_Status) == STATUS_LOGON_FAILURE ||          (_Status) == HRESULT_FROM_NT( STATUS_LOGON_FAILURE ) ||          (_Status) == ERROR_ACCESS_DENIED ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_ACCESS_DENIED ) ||          (_Status) == STATUS_ACCESS_DENIED ||          (_Status) == HRESULT_FROM_NT( STATUS_ACCESS_DENIED ) ||          (_Status) == ERROR_INVALID_PASSWORD ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_INVALID_PASSWORD ) ||          (_Status) == STATUS_WRONG_PASSWORD ||          (_Status) == HRESULT_FROM_NT( STATUS_WRONG_PASSWORD ) ||          (_Status) == STATUS_NO_SUCH_USER ||          (_Status) == HRESULT_FROM_NT( STATUS_NO_SUCH_USER ) ||          (_Status) == ERROR_NO_SUCH_USER ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_NO_SUCH_USER ) ||          (_Status) == ERROR_NO_SUCH_LOGON_SESSION ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_NO_SUCH_LOGON_SESSION ) ||          (_Status) == STATUS_NO_SUCH_LOGON_SESSION ||          (_Status) == HRESULT_FROM_NT( STATUS_NO_SUCH_LOGON_SESSION ) ||          (_Status) == SEC_E_NO_CREDENTIALS ||          (_Status) == SEC_E_LOGON_DENIED ||          (_Status) == SEC_E_NO_CONTEXT ||          (_Status) == STATUS_NO_SECURITY_CONTEXT )
#define CREDUIP_IS_DOWNGRADE_ERROR( _Status ) (          (_Status) == ERROR_DOWNGRADE_DETECTED ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_DOWNGRADE_DETECTED ) ||          (_Status) == STATUS_DOWNGRADE_DETECTED ||          (_Status) == HRESULT_FROM_NT( STATUS_DOWNGRADE_DETECTED ) ||          (_Status) == SEC_E_DOWNGRADE_DETECTED  )
#define CREDUIP_IS_EXPIRED_ERROR( _Status ) (          (_Status) == ERROR_PASSWORD_EXPIRED ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_PASSWORD_EXPIRED ) ||          (_Status) == STATUS_PASSWORD_EXPIRED ||          (_Status) == HRESULT_FROM_NT( STATUS_PASSWORD_EXPIRED ) ||          (_Status) == ERROR_PASSWORD_MUST_CHANGE ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_PASSWORD_MUST_CHANGE ) ||          (_Status) == STATUS_PASSWORD_MUST_CHANGE ||          (_Status) == HRESULT_FROM_NT( STATUS_PASSWORD_MUST_CHANGE ) ||          (_Status) == NERR_PasswordExpired ||          (_Status) == __HRESULT_FROM_WIN32( NERR_PasswordExpired )  )
#define CREDUI_IS_AUTHENTICATION_ERROR( _Status ) (          CREDUIP_IS_USER_PASSWORD_ERROR( _Status ) ||          CREDUIP_IS_DOWNGRADE_ERROR( _Status ) ||          CREDUIP_IS_EXPIRED_ERROR( _Status )  )
#define CREDUI_NO_PROMPT_AUTHENTICATION_ERROR( _Status ) (          (_Status) == ERROR_AUTHENTICATION_FIREWALL_FAILED ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_AUTHENTICATION_FIREWALL_FAILED ) ||          (_Status) == STATUS_AUTHENTICATION_FIREWALL_FAILED ||          (_Status) == HRESULT_FROM_NT( STATUS_AUTHENTICATION_FIREWALL_FAILED ) ||          (_Status) == ERROR_ACCOUNT_DISABLED ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_ACCOUNT_DISABLED ) ||          (_Status) == STATUS_ACCOUNT_DISABLED ||          (_Status) == HRESULT_FROM_NT( STATUS_ACCOUNT_DISABLED ) ||          (_Status) == ERROR_ACCOUNT_RESTRICTION ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_ACCOUNT_RESTRICTION ) ||          (_Status) == STATUS_ACCOUNT_RESTRICTION ||          (_Status) == HRESULT_FROM_NT( STATUS_ACCOUNT_RESTRICTION ) ||          (_Status) == ERROR_ACCOUNT_LOCKED_OUT ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_ACCOUNT_LOCKED_OUT ) ||          (_Status) == STATUS_ACCOUNT_LOCKED_OUT ||          (_Status) == HRESULT_FROM_NT( STATUS_ACCOUNT_LOCKED_OUT ) ||          (_Status) == ERROR_ACCOUNT_EXPIRED ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_ACCOUNT_EXPIRED ) ||          (_Status) == STATUS_ACCOUNT_EXPIRED ||          (_Status) == HRESULT_FROM_NT( STATUS_ACCOUNT_EXPIRED ) ||          (_Status) == ERROR_LOGON_TYPE_NOT_GRANTED ||          (_Status) == __HRESULT_FROM_WIN32( ERROR_LOGON_TYPE_NOT_GRANTED ) ||          (_Status) == STATUS_LOGON_TYPE_NOT_GRANTED ||          (_Status) == HRESULT_FROM_NT( STATUS_LOGON_TYPE_NOT_GRANTED )  )
#define CRED_MAX_STRING_LENGTH 256
#define CRED_MAX_USERNAME_LENGTH (256+1+256)
#define CRED_MAX_GENERIC_TARGET_NAME_LENGTH 32767
#define CRED_MAX_DOMAIN_TARGET_NAME_LENGTH (256+1+80)
#define CRED_MAX_TARGETNAME_NAMESPACE_LENGTH (256)
#define CRED_MAX_TARGETNAME_ATTRIBUTE_LENGTH (256)
#define CRED_MAX_VALUE_SIZE (256)
#define CRED_MAX_ATTRIBUTES 64
#define CRED_SESSION_WILDCARD_NAME_W L"*Session"
#define CRED_SESSION_WILDCARD_NAME_A "*Session"
#define CRED_UNIVERSAL_WILDCARD_W L'*'
#define CRED_UNIVERSAL_WILDCARD_A '*'
#define CRED_SESSION_WILDCARD_NAME_LENGTH (sizeof(CRED_SESSION_WILDCARD_NAME_A)-1)
#define CRED_TARGETNAME_DOMAIN_NAMESPACE_W L"Domain"
#define CRED_TARGETNAME_DOMAIN_NAMESPACE_A "Domain"
#define CRED_TARGETNAME_DOMAIN_NAMESPACE_LENGTH (sizeof(CRED_TARGETNAME_DOMAIN_NAMESPACE_A)-1)
#define CRED_TARGETNAME_LEGACYGENERIC_NAMESPACE_W L"LegacyGeneric"
#define CRED_TARGETNAME_LEGACYGENERIC_NAMESPACE_A "LegacyGeneric"
#define CRED_TARGETNAME_LEGACYGENERIC_NAMESPACE_LENGTH (sizeof(CRED_TARGETNAME_LEGACYGENERIC_NAMESPACE_A)-1)
#define CRED_TARGETNAME_NAMESPACE_SEPERATOR_W L':'
#define CRED_TARGETNAME_NAMESPACE_SEPERATOR_A ':'
#define CRED_TARGETNAME_ATTRIBUTE_SEPERATOR_W L'='
#define CRED_TARGETNAME_ATTRIBUTE_SEPERATOR_A '='
#define CRED_TARGETNAME_DOMAIN_EXTENDED_USERNAME_SEPARATOR_W L'|'
#define CRED_TARGETNAME_DOMAIN_EXTENDED_USERNAME_SEPARATOR_A '|'
#define CRED_TARGETNAME_ATTRIBUTE_TARGET_W L"target"
#define CRED_TARGETNAME_ATTRIBUTE_TARGET_A "target"
#define CRED_TARGETNAME_ATTRIBUTE_TARGET_LENGTH (sizeof(CRED_TARGETNAME_ATTRIBUTE_TARGET_A)-1)
#define CRED_TARGETNAME_ATTRIBUTE_NAME_W L"name"
#define CRED_TARGETNAME_ATTRIBUTE_NAME_A "name"
#define CRED_TARGETNAME_ATTRIBUTE_NAME_LENGTH (sizeof(CRED_TARGETNAME_ATTRIBUTE_NAME_A)-1)
#define CRED_TARGETNAME_ATTRIBUTE_BATCH_W L"batch"
#define CRED_TARGETNAME_ATTRIBUTE_BATCH_A "batch"
#define CRED_TARGETNAME_ATTRIBUTE_BATCH_LENGTH (sizeof(CRED_TARGETNAME_ATTRIBUTE_BATCH_A)-1)
#define CRED_TARGETNAME_ATTRIBUTE_INTERACTIVE_W L"interactive"
#define CRED_TARGETNAME_ATTRIBUTE_INTERACTIVE_A "interactive"
#define CRED_TARGETNAME_ATTRIBUTE_INTERACTIVE_LENGTH (sizeof(CRED_TARGETNAME_ATTRIBUTE_INTERACTIVE_A)-1)
#define CRED_TARGETNAME_ATTRIBUTE_SERVICE_W L"service"
#define CRED_TARGETNAME_ATTRIBUTE_SERVICE_A "service"
#define CRED_TARGETNAME_ATTRIBUTE_SERVICE_LENGTH (sizeof(CRED_TARGETNAME_ATTRIBUTE_SERVICE_A)-1)
#define CRED_TARGETNAME_ATTRIBUTE_NETWORK_W L"network"
#define CRED_TARGETNAME_ATTRIBUTE_NETWORK_A "network"
#define CRED_TARGETNAME_ATTRIBUTE_NETWORK_LENGTH (sizeof(CRED_TARGETNAME_ATTRIBUTE_NETWORK_A)-1)
#define CRED_TARGETNAME_ATTRIBUTE_NETWORKCLEARTEXT_W L"networkcleartext"
#define CRED_TARGETNAME_ATTRIBUTE_NETWORKCLEARTEXT_A "networkcleartext"
#define CRED_TARGETNAME_ATTRIBUTE_NETWORKCLEARTEXT_LENGTH (sizeof(CRED_TARGETNAME_ATTRIBUTE_NETWORKCLEARTEXT_A)-1)
#define CRED_TARGETNAME_ATTRIBUTE_REMOTEINTERACTIVE_W L"remoteinteractive"
#define CRED_TARGETNAME_ATTRIBUTE_REMOTEINTERACTIVE_A "remoteinteractive"
#define CRED_TARGETNAME_ATTRIBUTE_REMOTEINTERACTIVE_LENGTH (sizeof(CRED_TARGETNAME_ATTRIBUTE_REMOTEINTERACTIVE_A)-1)
#define CRED_TARGETNAME_ATTRIBUTE_CACHEDINTERACTIVE_W L"cachedinteractive"
#define CRED_TARGETNAME_ATTRIBUTE_CACHEDINTERACTIVE_A "cachedinteractive"
#define CRED_TARGETNAME_ATTRIBUTE_CACHEDINTERACTIVE_LENGTH (sizeof(CRED_TARGETNAME_ATTRIBUTE_CACHEDINTERACTIVE_A)-1)
#define CRED_SESSION_WILDCARD_NAME CRED_SESSION_WILDCARD_NAME_A
#define CRED_TARGETNAME_DOMAIN_NAMESPACE CRED_TARGETNAME_DOMAIN_NAMESPACE_A
#define CRED_UNIVERSAL_WILDCARD = CRED_UNIVERSAL_WILDCARD_A
#define CRED_TARGETNAME_NAMESPACE_SEPERATOR = CRED_TARGETNAME_NAMESPACE_SEPERATOR_A
#define CRED_TARGETNAME_ATTRIBUTE_SEPERATOR = CRED_TARGETNAME_ATTRIBUTE_SEPERATOR_A
#define CRED_TARGETNAME_ATTRIBUTE_NAME CRED_TARGETNAME_ATTRIBUTE_NAME_A
#define CRED_TARGETNAME_ATTRIBUTE_TARGET CRED_TARGETNAME_ATTRIBUTE_TARGET_A
#define CRED_TARGETNAME_ATTRIBUTE_BATCH CRED_TARGETNAME_ATTRIBUTE_BATCH_A
#define CRED_TARGETNAME_ATTRIBUTE_INTERACTIVE CRED_TARGETNAME_ATTRIBUTE_INTERACTIVE_A
#define CRED_TARGETNAME_ATTRIBUTE_SERVICE CRED_TARGETNAME_ATTRIBUTE_SERVICE_A
#define CRED_TARGETNAME_ATTRIBUTE_NETWORK CRED_TARGETNAME_ATTRIBUTE_NETWORK_A
#define CRED_TARGETNAME_ATTRIBUTE_NETWORKCLEARTEXT CRED_TARGETNAME_ATTRIBUTE_NETWORKCLEARTEXT_A
#define CRED_TARGETNAME_ATTRIBUTE_REMOTEINTERACTIVE CRED_TARGETNAME_ATTRIBUTE_REMOTEINTERACTIVE_A
#define CRED_TARGETNAME_ATTRIBUTE_CACHEDINTERACTIVE CRED_TARGETNAME_ATTRIBUTE_CACHEDINTERACTIVE_A
#define CRED_LOGON_TYPES_MASK             0xF000
#define CredAppendLogonTypeToFlags(Flags, LogonType)      (Flags) |= ((LogonType) << 12)
#define CredGetLogonTypeFromFlags(Flags)                  ((SECURITY_LOGON_TYPE)(((Flags) & CRED_LOGON_TYPES_MASK) >> 12))
#define CredRemoveLogonTypeFromFlags(Flags)               (Flags) &= ~CRED_LOGON_TYPES_MASK
#define CRED_FLAGS_PASSWORD_FOR_CERT    0x0001
#define CRED_FLAGS_PROMPT_NOW           0x0002
#define CRED_FLAGS_USERNAME_TARGET      0x0004
#define CRED_FLAGS_OWF_CRED_BLOB        0x0008
#define CRED_FLAGS_REQUIRE_CONFIRMATION 0x0010
#define CRED_FLAGS_WILDCARD_MATCH       0x0020
#define CRED_FLAGS_VSM_PROTECTED        0x0040
#define CRED_FLAGS_NGC_CERT             0x0080
#define CRED_FLAGS_VALID_FLAGS          0xF0FF
#define CRED_FLAGS_VALID_INPUT_FLAGS    0xF09F
#define CRED_TYPE_DOMAIN_PASSWORD       2
#define CRED_TYPE_DOMAIN_CERTIFICATE    3
#define CRED_TYPE_DOMAIN_VISIBLE_PASSWORD 4
#define CRED_TYPE_GENERIC_CERTIFICATE   5
#define CRED_TYPE_DOMAIN_EXTENDED       6
#define CRED_TYPE_MAXIMUM               7
#define CRED_TYPE_MAXIMUM_EX  (CRED_TYPE_MAXIMUM+1000)
#define CRED_MAX_CREDENTIAL_BLOB_SIZE   (5*512)
#define CRED_PERSIST_NONE               0
#define CRED_PERSIST_SESSION            1
#define CRED_PERSIST_ENTERPRISE         3
#define CRED_TI_SERVER_FORMAT_UNKNOWN   0x0001
#define CRED_TI_DOMAIN_FORMAT_UNKNOWN   0x0002
#define CRED_TI_ONLY_PASSWORD_REQUIRED  0x0004
#define CRED_TI_USERNAME_TARGET         0x0008
#define CRED_TI_CREATE_EXPLICIT_CRED    0x0010
#define CRED_TI_WORKGROUP_MEMBER        0x0020
#define CRED_TI_DNSTREE_IS_DFS_SERVER   0x0040
#define CRED_TI_VALID_FLAGS             0xF07F
#define CRED_PACK_PROTECTED_CREDENTIALS      0x1
#define CRED_PACK_WOW_BUFFER                 0x2
#define CRED_PACK_GENERIC_CREDENTIALS        0x4
#define CRED_PACK_ID_PROVIDER_CREDENTIALS    0x8
#define _CREDUI_INFO_DEFINED
#define CREDUI_MAX_MESSAGE_LENGTH           1024
#define CREDUI_MAX_CAPTION_LENGTH           128
#define CREDUI_MAX_GENERIC_TARGET_LENGTH    CRED_MAX_GENERIC_TARGET_NAME_LENGTH
#define CREDUI_MAX_DOMAIN_TARGET_LENGTH     CRED_MAX_DOMAIN_TARGET_NAME_LENGTH
#define CREDUI_MAX_USERNAME_LENGTH          CRED_MAX_USERNAME_LENGTH
#define CREDUI_MAX_PASSWORD_LENGTH          (512 / 2)
#define CREDUI_MAX_PACKED_CREDENTIALS_LENGTH    ((MAXUSHORT / 2) - 2)
#define CREDUI_MAX_CREDENTIALS_BLOB_SIZE        (MAXUSHORT)
#define CREDUI_FLAGS_INCORRECT_PASSWORD     0x00001
#define CREDUI_FLAGS_DO_NOT_PERSIST         0x00002
#define CREDUI_FLAGS_REQUEST_ADMINISTRATOR  0x00004
#define CREDUI_FLAGS_EXCLUDE_CERTIFICATES   0x00008
#define CREDUI_FLAGS_REQUIRE_CERTIFICATE    0x00010
#define CREDUI_FLAGS_SHOW_SAVE_CHECK_BOX    0x00040
#define CREDUI_FLAGS_ALWAYS_SHOW_UI         0x00080
#define CREDUI_FLAGS_REQUIRE_SMARTCARD      0x00100
#define CREDUI_FLAGS_PASSWORD_ONLY_OK       0x00200
#define CREDUI_FLAGS_VALIDATE_USERNAME      0x00400
#define CREDUI_FLAGS_COMPLETE_USERNAME      0x00800
#define CREDUI_FLAGS_PERSIST                0x01000
#define CREDUI_FLAGS_SERVER_CREDENTIAL      0x04000
#define CREDUI_FLAGS_EXPECT_CONFIRMATION    0x20000
#define CREDUI_FLAGS_GENERIC_CREDENTIALS    0x40000
#define CREDUI_FLAGS_USERNAME_TARGET_CREDENTIALS 0x80000
#define CREDUI_FLAGS_KEEP_USERNAME         0x100000
#define CREDUI_FLAGS_PROMPT_VALID (          CREDUI_FLAGS_INCORRECT_PASSWORD |          CREDUI_FLAGS_DO_NOT_PERSIST |          CREDUI_FLAGS_REQUEST_ADMINISTRATOR |          CREDUI_FLAGS_EXCLUDE_CERTIFICATES |          CREDUI_FLAGS_REQUIRE_CERTIFICATE |          CREDUI_FLAGS_SHOW_SAVE_CHECK_BOX |          CREDUI_FLAGS_ALWAYS_SHOW_UI |          CREDUI_FLAGS_REQUIRE_SMARTCARD |          CREDUI_FLAGS_PASSWORD_ONLY_OK |          CREDUI_FLAGS_VALIDATE_USERNAME |          CREDUI_FLAGS_COMPLETE_USERNAME |          CREDUI_FLAGS_PERSIST |          CREDUI_FLAGS_SERVER_CREDENTIAL |          CREDUI_FLAGS_EXPECT_CONFIRMATION |          CREDUI_FLAGS_GENERIC_CREDENTIALS |          CREDUI_FLAGS_USERNAME_TARGET_CREDENTIALS |          CREDUI_FLAGS_KEEP_USERNAME )
#define CREDUIWIN_GENERIC                   0x00000001
#define CREDUIWIN_CHECKBOX                  0x00000002
#define CREDUIWIN_AUTHPACKAGE_ONLY          0x00000010
#define CREDUIWIN_IN_CRED_ONLY              0x00000020
#define CREDUIWIN_ENUMERATE_ADMINS          0x00000100
#define CREDUIWIN_ENUMERATE_CURRENT_USER    0x00000200
#define CREDUIWIN_SECURE_PROMPT             0x00001000
#define CREDUIWIN_PREPROMPTING              0X00002000
#define CREDUIWIN_PACK_32_WOW               0x10000000
#define CREDUIWIN_USE_V2                    0x00000040
#define CREDUIWIN_IGNORE_CLOUDAUTHORITY_NAME            0x00040000
#define CREDUIWIN_DOWNLEVEL_HELLO_AS_SMART_CARD         0x80000000
#define CREDUIWIN_VALID_FLAGS            (          CREDUIWIN_GENERIC                |          CREDUIWIN_CHECKBOX               |          CREDUIWIN_AUTHPACKAGE_ONLY       |          CREDUIWIN_IN_CRED_ONLY           |          CREDUIWIN_ENUMERATE_ADMINS       |          CREDUIWIN_ENUMERATE_CURRENT_USER |          CREDUIWIN_SECURE_PROMPT          |          CREDUIWIN_PREPROMPTING           |          CREDUIWIN_PACK_32_WOW            |          CREDUIWIN_IGNORE_CLOUDAUTHORITY_NAME    |          CREDUIWIN_DOWNLEVEL_HELLO_AS_SMART_CARD )
#define BACK_BUTTON_IDENTIFY_AUTH_PACKAGE  0xCAD00001
#define CREDUI_FOOTER_LINK_AUTHPACKAGE_ID   0XCAD0002
#define CREDUI_PICKERSCREEN_AUTHPACKAGE_ID  0XCAD0003
#define CRED_PRESERVE_CREDENTIAL_BLOB 0x1
#define CredWrite CredWriteA
#define CredRead CredReadA
#define CRED_ENUMERATE_ALL_CREDENTIALS 0x1
#define CredEnumerate CredEnumerateA
#define CredWriteDomainCredentials CredWriteDomainCredentialsA
#define CRED_CACHE_TARGET_INFORMATION 0x1
#define CredReadDomainCredentials CredReadDomainCredentialsA
#define CredDelete CredDeleteA
#define CredRename CredRenameA
#define CRED_ALLOW_NAME_RESOLUTION 0x1
#define CredGetTargetInfo CredGetTargetInfoA
#define CredMarshalCredential CredMarshalCredentialA
#define CredUnmarshalCredential CredUnmarshalCredentialA
#define CredIsMarshaledCredential CredIsMarshaledCredentialA
#define CredUnPackAuthenticationBuffer CredUnPackAuthenticationBufferA
#define CredPackAuthenticationBuffer CredPackAuthenticationBufferA
#define CRED_PROTECT_AS_SELF        0x1
#define CRED_PROTECT_TO_SYSTEM      0x2
#define CRED_PROTECT_VALID_FLAGS    (CRED_PROTECT_AS_SELF | CRED_PROTECT_TO_SYSTEM)
#define CredProtect CredProtectA
#define CRED_UNPROTECT_AS_SELF          0x1
#define CRED_UNPROTECT_ALLOW_TO_SYSTEM  0x2
#define CRED_UNPROTECT_VALID_FLAGS      (CRED_UNPROTECT_AS_SELF | CRED_UNPROTECT_ALLOW_TO_SYSTEM)
#define CredUnprotect CredUnprotectA
#define CredIsProtected CredIsProtectedA
#define CredFindBestCredential CredFindBestCredentialA
#define CredUIPromptForCredentials CredUIPromptForCredentialsA
#define CredUIPromptForWindowsCredentials CredUIPromptForWindowsCredentialsA
#define CredUIParseUserName CredUIParseUserNameA
#define CredUICmdLinePromptForCredentials CredUICmdLinePromptForCredentialsA
#define CredUIConfirmCredentials CredUIConfirmCredentialsA
#ifdef __cplusplus
}
#endif
#endif

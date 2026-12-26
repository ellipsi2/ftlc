// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Access control (ADVAPI32.dll).
// Generated from the Windows SDK (declarations only); each function is imported from its DLL by name.
#ifndef __FTL_ACLAPI_H
#define __FTL_ACLAPI_H
#include <windows.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef enum _SE_OBJECT_TYPE
{
    SE_UNKNOWN_OBJECT_TYPE = 0,
    SE_FILE_OBJECT,
    SE_SERVICE,
    SE_PRINTER,
    SE_REGISTRY_KEY,
    SE_LMSHARE,
    SE_KERNEL_OBJECT,
    SE_WINDOW_OBJECT,
    SE_DS_OBJECT,
    SE_DS_OBJECT_ALL,
    SE_PROVIDER_DEFINED_OBJECT,
    SE_WMIGUID_OBJECT,
    SE_REGISTRY_WOW64_32KEY,
    SE_REGISTRY_WOW64_64KEY,
} SE_OBJECT_TYPE;
__attribute__((import_module("ADVAPI32.dll"), import_name("SetNamedSecurityInfoA"))) DWORD
WINAPI
SetNamedSecurityInfoA(
     LPSTR               pObjectName,
     SE_OBJECT_TYPE        ObjectType,
     SECURITY_INFORMATION  SecurityInfo,
     PSID              psidOwner,
     PSID              psidGroup,
     PACL              pDacl,
     PACL              pSacl
    );
typedef enum _ACCESS_MODE
{
    NOT_USED_ACCESS = 0,
    GRANT_ACCESS,
    SET_ACCESS,
    DENY_ACCESS,
    REVOKE_ACCESS,
    SET_AUDIT_SUCCESS,
    SET_AUDIT_FAILURE
} ACCESS_MODE;
typedef enum _MULTIPLE_TRUSTEE_OPERATION
{
    NO_MULTIPLE_TRUSTEE,
    TRUSTEE_IS_IMPERSONATE,
} MULTIPLE_TRUSTEE_OPERATION;
typedef enum _TRUSTEE_FORM
{
    TRUSTEE_IS_SID,
    TRUSTEE_IS_NAME,
    TRUSTEE_BAD_FORM,
    TRUSTEE_IS_OBJECTS_AND_SID,
    TRUSTEE_IS_OBJECTS_AND_NAME
} TRUSTEE_FORM;
typedef enum _TRUSTEE_TYPE
{
    TRUSTEE_IS_UNKNOWN,
    TRUSTEE_IS_USER,
    TRUSTEE_IS_GROUP,
    TRUSTEE_IS_DOMAIN,
    TRUSTEE_IS_ALIAS,
    TRUSTEE_IS_WELL_KNOWN_GROUP,
    TRUSTEE_IS_DELETED,
    TRUSTEE_IS_INVALID,
    TRUSTEE_IS_COMPUTER
} TRUSTEE_TYPE;
typedef struct _TRUSTEE_A
{
    struct _TRUSTEE_A          *pMultipleTrustee;
    MULTIPLE_TRUSTEE_OPERATION  MultipleTrusteeOperation;
    TRUSTEE_FORM                TrusteeForm;
    TRUSTEE_TYPE                TrusteeType;
    
    
    LPCH                        ptstrName;
} TRUSTEE_A, *PTRUSTEE_A, TRUSTEEA, *PTRUSTEEA;
typedef struct _EXPLICIT_ACCESS_A
{
    DWORD        grfAccessPermissions;
    ACCESS_MODE  grfAccessMode;
    DWORD        grfInheritance;
    TRUSTEE_A    Trustee;
} EXPLICIT_ACCESS_A, *PEXPLICIT_ACCESS_A, EXPLICIT_ACCESSA, *PEXPLICIT_ACCESSA;
__attribute__((import_module("ADVAPI32.dll"), import_name("SetEntriesInAclA"))) DWORD
WINAPI
SetEntriesInAclA(
     ULONG               cCountOfExplicitEntries,
      PEXPLICIT_ACCESS_A  pListOfExplicitEntries,
      PACL           OldAcl,
     PACL              * NewAcl
    );
typedef struct _TRUSTEE_W
{
    struct _TRUSTEE_W          *pMultipleTrustee;
    MULTIPLE_TRUSTEE_OPERATION  MultipleTrusteeOperation;
    TRUSTEE_FORM                TrusteeForm;
    TRUSTEE_TYPE                TrusteeType;
    
    
    LPWCH                       ptstrName;
} TRUSTEE_W, *PTRUSTEE_W, TRUSTEEW, *PTRUSTEEW;
typedef struct _EXPLICIT_ACCESS_W
{
    DWORD        grfAccessPermissions;
    ACCESS_MODE  grfAccessMode;
    DWORD        grfInheritance;
    TRUSTEE_W    Trustee;
} EXPLICIT_ACCESS_W, *PEXPLICIT_ACCESS_W, EXPLICIT_ACCESSW, *PEXPLICIT_ACCESSW;
__attribute__((import_module("ADVAPI32.dll"), import_name("SetEntriesInAclW"))) DWORD
WINAPI
SetEntriesInAclW(
     ULONG               cCountOfExplicitEntries,
      PEXPLICIT_ACCESS_W  pListOfExplicitEntries,
      PACL           OldAcl,
     PACL              * NewAcl
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetExplicitEntriesFromAclA"))) DWORD
WINAPI
GetExplicitEntriesFromAclA(
     PACL                  pacl,
     PULONG                pcCountOfExplicitEntries,
     PEXPLICIT_ACCESS_A  * pListOfExplicitEntries
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetExplicitEntriesFromAclW"))) DWORD
WINAPI
GetExplicitEntriesFromAclW(
     PACL                  pacl,
     PULONG                pcCountOfExplicitEntries,
     PEXPLICIT_ACCESS_W  * pListOfExplicitEntries
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetEffectiveRightsFromAclA"))) DWORD
WINAPI
GetEffectiveRightsFromAclA(
      PACL          pacl,
      PTRUSTEE_A    pTrustee,
     PACCESS_MASK  pAccessRights
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetEffectiveRightsFromAclW"))) DWORD
WINAPI
GetEffectiveRightsFromAclW(
      PACL          pacl,
      PTRUSTEE_W    pTrustee,
     PACCESS_MASK  pAccessRights
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetAuditedPermissionsFromAclA"))) DWORD
WINAPI
GetAuditedPermissionsFromAclA(
      PACL          pacl,
      PTRUSTEE_A    pTrustee,
     PACCESS_MASK  pSuccessfulAuditedRights,
     PACCESS_MASK  pFailedAuditRights
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetAuditedPermissionsFromAclW"))) DWORD
WINAPI
GetAuditedPermissionsFromAclW(
      PACL          pacl,
      PTRUSTEE_W    pTrustee,
     PACCESS_MASK  pSuccessfulAuditedRights,
     PACCESS_MASK  pFailedAuditRights
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetNamedSecurityInfoA"))) DWORD
WINAPI
GetNamedSecurityInfoA(
      LPCSTR               pObjectName,
      SE_OBJECT_TYPE         ObjectType,
      SECURITY_INFORMATION   SecurityInfo,
           PSID         * ppsidOwner,
           PSID         * ppsidGroup,
           PACL         * ppDacl,
           PACL         * ppSacl,
     PSECURITY_DESCRIPTOR   * ppSecurityDescriptor
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetNamedSecurityInfoW"))) DWORD
WINAPI
GetNamedSecurityInfoW(
      LPCWSTR               pObjectName,
      SE_OBJECT_TYPE         ObjectType,
      SECURITY_INFORMATION   SecurityInfo,
           PSID         * ppsidOwner,
           PSID         * ppsidGroup,
           PACL         * ppDacl,
           PACL         * ppSacl,
     PSECURITY_DESCRIPTOR   * ppSecurityDescriptor
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetSecurityInfo"))) DWORD
WINAPI
GetSecurityInfo(
      HANDLE                 handle,
      SE_OBJECT_TYPE         ObjectType,
      SECURITY_INFORMATION   SecurityInfo,
     PSID                 * ppsidOwner,
     PSID                 * ppsidGroup,
     PACL                 * ppDacl,
     PACL                 * ppSacl,
     PSECURITY_DESCRIPTOR * ppSecurityDescriptor
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("SetNamedSecurityInfoW"))) DWORD
WINAPI
SetNamedSecurityInfoW(
     LPWSTR               pObjectName,
     SE_OBJECT_TYPE        ObjectType,
     SECURITY_INFORMATION  SecurityInfo,
     PSID              psidOwner,
     PSID              psidGroup,
     PACL              pDacl,
     PACL              pSacl
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("SetSecurityInfo"))) DWORD
WINAPI
SetSecurityInfo(
         HANDLE                handle,
         SE_OBJECT_TYPE        ObjectType,
         SECURITY_INFORMATION  SecurityInfo,
     PSID                  psidOwner,
     PSID                  psidGroup,
     PACL                  pDacl,
     PACL                  pSacl
    );
typedef struct _FN_OBJECT_MGR_FUNCTIONS
{
    ULONG   Placeholder;
} FN_OBJECT_MGR_FUNCTS, *PFN_OBJECT_MGR_FUNCTS;
typedef struct _INHERITED_FROMA
{
    LONG   GenerationGap;
    LPSTR   AncestorName;
} INHERITED_FROMA, *PINHERITED_FROMA;
__attribute__((import_module("ADVAPI32.dll"), import_name("GetInheritanceSourceA"))) DWORD
WINAPI
GetInheritanceSourceA(
     LPSTR                  pObjectName,
     SE_OBJECT_TYPE           ObjectType,
     SECURITY_INFORMATION     SecurityInfo,
     BOOL                     Container,
     GUID	** pObjectClassGuids,
     DWORD                    GuidCount,
     PACL                     pAcl,
     PFN_OBJECT_MGR_FUNCTS    pfnArray,
     PGENERIC_MAPPING         pGenericMapping,
     PINHERITED_FROMA         pInheritArray
    );
typedef struct _INHERITED_FROMW
{
    LONG   GenerationGap;
    LPWSTR  AncestorName;
} INHERITED_FROMW, *PINHERITED_FROMW;
__attribute__((import_module("ADVAPI32.dll"), import_name("GetInheritanceSourceW"))) DWORD
WINAPI
GetInheritanceSourceW(
     LPWSTR                  pObjectName,
     SE_OBJECT_TYPE           ObjectType,
     SECURITY_INFORMATION     SecurityInfo,
     BOOL                     Container,
     GUID	** pObjectClassGuids,
     DWORD                    GuidCount,
     PACL                     pAcl,
     PFN_OBJECT_MGR_FUNCTS    pfnArray,
     PGENERIC_MAPPING         pGenericMapping,
     PINHERITED_FROMW         pInheritArray
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("FreeInheritedFromArray"))) DWORD
WINAPI
FreeInheritedFromArray(
     PINHERITED_FROMW pInheritArray,
     USHORT AceCnt,
     PFN_OBJECT_MGR_FUNCTS   pfnArray OPTIONAL
    );
typedef enum _PROGRESS_INVOKE_SETTING {
    ProgressInvokeNever = 1,    
    ProgressInvokeEveryObject,  
    ProgressInvokeOnError,      
    ProgressCancelOperation,    
    ProgressRetryOperation,     
    ProgressInvokePrePostError, 
} PROG_INVOKE_SETTING, *PPROG_INVOKE_SETTING;
typedef VOID (CALLBACK *FN_PROGRESS) (
     LPWSTR                     pObjectName,    
     DWORD                      Status,         
     PPROG_INVOKE_SETTING    pInvokeSetting, 
     PVOID                      Args,           
     BOOL                       SecuritySet     
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("TreeResetNamedSecurityInfoA"))) DWORD
WINAPI
TreeResetNamedSecurityInfoA(
         LPSTR               pObjectName,
         SE_OBJECT_TYPE       ObjectType,
         SECURITY_INFORMATION SecurityInfo,
     PSID                 pOwner,
     PSID                 pGroup,
     PACL                 pDacl,
     PACL                 pSacl,
         BOOL                 KeepExplicit,
     FN_PROGRESS          fnProgress,
         PROG_INVOKE_SETTING  ProgressInvokeSetting,
     PVOID                Args
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("TreeResetNamedSecurityInfoW"))) DWORD
WINAPI
TreeResetNamedSecurityInfoW(
         LPWSTR               pObjectName,
         SE_OBJECT_TYPE       ObjectType,
         SECURITY_INFORMATION SecurityInfo,
     PSID                 pOwner,
     PSID                 pGroup,
     PACL                 pDacl,
     PACL                 pSacl,
         BOOL                 KeepExplicit,
     FN_PROGRESS          fnProgress,
         PROG_INVOKE_SETTING  ProgressInvokeSetting,
     PVOID                Args
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("TreeSetNamedSecurityInfoA"))) DWORD
WINAPI
TreeSetNamedSecurityInfoA(
         LPSTR               pObjectName,
         SE_OBJECT_TYPE       ObjectType,
         SECURITY_INFORMATION SecurityInfo,
     PSID                 pOwner,
     PSID                 pGroup,
     PACL                 pDacl,
     PACL                 pSacl,
         DWORD                dwAction,
     FN_PROGRESS          fnProgress,
         PROG_INVOKE_SETTING  ProgressInvokeSetting,
     PVOID                Args
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("TreeSetNamedSecurityInfoW"))) DWORD
WINAPI
TreeSetNamedSecurityInfoW(
         LPWSTR               pObjectName,
         SE_OBJECT_TYPE       ObjectType,
         SECURITY_INFORMATION SecurityInfo,
     PSID                 pOwner,
     PSID                 pGroup,
     PACL                 pDacl,
     PACL                 pSacl,
         DWORD                dwAction,
     FN_PROGRESS          fnProgress,
         PROG_INVOKE_SETTING  ProgressInvokeSetting,
     PVOID                Args
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildSecurityDescriptorA"))) DWORD
WINAPI
BuildSecurityDescriptorA(
     PTRUSTEE_A              pOwner,
     PTRUSTEE_A              pGroup,
     ULONG                   cCountOfAccessEntries,
     PEXPLICIT_ACCESS_A      pListOfAccessEntries,
     ULONG                   cCountOfAuditEntries,
     PEXPLICIT_ACCESS_A      pListOfAuditEntries,
     PSECURITY_DESCRIPTOR    pOldSD,
     PULONG                  pSizeNewSD,
     PSECURITY_DESCRIPTOR  * pNewSD
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildSecurityDescriptorW"))) DWORD
WINAPI
BuildSecurityDescriptorW(
     PTRUSTEE_W              pOwner,
     PTRUSTEE_W              pGroup,
     ULONG                   cCountOfAccessEntries,
     PEXPLICIT_ACCESS_W      pListOfAccessEntries,
     ULONG                   cCountOfAuditEntries,
     PEXPLICIT_ACCESS_W      pListOfAuditEntries,
     PSECURITY_DESCRIPTOR    pOldSD,
     PULONG                  pSizeNewSD,
     PSECURITY_DESCRIPTOR  * pNewSD
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("LookupSecurityDescriptorPartsA"))) DWORD
WINAPI
LookupSecurityDescriptorPartsA(
     PTRUSTEE_A         * ppOwner,
     PTRUSTEE_A         * ppGroup,
     PULONG               pcCountOfAccessEntries,
     PEXPLICIT_ACCESS_A * ppListOfAccessEntries,
     PULONG               pcCountOfAuditEntries,
     PEXPLICIT_ACCESS_A * ppListOfAuditEntries,
      PSECURITY_DESCRIPTOR pSD
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("LookupSecurityDescriptorPartsW"))) DWORD
WINAPI
LookupSecurityDescriptorPartsW(
     PTRUSTEE_W         * ppOwner,
     PTRUSTEE_W         * ppGroup,
     PULONG               pcCountOfAccessEntries,
     PEXPLICIT_ACCESS_W * ppListOfAccessEntries,
     PULONG               pcCountOfAuditEntries,
     PEXPLICIT_ACCESS_W * ppListOfAuditEntries,
      PSECURITY_DESCRIPTOR pSD
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildExplicitAccessWithNameA"))) VOID
WINAPI
BuildExplicitAccessWithNameA(
        PEXPLICIT_ACCESS_A  pExplicitAccess,
       LPSTR             pTrusteeName,
           DWORD               AccessPermissions,
           ACCESS_MODE         AccessMode,
           DWORD               Inheritance
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildExplicitAccessWithNameW"))) VOID
WINAPI
BuildExplicitAccessWithNameW(
        PEXPLICIT_ACCESS_W  pExplicitAccess,
       LPWSTR             pTrusteeName,
           DWORD               AccessPermissions,
           ACCESS_MODE         AccessMode,
           DWORD               Inheritance
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildImpersonateExplicitAccessWithNameA"))) VOID
WINAPI
BuildImpersonateExplicitAccessWithNameA(
     PEXPLICIT_ACCESS_A  pExplicitAccess,
     LPSTR             pTrusteeName,
     PTRUSTEE_A          pTrustee,
        DWORD               AccessPermissions,
        ACCESS_MODE         AccessMode,
        DWORD               Inheritance
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildImpersonateExplicitAccessWithNameW"))) VOID
WINAPI
BuildImpersonateExplicitAccessWithNameW(
     PEXPLICIT_ACCESS_W  pExplicitAccess,
     LPWSTR             pTrusteeName,
     PTRUSTEE_W          pTrustee,
        DWORD               AccessPermissions,
        ACCESS_MODE         AccessMode,
        DWORD               Inheritance
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildTrusteeWithNameA"))) VOID
WINAPI
BuildTrusteeWithNameA(
    	PTRUSTEE_A  pTrustee,
     LPSTR     pName
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildTrusteeWithNameW"))) VOID
WINAPI
BuildTrusteeWithNameW(
    	PTRUSTEE_W  pTrustee,
     LPWSTR     pName
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildImpersonateTrusteeA"))) VOID
WINAPI
BuildImpersonateTrusteeA(
     PTRUSTEE_A  pTrustee,
     PTRUSTEE_A  pImpersonateTrustee
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildImpersonateTrusteeW"))) VOID
WINAPI
BuildImpersonateTrusteeW(
     PTRUSTEE_W  pTrustee,
     PTRUSTEE_W  pImpersonateTrustee
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildTrusteeWithSidA"))) VOID
WINAPI
BuildTrusteeWithSidA(
     PTRUSTEE_A  pTrustee,
     PSID        pSid
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildTrusteeWithSidW"))) VOID
WINAPI
BuildTrusteeWithSidW(
     PTRUSTEE_W  pTrustee,
     PSID        pSid
    );
typedef struct  _OBJECTS_AND_SID
{
    DWORD   ObjectsPresent;
    GUID    ObjectTypeGuid;
    GUID    InheritedObjectTypeGuid;
    SID     * pSid;
} OBJECTS_AND_SID, *POBJECTS_AND_SID;
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildTrusteeWithObjectsAndSidA"))) VOID
WINAPI
BuildTrusteeWithObjectsAndSidA(
     PTRUSTEE_A         pTrustee,
     POBJECTS_AND_SID   pObjSid,
     GUID             * pObjectGuid,
     GUID             * pInheritedObjectGuid,
     PSID               pSid
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildTrusteeWithObjectsAndSidW"))) VOID
WINAPI
BuildTrusteeWithObjectsAndSidW(
     PTRUSTEE_W         pTrustee,
     POBJECTS_AND_SID   pObjSid,
     GUID             * pObjectGuid,
     GUID             * pInheritedObjectGuid,
     PSID               pSid
    );
typedef struct  _OBJECTS_AND_NAME_A
{
    DWORD          ObjectsPresent;
    SE_OBJECT_TYPE ObjectType;
    LPSTR    ObjectTypeName;
    LPSTR    InheritedObjectTypeName;
    LPSTR    ptstrName;
} OBJECTS_AND_NAME_A, *POBJECTS_AND_NAME_A;
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildTrusteeWithObjectsAndNameA"))) VOID
WINAPI
BuildTrusteeWithObjectsAndNameA(
     PTRUSTEE_A          pTrustee,
     POBJECTS_AND_NAME_A pObjName,
     SE_OBJECT_TYPE      ObjectType,
     LPSTR             ObjectTypeName,
     LPSTR             InheritedObjectTypeName,
     LPSTR             Name
    );
typedef struct  _OBJECTS_AND_NAME_W
{
    DWORD          ObjectsPresent;
    SE_OBJECT_TYPE ObjectType;
    LPWSTR   ObjectTypeName;
    LPWSTR   InheritedObjectTypeName;
    LPWSTR   ptstrName;
} OBJECTS_AND_NAME_W, *POBJECTS_AND_NAME_W;
__attribute__((import_module("ADVAPI32.dll"), import_name("BuildTrusteeWithObjectsAndNameW"))) VOID
WINAPI
BuildTrusteeWithObjectsAndNameW(
     PTRUSTEE_W          pTrustee,
     POBJECTS_AND_NAME_W pObjName,
     SE_OBJECT_TYPE      ObjectType,
     LPWSTR             ObjectTypeName,
     LPWSTR             InheritedObjectTypeName,
     LPWSTR             Name
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetTrusteeNameA"))) LPSTR
WINAPI
GetTrusteeNameA(
     PTRUSTEE_A  pTrustee
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetTrusteeNameW"))) LPWSTR
WINAPI
GetTrusteeNameW(
     PTRUSTEE_W  pTrustee
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetTrusteeTypeA"))) TRUSTEE_TYPE
WINAPI
GetTrusteeTypeA(
     PTRUSTEE_A  pTrustee
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetTrusteeTypeW"))) TRUSTEE_TYPE
WINAPI
GetTrusteeTypeW(
     PTRUSTEE_W  pTrustee
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetTrusteeFormA"))) TRUSTEE_FORM
WINAPI
GetTrusteeFormA(
     PTRUSTEE_A  pTrustee
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetTrusteeFormW"))) TRUSTEE_FORM
WINAPI
GetTrusteeFormW(
     PTRUSTEE_W  pTrustee
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetMultipleTrusteeOperationA"))) MULTIPLE_TRUSTEE_OPERATION
WINAPI
GetMultipleTrusteeOperationA(
     PTRUSTEE_A  pTrustee
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetMultipleTrusteeOperationW"))) MULTIPLE_TRUSTEE_OPERATION
WINAPI
GetMultipleTrusteeOperationW(
     PTRUSTEE_W  pTrustee
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetMultipleTrusteeA"))) PTRUSTEE_A
WINAPI
GetMultipleTrusteeA(
     PTRUSTEE_A  pTrustee
    );
__attribute__((import_module("ADVAPI32.dll"), import_name("GetMultipleTrusteeW"))) PTRUSTEE_W
WINAPI
GetMultipleTrusteeW(
     PTRUSTEE_W  pTrustee
    );
typedef     ULONG   ACCESS_RIGHTS, *PACCESS_RIGHTS;
typedef ULONG INHERIT_FLAGS, *PINHERIT_FLAGS;
typedef struct _ACTRL_ACCESS_ENTRYA
{
    TRUSTEE_A       Trustee;
    ULONG           fAccessFlags;
    ACCESS_RIGHTS   Access;
    ACCESS_RIGHTS   ProvSpecificAccess;
    INHERIT_FLAGS   Inheritance;
    LPSTR           lpInheritProperty;
} ACTRL_ACCESS_ENTRYA, *PACTRL_ACCESS_ENTRYA;
typedef struct _ACTRL_ACCESS_ENTRYW
{
    TRUSTEE_W       Trustee;
    ULONG           fAccessFlags;
    ACCESS_RIGHTS   Access;
    ACCESS_RIGHTS   ProvSpecificAccess;
    INHERIT_FLAGS   Inheritance;
    LPWSTR          lpInheritProperty;
} ACTRL_ACCESS_ENTRYW, *PACTRL_ACCESS_ENTRYW;
typedef struct _ACTRL_ACCESS_ENTRY_LISTA
{
    ULONG                   cEntries;
    ACTRL_ACCESS_ENTRYA    *pAccessList;
} ACTRL_ACCESS_ENTRY_LISTA, *PACTRL_ACCESS_ENTRY_LISTA;
typedef struct _ACTRL_ACCESS_ENTRY_LISTW
{
    ULONG                   cEntries;
    ACTRL_ACCESS_ENTRYW    *pAccessList;
} ACTRL_ACCESS_ENTRY_LISTW, *PACTRL_ACCESS_ENTRY_LISTW;
typedef struct _ACTRL_PROPERTY_ENTRYA
{
    LPSTR                       lpProperty;
    PACTRL_ACCESS_ENTRY_LISTA   pAccessEntryList;
    ULONG                       fListFlags;
} ACTRL_PROPERTY_ENTRYA, *PACTRL_PROPERTY_ENTRYA;
typedef struct _ACTRL_PROPERTY_ENTRYW
{
    LPWSTR                      lpProperty;
    PACTRL_ACCESS_ENTRY_LISTW   pAccessEntryList;
    ULONG                       fListFlags;
} ACTRL_PROPERTY_ENTRYW, *PACTRL_PROPERTY_ENTRYW;
typedef struct _ACTRL_ALISTA
{
    ULONG                       cEntries;
    PACTRL_PROPERTY_ENTRYA      pPropertyAccessList;
} ACTRL_ACCESSA, *PACTRL_ACCESSA, ACTRL_AUDITA, *PACTRL_AUDITA;
typedef struct _ACTRL_ALISTW
{
    ULONG                       cEntries;
    PACTRL_PROPERTY_ENTRYW      pPropertyAccessList;
} ACTRL_ACCESSW, *PACTRL_ACCESSW, ACTRL_AUDITW, *PACTRL_AUDITW;
typedef struct _TRUSTEE_ACCESSA
{
    LPSTR           lpProperty;
    ACCESS_RIGHTS   Access;
    ULONG           fAccessFlags;
    ULONG           fReturnedAccess;
} TRUSTEE_ACCESSA, *PTRUSTEE_ACCESSA;
typedef struct _TRUSTEE_ACCESSW
{
    LPWSTR          lpProperty;
    ACCESS_RIGHTS   Access;
    ULONG           fAccessFlags;
    ULONG           fReturnedAccess;
} TRUSTEE_ACCESSW, *PTRUSTEE_ACCESSW;
typedef struct _ACTRL_OVERLAPPED
{
    union {
        PVOID Provider;
        ULONG Reserved1;
    } DUMMYUNIONNAME;

    ULONG       Reserved2;
    HANDLE      hEvent;

} ACTRL_OVERLAPPED, *PACTRL_OVERLAPPED;
typedef struct _ACTRL_ACCESS_INFOA
{
    ULONG       fAccessPermission;
    LPSTR       lpAccessPermissionName;
} ACTRL_ACCESS_INFOA, *PACTRL_ACCESS_INFOA;
typedef struct _ACTRL_ACCESS_INFOW
{
    ULONG       fAccessPermission;
    LPWSTR      lpAccessPermissionName;
} ACTRL_ACCESS_INFOW, *PACTRL_ACCESS_INFOW;
typedef struct _ACTRL_CONTROL_INFOA
{
    LPSTR       lpControlId;
    LPSTR       lpControlName;
} ACTRL_CONTROL_INFOA, *PACTRL_CONTROL_INFOA;
typedef struct _ACTRL_CONTROL_INFOW
{
    LPWSTR      lpControlId;
    LPWSTR      lpControlName;
} ACTRL_CONTROL_INFOW, *PACTRL_CONTROL_INFOW;
typedef OBJECTS_AND_NAME_A OBJECTS_AND_NAME_;
typedef POBJECTS_AND_NAME_A POBJECTS_AND_NAME_;
typedef TRUSTEE_A TRUSTEE_;
typedef PTRUSTEE_A PTRUSTEE_;
typedef TRUSTEEA TRUSTEE;
typedef PTRUSTEEA PTRUSTEE;
typedef EXPLICIT_ACCESS_A EXPLICIT_ACCESS_;
typedef PEXPLICIT_ACCESS_A PEXPLICIT_ACCESS_;
typedef EXPLICIT_ACCESSA EXPLICIT_ACCESS;
typedef PEXPLICIT_ACCESSA PEXPLICIT_ACCESS;
typedef ACTRL_ACCESS_ENTRYA ACTRL_ACCESS_ENTRY;
typedef PACTRL_ACCESS_ENTRYA PACTRL_ACCESS_ENTRY;
typedef ACTRL_ACCESS_ENTRY_LISTA ACTRL_ACCESS_ENTRY_LIST;
typedef PACTRL_ACCESS_ENTRY_LISTA PACTRL_ACCESS_ENTRY_LIST;
typedef ACTRL_PROPERTY_ENTRYA ACTRL_PROPERTY_ENTRY;
typedef PACTRL_PROPERTY_ENTRYA PACTRL_PROPERTY_ENTRY;
typedef ACTRL_ACCESSA ACTRL_ACCESS;
typedef PACTRL_ACCESSA PACTRL_ACCESS;
typedef ACTRL_AUDITA ACTRL_AUDIT;
typedef PACTRL_AUDITA PACTRL_AUDIT;
typedef TRUSTEE_ACCESSA TRUSTEE_ACCESS;
typedef PTRUSTEE_ACCESSA PTRUSTEE_ACCESS;
typedef ACTRL_ACCESS_INFOA ACTRL_ACCESS_INFO;
typedef PACTRL_ACCESS_INFOA PACTRL_ACCESS_INFO;
typedef ACTRL_CONTROL_INFOA ACTRL_CONTROL_INFO;
typedef PACTRL_CONTROL_INFOA PACTRL_CONTROL_INFO;
typedef INHERITED_FROMA INHERITED_FROM;
typedef PINHERITED_FROMA PINHERITED_FROM;
#define SetEntriesInAcl  SetEntriesInAclA
#define GetExplicitEntriesFromAcl  GetExplicitEntriesFromAclA
#define GetEffectiveRightsFromAcl  GetEffectiveRightsFromAclA
#define GetAuditedPermissionsFromAcl  GetAuditedPermissionsFromAclA
#define GetNamedSecurityInfo  GetNamedSecurityInfoA
#define SetNamedSecurityInfo  SetNamedSecurityInfoA
#define GetInheritanceSource  GetInheritanceSourceA
#define TreeResetNamedSecurityInfo  TreeResetNamedSecurityInfoA
#define TreeSetNamedSecurityInfo  TreeSetNamedSecurityInfoA
#define BuildSecurityDescriptor  BuildSecurityDescriptorA
#define LookupSecurityDescriptorParts  LookupSecurityDescriptorPartsA
#define BuildExplicitAccessWithName  BuildExplicitAccessWithNameA
#define BuildImpersonateExplicitAccessWithName  BuildImpersonateExplicitAccessWithNameA
#define BuildTrusteeWithName  BuildTrusteeWithNameA
#define BuildImpersonateTrustee  BuildImpersonateTrusteeA
#define BuildTrusteeWithSid  BuildTrusteeWithSidA
#define BuildTrusteeWithObjectsAndSid  BuildTrusteeWithObjectsAndSidA
#define BuildTrusteeWithObjectsAndName  BuildTrusteeWithObjectsAndNameA
#define GetTrusteeName  GetTrusteeNameA
#define GetTrusteeType  GetTrusteeTypeA
#define GetTrusteeForm  GetTrusteeFormA
#define GetMultipleTrusteeOperation  GetMultipleTrusteeOperationA
#define GetMultipleTrustee  GetMultipleTrusteeA
#define AccProvInit(err)
#define AccFree LocalFree
#define NO_INHERITANCE 0x0
#define SUB_OBJECTS_ONLY_INHERIT            0x1
#define SUB_CONTAINERS_ONLY_INHERIT         0x2
#define SUB_CONTAINERS_AND_OBJECTS_INHERIT  0x3
#define INHERIT_NO_PROPAGATE                0x4
#define INHERIT_ONLY                        0x8
#define INHERITED_ACCESS_ENTRY              0x10
#define INHERITED_PARENT                    0x10000000
#define INHERITED_GRANDPARENT               0x20000000
#define ACCCTRL_DEFAULT_PROVIDERA   "Windows NT Access Provider"
#define ACCCTRL_DEFAULT_PROVIDERW  L"Windows NT Access Provider"
#define ACCCTRL_DEFAULT_PROVIDER ACCCTRL_DEFAULT_PROVIDERA
#define TRUSTEE_ACCESS_ALLOWED      0x00000001L
#define TRUSTEE_ACCESS_READ         0x00000002L
#define TRUSTEE_ACCESS_WRITE        0x00000004L
#define TRUSTEE_ACCESS_EXPLICIT     0x00000001L
#define TRUSTEE_ACCESS_READ_WRITE   (TRUSTEE_ACCESS_READ |                                                        TRUSTEE_ACCESS_WRITE)
#define TRUSTEE_ACCESS_ALL          0xFFFFFFFFL
#define ACTRL_RESERVED          0x00000000
#define ACTRL_PERM_1            0x00000001
#define ACTRL_PERM_2            0x00000002
#define ACTRL_PERM_3            0x00000004
#define ACTRL_PERM_4            0x00000008
#define ACTRL_PERM_5            0x00000010
#define ACTRL_PERM_6            0x00000020
#define ACTRL_PERM_7            0x00000040
#define ACTRL_PERM_8            0x00000080
#define ACTRL_PERM_9            0x00000100
#define ACTRL_PERM_10           0x00000200
#define ACTRL_PERM_11           0x00000400
#define ACTRL_PERM_12           0x00000800
#define ACTRL_PERM_13           0x00001000
#define ACTRL_PERM_14           0x00002000
#define ACTRL_PERM_15           0x00004000
#define ACTRL_PERM_16           0x00008000
#define ACTRL_PERM_17           0x00010000
#define ACTRL_PERM_18           0x00020000
#define ACTRL_PERM_19           0x00040000
#define ACTRL_PERM_20           0x00080000
#define ACTRL_ACCESS_ALLOWED        0x00000001
#define ACTRL_ACCESS_DENIED         0x00000002
#define ACTRL_AUDIT_SUCCESS         0x00000004
#define ACTRL_AUDIT_FAILURE         0x00000008
#define ACTRL_ACCESS_PROTECTED      0x00000001
#define ACTRL_SYSTEM_ACCESS         0x04000000
#define ACTRL_DELETE                0x08000000
#define ACTRL_READ_CONTROL          0x10000000
#define ACTRL_CHANGE_ACCESS         0x20000000
#define ACTRL_CHANGE_OWNER          0x40000000
#define ACTRL_SYNCHRONIZE           0x80000000
#define ACTRL_STD_RIGHTS_ALL        0xf8000000
#define ACTRL_STD_RIGHT_REQUIRED    ( ACTRL_STD_RIGHTS_ALL & ~ACTRL_SYNCHRONIZE )
#define _DS_CONTROL_BITS_DEFINED_
#define ACTRL_DS_OPEN                           ACTRL_RESERVED
#define ACTRL_DS_CREATE_CHILD                   ACTRL_PERM_1
#define ACTRL_DS_DELETE_CHILD                   ACTRL_PERM_2
#define ACTRL_DS_LIST                           ACTRL_PERM_3
#define ACTRL_DS_SELF                           ACTRL_PERM_4
#define ACTRL_DS_READ_PROP                      ACTRL_PERM_5
#define ACTRL_DS_WRITE_PROP                     ACTRL_PERM_6
#define ACTRL_DS_DELETE_TREE                    ACTRL_PERM_7
#define ACTRL_DS_LIST_OBJECT                    ACTRL_PERM_8
#define ACTRL_DS_CONTROL_ACCESS                 ACTRL_PERM_9
#define ACTRL_FILE_READ                         ACTRL_PERM_1
#define ACTRL_FILE_WRITE                        ACTRL_PERM_2
#define ACTRL_FILE_APPEND                       ACTRL_PERM_3
#define ACTRL_FILE_READ_PROP                    ACTRL_PERM_4
#define ACTRL_FILE_WRITE_PROP                   ACTRL_PERM_5
#define ACTRL_FILE_EXECUTE                      ACTRL_PERM_6
#define ACTRL_FILE_READ_ATTRIB                  ACTRL_PERM_8
#define ACTRL_FILE_WRITE_ATTRIB                 ACTRL_PERM_9
#define ACTRL_FILE_CREATE_PIPE                  ACTRL_PERM_10
#define ACTRL_DIR_LIST                          ACTRL_PERM_1
#define ACTRL_DIR_CREATE_OBJECT                 ACTRL_PERM_2
#define ACTRL_DIR_CREATE_CHILD                  ACTRL_PERM_3
#define ACTRL_DIR_DELETE_CHILD                  ACTRL_PERM_7
#define ACTRL_DIR_TRAVERSE                      ACTRL_PERM_6
#define ACTRL_KERNEL_TERMINATE                  ACTRL_PERM_1
#define ACTRL_KERNEL_THREAD                     ACTRL_PERM_2
#define ACTRL_KERNEL_VM                         ACTRL_PERM_3
#define ACTRL_KERNEL_VM_READ                    ACTRL_PERM_4
#define ACTRL_KERNEL_VM_WRITE                   ACTRL_PERM_5
#define ACTRL_KERNEL_DUP_HANDLE                 ACTRL_PERM_6
#define ACTRL_KERNEL_PROCESS                    ACTRL_PERM_7
#define ACTRL_KERNEL_SET_INFO                   ACTRL_PERM_8
#define ACTRL_KERNEL_GET_INFO                   ACTRL_PERM_9
#define ACTRL_KERNEL_CONTROL                    ACTRL_PERM_10
#define ACTRL_KERNEL_ALERT                      ACTRL_PERM_11
#define ACTRL_KERNEL_GET_CONTEXT                ACTRL_PERM_12
#define ACTRL_KERNEL_SET_CONTEXT                ACTRL_PERM_13
#define ACTRL_KERNEL_TOKEN                      ACTRL_PERM_14
#define ACTRL_KERNEL_IMPERSONATE                ACTRL_PERM_15
#define ACTRL_KERNEL_DIMPERSONATE               ACTRL_PERM_16
#define ACTRL_PRINT_SADMIN                      ACTRL_PERM_1
#define ACTRL_PRINT_SLIST                       ACTRL_PERM_2
#define ACTRL_PRINT_PADMIN                      ACTRL_PERM_3
#define ACTRL_PRINT_PUSE                        ACTRL_PERM_4
#define ACTRL_PRINT_JADMIN                      ACTRL_PERM_5
#define ACTRL_SVC_GET_INFO                      ACTRL_PERM_1
#define ACTRL_SVC_SET_INFO                      ACTRL_PERM_2
#define ACTRL_SVC_STATUS                        ACTRL_PERM_3
#define ACTRL_SVC_LIST                          ACTRL_PERM_4
#define ACTRL_SVC_START                         ACTRL_PERM_5
#define ACTRL_SVC_STOP                          ACTRL_PERM_6
#define ACTRL_SVC_PAUSE                         ACTRL_PERM_7
#define ACTRL_SVC_INTERROGATE                   ACTRL_PERM_8
#define ACTRL_SVC_UCONTROL                      ACTRL_PERM_9
#define ACTRL_REG_QUERY                         ACTRL_PERM_1
#define ACTRL_REG_SET                           ACTRL_PERM_2
#define ACTRL_REG_CREATE_CHILD                  ACTRL_PERM_3
#define ACTRL_REG_LIST                          ACTRL_PERM_4
#define ACTRL_REG_NOTIFY                        ACTRL_PERM_5
#define ACTRL_REG_LINK                          ACTRL_PERM_6
#define ACTRL_WIN_CLIPBRD                       ACTRL_PERM_1
#define ACTRL_WIN_GLOBAL_ATOMS                  ACTRL_PERM_2
#define ACTRL_WIN_CREATE                        ACTRL_PERM_3
#define ACTRL_WIN_LIST_DESK                     ACTRL_PERM_4
#define ACTRL_WIN_LIST                          ACTRL_PERM_5
#define ACTRL_WIN_READ_ATTRIBS                  ACTRL_PERM_6
#define ACTRL_WIN_WRITE_ATTRIBS                 ACTRL_PERM_7
#define ACTRL_WIN_SCREEN                        ACTRL_PERM_8
#define ACTRL_WIN_EXIT                          ACTRL_PERM_9
#define ACTRL_ACCESS_NO_OPTIONS                 0x00000000
#define ACTRL_ACCESS_SUPPORTS_OBJECT_ENTRIES    0x00000001
#define TREE_SEC_INFO_SET                   0x00000001
#define TREE_SEC_INFO_RESET                 0x00000002
#define TREE_SEC_INFO_RESET_KEEP_EXPLICIT   0x00000003
#ifdef __cplusplus
}
#endif
#endif

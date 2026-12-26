// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// IP Helper (IPHLPAPI.DLL): adapters, routes, ICMP echo.
// Generated from the Windows SDK (declarations only); each function is imported from its DLL by name.
#ifndef __FTL_IPHLPAPI_H
#define __FTL_IPHLPAPI_H
#include <winsock2.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef union _NET_LUID_LH
{
    ULONG64     Value;
    struct
    {
        ULONG64     Reserved:24;
        ULONG64     NetLuidIndex:24;
        ULONG64     IfType:16;                  
    }Info;
} NET_LUID_LH, *PNET_LUID_LH;
typedef NET_LUID_LH NET_LUID;
typedef NET_LUID* PNET_LUID;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ConvertInterfaceAliasToLuid"))) 

DWORD WINAPI
ConvertInterfaceAliasToLuid(
     CONST WCHAR *InterfaceAlias,
     PNET_LUID InterfaceLuid
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("FreeMibTable"))) 
VOID
WINAPI
FreeMibTable(
     PVOID Memory
    );
typedef ULONG NET_IFINDEX, *PNET_IFINDEX;
typedef NET_IFINDEX IF_INDEX, *PIF_INDEX;
typedef enum {
    
    
    
    
    IpPrefixOriginOther = 0,
    IpPrefixOriginManual,
    IpPrefixOriginWellKnown,
    IpPrefixOriginDhcp,
    IpPrefixOriginRouterAdvertisement,
    IpPrefixOriginUnchanged = 1 << 4
} NL_PREFIX_ORIGIN;
typedef NL_PREFIX_ORIGIN IP_PREFIX_ORIGIN;
typedef enum {
    
    
    
    NlsoOther = 0,
    NlsoManual,
    NlsoWellKnown,
    NlsoDhcp,
    NlsoLinkLayerAddress,
    NlsoRandom,

    
    
    
    
    IpSuffixOriginOther = 0,
    IpSuffixOriginManual,
    IpSuffixOriginWellKnown,
    IpSuffixOriginDhcp,
    IpSuffixOriginLinkLayerAddress,
    IpSuffixOriginRandom,
    IpSuffixOriginUnchanged = 1 << 4
} NL_SUFFIX_ORIGIN;
typedef NL_SUFFIX_ORIGIN IP_SUFFIX_ORIGIN;
typedef enum {
    
    
    
    NldsInvalid,
    NldsTentative,
    NldsDuplicate,
    NldsDeprecated,
    NldsPreferred,

    
    
    
    IpDadStateInvalid    = 0,
    IpDadStateTentative,
    IpDadStateDuplicate,
    IpDadStateDeprecated,
    IpDadStatePreferred,
} NL_DAD_STATE;
typedef NL_DAD_STATE IP_DAD_STATE;
typedef struct _IP_ADAPTER_UNICAST_ADDRESS_LH {
    union {
        ULONGLONG Alignment;
        struct {
            ULONG Length;
            DWORD Flags;
        };
    };
    struct _IP_ADAPTER_UNICAST_ADDRESS_LH *Next;
    SOCKET_ADDRESS Address;

    IP_PREFIX_ORIGIN PrefixOrigin;
    IP_SUFFIX_ORIGIN SuffixOrigin;
    IP_DAD_STATE DadState;

    ULONG ValidLifetime;
    ULONG PreferredLifetime;
    ULONG LeaseLifetime;
    UINT8 OnLinkPrefixLength;
} IP_ADAPTER_UNICAST_ADDRESS_LH,
 *PIP_ADAPTER_UNICAST_ADDRESS_LH;
typedef struct _IP_ADAPTER_ANYCAST_ADDRESS_XP {
    union {
        ULONGLONG Alignment;
        struct {
            ULONG Length;
            DWORD Flags;
        };
    };
    struct _IP_ADAPTER_ANYCAST_ADDRESS_XP *Next;
    SOCKET_ADDRESS Address;
} IP_ADAPTER_ANYCAST_ADDRESS_XP, *PIP_ADAPTER_ANYCAST_ADDRESS_XP;
typedef struct _IP_ADAPTER_MULTICAST_ADDRESS_XP {
    union {
        ULONGLONG Alignment;
        struct {
            ULONG Length;
            DWORD Flags;
        };
    };
    struct _IP_ADAPTER_MULTICAST_ADDRESS_XP *Next;
    SOCKET_ADDRESS Address;
} IP_ADAPTER_MULTICAST_ADDRESS_XP, *PIP_ADAPTER_MULTICAST_ADDRESS_XP;
typedef struct _IP_ADAPTER_DNS_SERVER_ADDRESS_XP {
    union {
        ULONGLONG Alignment;
        struct {
            ULONG Length;
            DWORD Reserved;
        };
    };
    struct _IP_ADAPTER_DNS_SERVER_ADDRESS_XP *Next;
    SOCKET_ADDRESS Address;
} IP_ADAPTER_DNS_SERVER_ADDRESS_XP, *PIP_ADAPTER_DNS_SERVER_ADDRESS_XP;
#define MAX_ADAPTER_ADDRESS_LENGTH      8
typedef ULONG IFTYPE;
typedef enum {
    IfOperStatusUp = 1,
    IfOperStatusDown,
    IfOperStatusTesting,
    IfOperStatusUnknown,
    IfOperStatusDormant,
    IfOperStatusNotPresent,
    IfOperStatusLowerLayerDown
} IF_OPER_STATUS;
typedef struct _IP_ADAPTER_PREFIX_XP {
    union {
        ULONGLONG Alignment;
        struct {
            ULONG Length;
            DWORD Flags;
        };
    };
    struct _IP_ADAPTER_PREFIX_XP *Next;
    SOCKET_ADDRESS Address;
    ULONG PrefixLength;
} IP_ADAPTER_PREFIX_XP, *PIP_ADAPTER_PREFIX_XP;
typedef struct _IP_ADAPTER_WINS_SERVER_ADDRESS_LH {
    union {
        ULONGLONG Alignment;
        struct {
            ULONG Length;
            DWORD Reserved;
        };
    };
    struct _IP_ADAPTER_WINS_SERVER_ADDRESS_LH *Next;
    SOCKET_ADDRESS Address;
} IP_ADAPTER_WINS_SERVER_ADDRESS_LH, *PIP_ADAPTER_WINS_SERVER_ADDRESS_LH;
typedef struct _IP_ADAPTER_GATEWAY_ADDRESS_LH {
    union {
        ULONGLONG Alignment;
        struct {
            ULONG Length;
            DWORD Reserved;
        };
    };
    struct _IP_ADAPTER_GATEWAY_ADDRESS_LH *Next;
    SOCKET_ADDRESS Address;
} IP_ADAPTER_GATEWAY_ADDRESS_LH, *PIP_ADAPTER_GATEWAY_ADDRESS_LH;
typedef NET_LUID IF_LUID, *PIF_LUID;
typedef UINT32 NET_IF_COMPARTMENT_ID, *PNET_IF_COMPARTMENT_ID;
typedef GUID NET_IF_NETWORK_GUID, *PNET_IF_NETWORK_GUID;
typedef enum _NET_IF_CONNECTION_TYPE
{
   NET_IF_CONNECTION_DEDICATED = 1,
   NET_IF_CONNECTION_PASSIVE = 2,
   NET_IF_CONNECTION_DEMAND = 3,
   NET_IF_CONNECTION_MAXIMUM = 4
} NET_IF_CONNECTION_TYPE, *PNET_IF_CONNECTION_TYPE;
typedef enum {
    TUNNEL_TYPE_NONE = 0,
    TUNNEL_TYPE_OTHER = 1,
    TUNNEL_TYPE_DIRECT = 2,
    TUNNEL_TYPE_6TO4 = 11,
    TUNNEL_TYPE_ISATAP = 13,
    TUNNEL_TYPE_TEREDO = 14,
    TUNNEL_TYPE_IPHTTPS = 15,
} TUNNEL_TYPE, *PTUNNEL_TYPE;
#define MAX_DHCPV6_DUID_LENGTH          130
#define MAX_DNS_SUFFIX_STRING_LENGTH    256
typedef struct _IP_ADAPTER_DNS_SUFFIX {
    struct _IP_ADAPTER_DNS_SUFFIX *Next;
    WCHAR String[MAX_DNS_SUFFIX_STRING_LENGTH];
}IP_ADAPTER_DNS_SUFFIX, *PIP_ADAPTER_DNS_SUFFIX;
typedef struct _IP_ADAPTER_ADDRESSES_LH {
    union {
        ULONGLONG Alignment;
        struct {
            ULONG Length;
            IF_INDEX IfIndex;
        };
    };
    struct _IP_ADAPTER_ADDRESSES_LH *Next;
    PCHAR AdapterName;
    PIP_ADAPTER_UNICAST_ADDRESS_LH FirstUnicastAddress;
    PIP_ADAPTER_ANYCAST_ADDRESS_XP FirstAnycastAddress;
    PIP_ADAPTER_MULTICAST_ADDRESS_XP FirstMulticastAddress;
    PIP_ADAPTER_DNS_SERVER_ADDRESS_XP FirstDnsServerAddress;
    PWCHAR DnsSuffix;
    PWCHAR Description;
    PWCHAR FriendlyName;
    BYTE PhysicalAddress[MAX_ADAPTER_ADDRESS_LENGTH];
    ULONG PhysicalAddressLength;
    union {
        ULONG Flags;
        struct {
            ULONG DdnsEnabled : 1;
            ULONG RegisterAdapterSuffix : 1;
            ULONG Dhcpv4Enabled : 1;
            ULONG ReceiveOnly : 1;
            ULONG NoMulticast : 1;
            ULONG Ipv6OtherStatefulConfig : 1;
            ULONG NetbiosOverTcpipEnabled : 1;
            ULONG Ipv4Enabled : 1;
            ULONG Ipv6Enabled : 1;
            ULONG Ipv6ManagedAddressConfigurationSupported : 1;
        };
    };
    ULONG Mtu;
    IFTYPE IfType;
    IF_OPER_STATUS OperStatus;
    IF_INDEX Ipv6IfIndex;
    ULONG ZoneIndices[16];
    PIP_ADAPTER_PREFIX_XP FirstPrefix;

    ULONG64 TransmitLinkSpeed;
    ULONG64 ReceiveLinkSpeed;
    PIP_ADAPTER_WINS_SERVER_ADDRESS_LH FirstWinsServerAddress;
    PIP_ADAPTER_GATEWAY_ADDRESS_LH FirstGatewayAddress;
    ULONG Ipv4Metric;
    ULONG Ipv6Metric;
    IF_LUID Luid;
    SOCKET_ADDRESS Dhcpv4Server;
    NET_IF_COMPARTMENT_ID CompartmentId;
    NET_IF_NETWORK_GUID NetworkGuid;
    NET_IF_CONNECTION_TYPE ConnectionType;
    TUNNEL_TYPE TunnelType;
    
    
    
    SOCKET_ADDRESS Dhcpv6Server;
    BYTE Dhcpv6ClientDuid[MAX_DHCPV6_DUID_LENGTH];
    ULONG Dhcpv6ClientDuidLength;
    ULONG Dhcpv6Iaid;
    PIP_ADAPTER_DNS_SUFFIX FirstDnsSuffix;
} IP_ADAPTER_ADDRESSES_LH,
 *PIP_ADAPTER_ADDRESSES_LH;
typedef  IP_ADAPTER_ADDRESSES_LH *PIP_ADAPTER_ADDRESSES;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetAdaptersAddresses"))) 
ULONG
WINAPI
GetAdaptersAddresses(
     ULONG Family,
     ULONG Flags,
     PVOID Reserved,
     PIP_ADAPTER_ADDRESSES AdapterAddresses,
     PULONG SizePointer
    );
typedef struct _IP_ADDRESS_PREFIX {
    SOCKADDR_INET Prefix;
    UINT8 PrefixLength;
} IP_ADDRESS_PREFIX, *PIP_ADDRESS_PREFIX;
#define MAKE_ROUTE_PROTOCOL(suffix, value)      MIB_IPPROTO_ ## suffix = value,      PROTO_IP_ ## suffix    = value
typedef enum {
    
    
    
    RouteProtocolOther   = 1,
    RouteProtocolLocal   = 2,
    RouteProtocolNetMgmt = 3,
    RouteProtocolIcmp    = 4,
    RouteProtocolEgp     = 5,
    RouteProtocolGgp     = 6,
    RouteProtocolHello   = 7,
    RouteProtocolRip     = 8,
    RouteProtocolIsIs    = 9,
    RouteProtocolEsIs    = 10,
    RouteProtocolCisco   = 11,
    RouteProtocolBbn     = 12,
    RouteProtocolOspf    = 13,
    RouteProtocolBgp     = 14,
    RouteProtocolIdpr    = 15,
    RouteProtocolEigrp   = 16,
    RouteProtocolDvmrp   = 17,
    RouteProtocolRpl     = 18,
    RouteProtocolDhcp    = 19,

    MAKE_ROUTE_PROTOCOL(OTHER,   1),
    MAKE_ROUTE_PROTOCOL(LOCAL,   2),
    MAKE_ROUTE_PROTOCOL(NETMGMT, 3),
    MAKE_ROUTE_PROTOCOL(ICMP,    4),
    MAKE_ROUTE_PROTOCOL(EGP,     5),
    MAKE_ROUTE_PROTOCOL(GGP,     6),
    MAKE_ROUTE_PROTOCOL(HELLO,   7),
    MAKE_ROUTE_PROTOCOL(RIP,     8),
    MAKE_ROUTE_PROTOCOL(IS_IS,   9),
    MAKE_ROUTE_PROTOCOL(ES_IS,  10),
    MAKE_ROUTE_PROTOCOL(CISCO,  11),
    MAKE_ROUTE_PROTOCOL(BBN,    12),
    MAKE_ROUTE_PROTOCOL(OSPF,   13),
    MAKE_ROUTE_PROTOCOL(BGP,    14),
    MAKE_ROUTE_PROTOCOL(IDPR,   15),
    MAKE_ROUTE_PROTOCOL(EIGRP,  16),
    MAKE_ROUTE_PROTOCOL(DVMRP,  17),
    MAKE_ROUTE_PROTOCOL(RPL,    18),
    MAKE_ROUTE_PROTOCOL(DHCP,   19),

    
    
    
    MAKE_ROUTE_PROTOCOL(NT_AUTOSTATIC,     10002),
    MAKE_ROUTE_PROTOCOL(NT_STATIC,         10006),
    MAKE_ROUTE_PROTOCOL(NT_STATIC_NON_DOD, 10007),

} NL_ROUTE_PROTOCOL, *PNL_ROUTE_PROTOCOL;
typedef enum _NL_ROUTE_ORIGIN {
    NlroManual,
    NlroWellKnown,
    NlroDHCP,
    NlroRouterAdvertisement,
    Nlro6to4,
} NL_ROUTE_ORIGIN, *PNL_ROUTE_ORIGIN;
typedef struct _MIB_IPFORWARD_ROW2 {
    
    
    
    NET_LUID InterfaceLuid;
    NET_IFINDEX InterfaceIndex;
    IP_ADDRESS_PREFIX DestinationPrefix;
    SOCKADDR_INET NextHop;

    
    
    
    UCHAR SitePrefixLength;
    ULONG ValidLifetime;
    ULONG PreferredLifetime;
    ULONG Metric;
    NL_ROUTE_PROTOCOL Protocol;

    BOOLEAN Loopback;
    BOOLEAN AutoconfigureAddress;
    BOOLEAN Publish;
    BOOLEAN Immortal;

    
    
    
    ULONG Age;
    NL_ROUTE_ORIGIN Origin;
} MIB_IPFORWARD_ROW2, *PMIB_IPFORWARD_ROW2;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetBestRoute2"))) 

DWORD WINAPI
GetBestRoute2(
     NET_LUID *InterfaceLuid,
     NET_IFINDEX InterfaceIndex,
     CONST SOCKADDR_INET *SourceAddress,
     CONST SOCKADDR_INET *DestinationAddress,
     ULONG AddressSortOptions,
     PMIB_IPFORWARD_ROW2 BestRoute,
     SOCKADDR_INET *BestSourceAddress
    );
#define ANY_SIZE 1
typedef struct _MIB_IPFORWARD_TABLE2 {
    ULONG NumEntries;
    MIB_IPFORWARD_ROW2 Table[ANY_SIZE];
} MIB_IPFORWARD_TABLE2, *PMIB_IPFORWARD_TABLE2;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpForwardTable2"))) 

DWORD WINAPI
GetIpForwardTable2(
     ADDRESS_FAMILY Family,
     PMIB_IPFORWARD_TABLE2 *Table
    );
typedef ULONG IPAddr;
typedef struct ip_option_information {
    UCHAR   Ttl;                
    UCHAR   Tos;                
    UCHAR   Flags;              
    UCHAR   OptionsSize;        
    
    PUCHAR  OptionsData;        
} IP_OPTION_INFORMATION, *PIP_OPTION_INFORMATION;
typedef struct icmp_echo_reply {
    IPAddr  Address;            
    ULONG   Status;             
    ULONG   RoundTripTime;      
    USHORT  DataSize;           
    USHORT  Reserved;           
    
    PVOID   Data;               
    struct ip_option_information Options; 
} ICMP_ECHO_REPLY, *PICMP_ECHO_REPLY;
#define IP_SUCCESS                  0
__attribute__((import_module("IPHLPAPI.DLL"), import_name("IcmpCloseHandle"))) 
BOOL
WINAPI
IcmpCloseHandle(
     HANDLE  IcmpHandle
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("IcmpCreateFile"))) 
HANDLE
WINAPI
IcmpCreateFile(
    VOID
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("IcmpSendEcho"))) 
DWORD
WINAPI
IcmpSendEcho(
                           HANDLE                   IcmpHandle,
                           IPAddr                   DestinationAddress,
       LPVOID                   RequestData,
                           WORD                     RequestSize,
                       PIP_OPTION_INFORMATION   RequestOptions,
        LPVOID                   ReplyBuffer,
    
    DWORD                    ReplySize,
                           DWORD                    Timeout
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetNumberOfInterfaces"))) 
DWORD
WINAPI
GetNumberOfInterfaces(
     PDWORD  pdwNumIf
    );
#define MAX_INTERFACE_NAME_LEN 256
#define MAXLEN_PHYSADDR 8
typedef enum _INTERNAL_IF_OPER_STATUS {
    IF_OPER_STATUS_NON_OPERATIONAL = 0,
    IF_OPER_STATUS_UNREACHABLE     = 1,
    IF_OPER_STATUS_DISCONNECTED    = 2,
    IF_OPER_STATUS_CONNECTING      = 3,
    IF_OPER_STATUS_CONNECTED       = 4,
    IF_OPER_STATUS_OPERATIONAL     = 5,
} INTERNAL_IF_OPER_STATUS;
#define MAXLEN_IFDESCR 256
typedef struct _MIB_IFROW {
    WCHAR wszName[MAX_INTERFACE_NAME_LEN];
    IF_INDEX dwIndex;
    IFTYPE dwType;
    DWORD dwMtu;
    DWORD dwSpeed;
    DWORD dwPhysAddrLen;
    UCHAR bPhysAddr[MAXLEN_PHYSADDR];
    DWORD dwAdminStatus;
    INTERNAL_IF_OPER_STATUS dwOperStatus;
    DWORD dwLastChange;
    DWORD dwInOctets;
    DWORD dwInUcastPkts;
    DWORD dwInNUcastPkts;
    DWORD dwInDiscards;
    DWORD dwInErrors;
    DWORD dwInUnknownProtos;
    DWORD dwOutOctets;
    DWORD dwOutUcastPkts;
    DWORD dwOutNUcastPkts;
    DWORD dwOutDiscards;
    DWORD dwOutErrors;
    DWORD dwOutQLen;
    DWORD dwDescrLen;
    UCHAR bDescr[MAXLEN_IFDESCR];
} MIB_IFROW, *PMIB_IFROW;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIfEntry"))) 
DWORD
WINAPI
GetIfEntry(
     PMIB_IFROW   pIfRow
    );
typedef struct _MIB_IFTABLE {
    DWORD dwNumEntries;
    MIB_IFROW table[ANY_SIZE];
} MIB_IFTABLE, *PMIB_IFTABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIfTable"))) 
DWORD
WINAPI
GetIfTable(
     PMIB_IFTABLE pIfTable,
                        PULONG       pdwSize,
                           BOOL         bOrder
    );
typedef struct _MIB_IPADDRROW_XP {
    DWORD dwAddr;
    IF_INDEX dwIndex;
    DWORD dwMask;
    DWORD dwBCastAddr;
    DWORD dwReasmSize;
    unsigned short unused1;
    unsigned short wType;
} MIB_IPADDRROW_XP, *PMIB_IPADDRROW_XP;
typedef MIB_IPADDRROW_XP MIB_IPADDRROW;
typedef struct _MIB_IPADDRTABLE {
    DWORD dwNumEntries;
    MIB_IPADDRROW table[ANY_SIZE];
} MIB_IPADDRTABLE, *PMIB_IPADDRTABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpAddrTable"))) 
DWORD
WINAPI
GetIpAddrTable(
        PMIB_IPADDRTABLE pIpAddrTable,
                           PULONG           pdwSize,
                              BOOL             bOrder
    );
typedef enum {
    MIB_IPNET_TYPE_OTHER   = 1,
    MIB_IPNET_TYPE_INVALID = 2,
    MIB_IPNET_TYPE_DYNAMIC = 3,
    MIB_IPNET_TYPE_STATIC  = 4,
} MIB_IPNET_TYPE;
typedef struct _MIB_IPNETROW_LH {
    IF_INDEX dwIndex;
    DWORD dwPhysAddrLen;
    UCHAR bPhysAddr[MAXLEN_PHYSADDR];
    DWORD dwAddr;
    union {
        DWORD dwType;           
        MIB_IPNET_TYPE Type;    
    };
} MIB_IPNETROW_LH, *PMIB_IPNETROW_LH;
typedef MIB_IPNETROW_LH MIB_IPNETROW;
typedef struct _MIB_IPNETTABLE {
    DWORD dwNumEntries;
    MIB_IPNETROW table[ANY_SIZE];
} MIB_IPNETTABLE, *PMIB_IPNETTABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpNetTable"))) 
ULONG
WINAPI
GetIpNetTable(
     PMIB_IPNETTABLE IpNetTable,
                            PULONG          SizePointer,
                               BOOL            Order
    );
typedef enum {
    MIB_IPROUTE_TYPE_OTHER    = 1,
    MIB_IPROUTE_TYPE_INVALID  = 2,
    MIB_IPROUTE_TYPE_DIRECT   = 3,
    MIB_IPROUTE_TYPE_INDIRECT = 4,
} MIB_IPFORWARD_TYPE;
typedef NL_ROUTE_PROTOCOL MIB_IPFORWARD_PROTO;
typedef struct _MIB_IPFORWARDROW {
    DWORD dwForwardDest;
    DWORD dwForwardMask;
    DWORD dwForwardPolicy;
    DWORD dwForwardNextHop;
    IF_INDEX dwForwardIfIndex;
    union {
        DWORD dwForwardType;              
        MIB_IPFORWARD_TYPE ForwardType;   
    };
    union {
        DWORD dwForwardProto;             
        MIB_IPFORWARD_PROTO ForwardProto; 
    };
    DWORD dwForwardAge;
    DWORD dwForwardNextHopAS;
    DWORD dwForwardMetric1;
    DWORD dwForwardMetric2;
    DWORD dwForwardMetric3;
    DWORD dwForwardMetric4;
    DWORD dwForwardMetric5;
} MIB_IPFORWARDROW, *PMIB_IPFORWARDROW;
typedef struct _MIB_IPFORWARDTABLE {
    DWORD dwNumEntries;
    MIB_IPFORWARDROW table[ANY_SIZE];
} MIB_IPFORWARDTABLE, *PMIB_IPFORWARDTABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpForwardTable"))) 
DWORD
WINAPI
GetIpForwardTable(
        PMIB_IPFORWARDTABLE pIpForwardTable,
                           PULONG              pdwSize,
                              BOOL                bOrder
    );
typedef enum {
    MIB_TCP_STATE_CLOSED     =  1,
    MIB_TCP_STATE_LISTEN     =  2,
    MIB_TCP_STATE_SYN_SENT   =  3,
    MIB_TCP_STATE_SYN_RCVD   =  4,
    MIB_TCP_STATE_ESTAB      =  5,
    MIB_TCP_STATE_FIN_WAIT1  =  6,
    MIB_TCP_STATE_FIN_WAIT2  =  7,
    MIB_TCP_STATE_CLOSE_WAIT =  8,
    MIB_TCP_STATE_CLOSING    =  9,
    MIB_TCP_STATE_LAST_ACK   = 10,
    MIB_TCP_STATE_TIME_WAIT  = 11,
    MIB_TCP_STATE_DELETE_TCB = 12,
    
    
    
    MIB_TCP_STATE_RESERVED      = 100
} MIB_TCP_STATE;
typedef struct _MIB_TCPROW_LH {
    union {
        DWORD dwState;       
        MIB_TCP_STATE State; 
    };
    DWORD dwLocalAddr;
    DWORD dwLocalPort;
    DWORD dwRemoteAddr;
    DWORD dwRemotePort;
} MIB_TCPROW_LH, *PMIB_TCPROW_LH;
typedef MIB_TCPROW_LH MIB_TCPROW;
typedef struct _MIB_TCPTABLE {
    DWORD dwNumEntries;
    MIB_TCPROW table[ANY_SIZE];
} MIB_TCPTABLE, *PMIB_TCPTABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetTcpTable"))) 
ULONG
WINAPI
GetTcpTable(
       PMIB_TCPTABLE TcpTable,
                              PULONG        SizePointer,
                                 BOOL          Order
    );
typedef enum _TCP_TABLE_CLASS {
    TCP_TABLE_BASIC_LISTENER,
    TCP_TABLE_BASIC_CONNECTIONS,
    TCP_TABLE_BASIC_ALL,
    TCP_TABLE_OWNER_PID_LISTENER,
    TCP_TABLE_OWNER_PID_CONNECTIONS,
    TCP_TABLE_OWNER_PID_ALL,
    TCP_TABLE_OWNER_MODULE_LISTENER,
    TCP_TABLE_OWNER_MODULE_CONNECTIONS,
    TCP_TABLE_OWNER_MODULE_ALL
} TCP_TABLE_CLASS, *PTCP_TABLE_CLASS;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetExtendedTcpTable"))) 
DWORD
WINAPI
GetExtendedTcpTable(
            PVOID           pTcpTable,
    
    
    
    
    PDWORD          pdwSize,
                              BOOL            bOrder,
                              ULONG           ulAf,
                              TCP_TABLE_CLASS TableClass,
                              ULONG           Reserved
    );
#define TCPIP_OWNING_MODULE_SIZE 16
typedef struct _MIB_TCPROW_OWNER_MODULE {
    DWORD dwState;
    DWORD dwLocalAddr;
    DWORD dwLocalPort;
    DWORD dwRemoteAddr;
    DWORD dwRemotePort;
    DWORD dwOwningPid;
    LARGE_INTEGER liCreateTimestamp;
    ULONGLONG OwningModuleInfo [TCPIP_OWNING_MODULE_SIZE];
} MIB_TCPROW_OWNER_MODULE, *PMIB_TCPROW_OWNER_MODULE;
typedef enum _TCPIP_OWNER_MODULE_INFO_CLASS {
    TCPIP_OWNER_MODULE_INFO_BASIC
} TCPIP_OWNER_MODULE_INFO_CLASS, *PTCPIP_OWNER_MODULE_INFO_CLASS;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetOwnerModuleFromTcpEntry"))) 
DWORD
WINAPI
GetOwnerModuleFromTcpEntry(
                       PMIB_TCPROW_OWNER_MODULE      pTcpEntry,
                       TCPIP_OWNER_MODULE_INFO_CLASS Class,
     PVOID                         pBuffer,
                    PDWORD                        pdwSize
    );
typedef struct _MIB_UDPROW {
    DWORD dwLocalAddr;
    DWORD dwLocalPort;
} MIB_UDPROW, *PMIB_UDPROW;
typedef struct _MIB_UDPTABLE {
    DWORD dwNumEntries;
    MIB_UDPROW table[ANY_SIZE];
} MIB_UDPTABLE, *PMIB_UDPTABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetUdpTable"))) 
ULONG
WINAPI
GetUdpTable(
       PMIB_UDPTABLE UdpTable,
                              PULONG        SizePointer,
                                 BOOL          Order
    );
typedef enum _UDP_TABLE_CLASS {
    UDP_TABLE_BASIC,
    UDP_TABLE_OWNER_PID,
    UDP_TABLE_OWNER_MODULE
} UDP_TABLE_CLASS, *PUDP_TABLE_CLASS;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetExtendedUdpTable"))) 
DWORD
WINAPI
GetExtendedUdpTable(
        PVOID           pUdpTable,
                           PDWORD          pdwSize,
                              BOOL            bOrder,
                              ULONG           ulAf,
                              UDP_TABLE_CLASS TableClass,
                              ULONG           Reserved
    );
typedef struct _MIB_UDPROW_OWNER_MODULE {
    DWORD           dwLocalAddr;
    DWORD           dwLocalPort;
    DWORD           dwOwningPid;
    LARGE_INTEGER   liCreateTimestamp;
    union {
        struct {
            int     SpecificPortBind : 1;
        };
        int         dwFlags;
    };
    ULONGLONG       OwningModuleInfo[TCPIP_OWNING_MODULE_SIZE];
} MIB_UDPROW_OWNER_MODULE, *PMIB_UDPROW_OWNER_MODULE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetOwnerModuleFromUdpEntry"))) 
DWORD
WINAPI
GetOwnerModuleFromUdpEntry(
                          PMIB_UDPROW_OWNER_MODULE      pUdpEntry,
                          TCPIP_OWNER_MODULE_INFO_CLASS Class,
        PVOID                         pBuffer,
                       PDWORD                        pdwSize
    );
typedef enum {
    TcpConnectionOffloadStateInHost,
    TcpConnectionOffloadStateOffloading,
    TcpConnectionOffloadStateOffloaded,
    TcpConnectionOffloadStateUploading,
    TcpConnectionOffloadStateMax
} TCP_CONNECTION_OFFLOAD_STATE, *PTCP_CONNECTION_OFFLOAD_STATE;
typedef struct _MIB_TCPROW2 {
    DWORD dwState;
    DWORD dwLocalAddr;
    DWORD dwLocalPort;
    DWORD dwRemoteAddr;
    DWORD dwRemotePort;
    DWORD dwOwningPid;
    TCP_CONNECTION_OFFLOAD_STATE dwOffloadState;
} MIB_TCPROW2, *PMIB_TCPROW2;
typedef struct _MIB_TCPTABLE2 {
    DWORD dwNumEntries;
    MIB_TCPROW2 table[ANY_SIZE];
} MIB_TCPTABLE2, *PMIB_TCPTABLE2;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetTcpTable2"))) 
ULONG
WINAPI
GetTcpTable2(
       PMIB_TCPTABLE2 TcpTable,
                              PULONG         SizePointer,
                                 BOOL           Order
    );
typedef struct _MIB_TCP6ROW {
    MIB_TCP_STATE State;
    IN6_ADDR LocalAddr;
    DWORD dwLocalScopeId;
    DWORD dwLocalPort;
    IN6_ADDR RemoteAddr;
    DWORD dwRemoteScopeId;
    DWORD dwRemotePort;
} MIB_TCP6ROW, *PMIB_TCP6ROW;
typedef struct _MIB_TCP6TABLE {
    DWORD dwNumEntries;
    MIB_TCP6ROW table[ANY_SIZE];
} MIB_TCP6TABLE, *PMIB_TCP6TABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetTcp6Table"))) 
ULONG
WINAPI
GetTcp6Table(
       PMIB_TCP6TABLE TcpTable,
                          PULONG         SizePointer,
                             BOOL           Order
    );
typedef struct _MIB_TCP6ROW2 {
    IN6_ADDR LocalAddr;
    DWORD dwLocalScopeId;
    DWORD dwLocalPort;
    IN6_ADDR RemoteAddr;
    DWORD dwRemoteScopeId;
    DWORD dwRemotePort;
    MIB_TCP_STATE State;
    DWORD dwOwningPid;
    TCP_CONNECTION_OFFLOAD_STATE dwOffloadState;
} MIB_TCP6ROW2, *PMIB_TCP6ROW2;
typedef struct _MIB_TCP6TABLE2 {
    DWORD dwNumEntries;
    MIB_TCP6ROW2 table[ANY_SIZE];
} MIB_TCP6TABLE2, *PMIB_TCP6TABLE2;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetTcp6Table2"))) 
ULONG
WINAPI
GetTcp6Table2(
       PMIB_TCP6TABLE2 TcpTable,
                          PULONG          SizePointer,
                             BOOL            Order
    );
typedef struct _MIB_TCP6ROW_OWNER_MODULE
{
    UCHAR           ucLocalAddr[16];
    DWORD           dwLocalScopeId;
    DWORD           dwLocalPort;
    UCHAR           ucRemoteAddr[16];
    DWORD           dwRemoteScopeId;
    DWORD           dwRemotePort;
    DWORD           dwState;
    DWORD           dwOwningPid;
    LARGE_INTEGER   liCreateTimestamp;
    ULONGLONG       OwningModuleInfo[TCPIP_OWNING_MODULE_SIZE];
} MIB_TCP6ROW_OWNER_MODULE, *PMIB_TCP6ROW_OWNER_MODULE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetOwnerModuleFromTcp6Entry"))) 
DWORD
WINAPI
GetOwnerModuleFromTcp6Entry(
                          PMIB_TCP6ROW_OWNER_MODULE     pTcpEntry,
                          TCPIP_OWNER_MODULE_INFO_CLASS Class,
        PVOID                         pBuffer,
                       PDWORD                        pdwSize
    );
typedef struct _MIB_UDP6ROW {
    IN6_ADDR dwLocalAddr;
    DWORD dwLocalScopeId;
    DWORD dwLocalPort;
} MIB_UDP6ROW, *PMIB_UDP6ROW;
typedef struct _MIB_UDP6TABLE {
    DWORD dwNumEntries;
    MIB_UDP6ROW table[ANY_SIZE];
} MIB_UDP6TABLE, *PMIB_UDP6TABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetUdp6Table"))) 
ULONG
WINAPI
GetUdp6Table(
       PMIB_UDP6TABLE Udp6Table,
                          PULONG         SizePointer,
                             BOOL           Order
    );
typedef struct _MIB_UDP6ROW_OWNER_MODULE {
    UCHAR           ucLocalAddr[16];
    DWORD           dwLocalScopeId;
    DWORD           dwLocalPort;
    DWORD           dwOwningPid;
    LARGE_INTEGER   liCreateTimestamp;
    union {
        struct {
            int     SpecificPortBind : 1;
        };
        int         dwFlags;
    };
    ULONGLONG       OwningModuleInfo[TCPIP_OWNING_MODULE_SIZE];
} MIB_UDP6ROW_OWNER_MODULE, *PMIB_UDP6ROW_OWNER_MODULE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetOwnerModuleFromUdp6Entry"))) 
DWORD
WINAPI
GetOwnerModuleFromUdp6Entry(
                          PMIB_UDP6ROW_OWNER_MODULE     pUdpEntry,
                          TCPIP_OWNER_MODULE_INFO_CLASS Class,
        PVOID                         pBuffer,
                       PDWORD                        pdwSize
    );
typedef enum {
    MIB_IP_FORWARDING     = 1,
    MIB_IP_NOT_FORWARDING = 2,
} MIB_IPSTATS_FORWARDING, *PMIB_IPSTATS_FORWARDING;
typedef struct _MIB_IPSTATS_LH {
    union {
        DWORD dwForwarding;
        MIB_IPSTATS_FORWARDING Forwarding;
    };
    DWORD dwDefaultTTL;
    DWORD dwInReceives;
    DWORD dwInHdrErrors;
    DWORD dwInAddrErrors;
    DWORD dwForwDatagrams;
    DWORD dwInUnknownProtos;
    DWORD dwInDiscards;
    DWORD dwInDelivers;
    DWORD dwOutRequests;
    DWORD dwRoutingDiscards;
    DWORD dwOutDiscards;
    DWORD dwOutNoRoutes;
    DWORD dwReasmTimeout;
    DWORD dwReasmReqds;
    DWORD dwReasmOks;
    DWORD dwReasmFails;
    DWORD dwFragOks;
    DWORD dwFragFails;
    DWORD dwFragCreates;
    DWORD dwNumIf;
    DWORD dwNumAddr;
    DWORD dwNumRoutes;
} MIB_IPSTATS_LH, *PMIB_IPSTATS_LH;
typedef MIB_IPSTATS_LH *PMIB_IPSTATS;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpStatistics"))) 
ULONG
WINAPI
GetIpStatistics(
     PMIB_IPSTATS Statistics
    );
typedef struct _MIBICMPSTATS {
    DWORD dwMsgs;
    DWORD dwErrors;
    DWORD dwDestUnreachs;
    DWORD dwTimeExcds;
    DWORD dwParmProbs;
    DWORD dwSrcQuenchs;
    DWORD dwRedirects;
    DWORD dwEchos;
    DWORD dwEchoReps;
    DWORD dwTimestamps;
    DWORD dwTimestampReps;
    DWORD dwAddrMasks;
    DWORD dwAddrMaskReps;
} MIBICMPSTATS, *PMIBICMPSTATS;
typedef struct _MIBICMPINFO {
    MIBICMPSTATS icmpInStats;
    MIBICMPSTATS icmpOutStats;
} MIBICMPINFO;
typedef struct _MIB_ICMP {
    MIBICMPINFO stats;
} MIB_ICMP,*PMIB_ICMP;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIcmpStatistics"))) 
ULONG
WINAPI
GetIcmpStatistics(
     PMIB_ICMP Statistics
    );
typedef enum {
    TcpRtoAlgorithmOther  = 1,
    TcpRtoAlgorithmConstant,
    TcpRtoAlgorithmRsre,
    TcpRtoAlgorithmVanj,

    MIB_TCP_RTO_OTHER     = 1,
    MIB_TCP_RTO_CONSTANT  = 2,
    MIB_TCP_RTO_RSRE      = 3,
    MIB_TCP_RTO_VANJ      = 4,
} TCP_RTO_ALGORITHM, *PTCP_RTO_ALGORITHM;
typedef struct _MIB_TCPSTATS_LH {
    union {
        DWORD dwRtoAlgorithm;
        TCP_RTO_ALGORITHM RtoAlgorithm;
    };
    DWORD dwRtoMin;
    DWORD dwRtoMax;
    DWORD dwMaxConn;
    DWORD dwActiveOpens;
    DWORD dwPassiveOpens;
    DWORD dwAttemptFails;
    DWORD dwEstabResets;
    DWORD dwCurrEstab;
    DWORD dwInSegs;
    DWORD dwOutSegs;
    DWORD dwRetransSegs;
    DWORD dwInErrs;
    DWORD dwOutRsts;
    DWORD dwNumConns;
} MIB_TCPSTATS_LH, *PMIB_TCPSTATS_LH;
typedef MIB_TCPSTATS_LH *PMIB_TCPSTATS;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetTcpStatistics"))) 
ULONG
WINAPI
GetTcpStatistics(
     PMIB_TCPSTATS Statistics
    );
typedef struct _MIB_UDPSTATS {
    DWORD dwInDatagrams;
    DWORD dwNoPorts;
    DWORD dwInErrors;
    DWORD dwOutDatagrams;
    DWORD dwNumAddrs;
} MIB_UDPSTATS,*PMIB_UDPSTATS;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetUdpStatistics"))) 
ULONG
WINAPI
GetUdpStatistics(
     PMIB_UDPSTATS Stats
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetIpStatisticsEx"))) 
ULONG
WINAPI
SetIpStatisticsEx(
     PMIB_IPSTATS Statistics,
     ULONG Family
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpStatisticsEx"))) 
ULONG
WINAPI
GetIpStatisticsEx(
     PMIB_IPSTATS Statistics,
      ULONG Family
    );
typedef struct _MIBICMPSTATS_EX_XPSP1 {
    DWORD dwMsgs;
    DWORD dwErrors;
    DWORD rgdwTypeCount[256];
} MIBICMPSTATS_EX_XPSP1, *PMIBICMPSTATS_EX_XPSP1;
typedef  MIBICMPSTATS_EX_XPSP1 MIBICMPSTATS_EX;
typedef struct _MIB_ICMP_EX_XPSP1 {
    MIBICMPSTATS_EX icmpInStats;
    MIBICMPSTATS_EX icmpOutStats;
} MIB_ICMP_EX_XPSP1,*PMIB_ICMP_EX_XPSP1;
typedef  MIB_ICMP_EX_XPSP1 *PMIB_ICMP_EX;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIcmpStatisticsEx"))) 
ULONG
WINAPI
GetIcmpStatisticsEx(
     PMIB_ICMP_EX Statistics,
      ULONG Family
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetTcpStatisticsEx"))) 
ULONG
WINAPI
GetTcpStatisticsEx(
     PMIB_TCPSTATS Statistics,
      ULONG Family
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetUdpStatisticsEx"))) 
ULONG
WINAPI
GetUdpStatisticsEx(
     PMIB_UDPSTATS Statistics,
      ULONG Family
    );
typedef struct _MIB_TCPSTATS2 {
    TCP_RTO_ALGORITHM RtoAlgorithm;
    DWORD dwRtoMin;
    DWORD dwRtoMax;
    DWORD dwMaxConn;
    DWORD dwActiveOpens;
    DWORD dwPassiveOpens;
    DWORD dwAttemptFails;
    DWORD dwEstabResets;
    DWORD dwCurrEstab;
    DWORD64 dw64InSegs;
    DWORD64 dw64OutSegs;
    DWORD dwRetransSegs;
    DWORD dwInErrs;
    DWORD dwOutRsts;
    DWORD dwNumConns;
} MIB_TCPSTATS2, *PMIB_TCPSTATS2;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetTcpStatisticsEx2"))) 
ULONG
WINAPI
GetTcpStatisticsEx2(
     PMIB_TCPSTATS2 Statistics,
      ULONG Family
    );
typedef struct _MIB_UDPSTATS2 {
    DWORD64 dw64InDatagrams;
    DWORD dwNoPorts;
    DWORD dwInErrors;
    DWORD64 dw64OutDatagrams;
    DWORD dwNumAddrs;
} MIB_UDPSTATS2, *PMIB_UDPSTATS2;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetUdpStatisticsEx2"))) 
ULONG
WINAPI
GetUdpStatisticsEx2(
     PMIB_UDPSTATS2 Statistics,
      ULONG Family
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetIfEntry"))) 
DWORD
WINAPI
SetIfEntry(
     PMIB_IFROW pIfRow
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CreateIpForwardEntry"))) 
DWORD
WINAPI
CreateIpForwardEntry(
     PMIB_IPFORWARDROW pRoute
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetIpForwardEntry"))) 
DWORD
WINAPI
SetIpForwardEntry(
     PMIB_IPFORWARDROW pRoute
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("DeleteIpForwardEntry"))) 
DWORD
WINAPI
DeleteIpForwardEntry(
     PMIB_IPFORWARDROW pRoute
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetIpStatistics"))) 
DWORD
WINAPI
SetIpStatistics(
     PMIB_IPSTATS pIpStats
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetIpTTL"))) 
DWORD
WINAPI
SetIpTTL(
     UINT nTTL
    );
typedef MIB_IPNETROW_LH *PMIB_IPNETROW;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CreateIpNetEntry"))) 
DWORD
WINAPI
CreateIpNetEntry(
     PMIB_IPNETROW    pArpEntry
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetIpNetEntry"))) 
DWORD
WINAPI
SetIpNetEntry(
     PMIB_IPNETROW    pArpEntry
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("DeleteIpNetEntry"))) 
DWORD
WINAPI
DeleteIpNetEntry(
     PMIB_IPNETROW    pArpEntry
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("FlushIpNetTable"))) 
DWORD
WINAPI
FlushIpNetTable(
     DWORD   dwIfIndex
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CreateProxyArpEntry"))) 
DWORD
WINAPI
CreateProxyArpEntry(
      DWORD   dwAddress,
      DWORD   dwMask,
      DWORD   dwIfIndex
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("DeleteProxyArpEntry"))) 
DWORD
WINAPI
DeleteProxyArpEntry(
      DWORD   dwAddress,
      DWORD   dwMask,
      DWORD   dwIfIndex
    );
typedef MIB_TCPROW_LH *PMIB_TCPROW;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetTcpEntry"))) 
DWORD
WINAPI
SetTcpEntry(
     PMIB_TCPROW pTcpRow
    );
#define MAX_ADAPTER_NAME 128
typedef struct _IP_ADAPTER_INDEX_MAP {
    ULONG   Index;
    WCHAR   Name[MAX_ADAPTER_NAME];
} IP_ADAPTER_INDEX_MAP, *PIP_ADAPTER_INDEX_MAP;
typedef struct _IP_INTERFACE_INFO {
    LONG    NumAdapters;
    IP_ADAPTER_INDEX_MAP Adapter[1];
} IP_INTERFACE_INFO,*PIP_INTERFACE_INFO;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetInterfaceInfo"))) 
DWORD
WINAPI
GetInterfaceInfo(
     PIP_INTERFACE_INFO  pIfTable,
                            PULONG              dwOutBufLen
    );
typedef struct _IP_UNIDIRECTIONAL_ADAPTER_ADDRESS {
    ULONG   NumAdapters;
    IPAddr  Address[1];
} IP_UNIDIRECTIONAL_ADAPTER_ADDRESS, *PIP_UNIDIRECTIONAL_ADAPTER_ADDRESS;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetUniDirectionalAdapterInfo"))) 
DWORD
WINAPI
GetUniDirectionalAdapterInfo(
     PIP_UNIDIRECTIONAL_ADAPTER_ADDRESS pIPIfInfo,
                            PULONG                             dwOutBufLen
    );
typedef struct ip_interface_name_info_w2ksp1 {
    ULONG           Index;      
    ULONG           MediaType;  
    UCHAR           ConnectionType;
    UCHAR           AccessType;
    GUID            DeviceGuid; 
                                
    GUID            InterfaceGuid; 
                                
} IP_INTERFACE_NAME_INFO_W2KSP1, *PIP_INTERFACE_NAME_INFO_W2KSP1;
typedef IP_INTERFACE_NAME_INFO_W2KSP1 IP_INTERFACE_NAME_INFO;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("NhpAllocateAndGetInterfaceInfoFromStack"))) 
DWORD
WINAPI
NhpAllocateAndGetInterfaceInfoFromStack(
     IP_INTERFACE_NAME_INFO  **ppTable,
           PDWORD                  pdwCount,
            BOOL                    bOrder,
            HANDLE                  hHeap,
            DWORD                   dwFlags
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetBestInterface"))) 
DWORD
WINAPI
GetBestInterface(
      IPAddr  dwDestAddr,
     PDWORD  pdwBestIfIndex
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetBestInterfaceEx"))) 
DWORD
WINAPI
GetBestInterfaceEx(
      struct sockaddr *pDestAddr,
     PDWORD           pdwBestIfIndex
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetBestRoute"))) 
DWORD
WINAPI
GetBestRoute(
          DWORD               dwDestAddr,
      DWORD               dwSourceAddr,
         PMIB_IPFORWARDROW   pBestRoute
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("NotifyAddrChange"))) 
DWORD
WINAPI
NotifyAddrChange(
     PHANDLE      Handle,
      LPOVERLAPPED overlapped
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("NotifyRouteChange"))) 
DWORD
WINAPI
NotifyRouteChange(
     PHANDLE      Handle,
      LPOVERLAPPED overlapped
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CancelIPChangeNotify"))) 
BOOL
WINAPI
CancelIPChangeNotify(
      LPOVERLAPPED notifyOverlapped
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetAdapterIndex"))) 
DWORD
WINAPI
GetAdapterIndex(
        LPWSTR  AdapterName,
     PULONG IfIndex
    );
typedef ULONG IPMask;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("AddIPAddress"))) 
DWORD
WINAPI
AddIPAddress(
     IPAddr  Address,
     IPMask  IpMask,
     DWORD   IfIndex,
     PULONG  NTEContext,
     PULONG  NTEInstance
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("DeleteIPAddress"))) 
DWORD
WINAPI
DeleteIPAddress(
     ULONG NTEContext
    );
#define MAX_HOSTNAME_LEN                128
#define MAX_DOMAIN_NAME_LEN             128
typedef struct {
    char String[4 * 4];
} IP_ADDRESS_STRING, *PIP_ADDRESS_STRING, IP_MASK_STRING, *PIP_MASK_STRING;
typedef struct _IP_ADDR_STRING {
    struct _IP_ADDR_STRING* Next;
    IP_ADDRESS_STRING IpAddress;
    IP_MASK_STRING IpMask;
    DWORD Context;
} IP_ADDR_STRING, *PIP_ADDR_STRING;
#define MAX_SCOPE_ID_LEN                256
typedef struct {
    char HostName[MAX_HOSTNAME_LEN + 4] ;
    char DomainName[MAX_DOMAIN_NAME_LEN + 4];
    PIP_ADDR_STRING CurrentDnsServer;
    IP_ADDR_STRING DnsServerList;
    UINT NodeType;
    char ScopeId[MAX_SCOPE_ID_LEN + 4];
    UINT EnableRouting;
    UINT EnableProxy;
    UINT EnableDns;
} FIXED_INFO_W2KSP1, *PFIXED_INFO_W2KSP1;
typedef  FIXED_INFO_W2KSP1 *PFIXED_INFO;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetNetworkParams"))) 
DWORD
WINAPI
GetNetworkParams(
       PFIXED_INFO pFixedInfo,
                             PULONG      pOutBufLen
    );
#define MAX_ADAPTER_NAME_LENGTH         256
#define MAX_ADAPTER_DESCRIPTION_LENGTH  128
typedef struct _IP_ADAPTER_INFO {
    struct _IP_ADAPTER_INFO* Next;
    DWORD ComboIndex;
    char AdapterName[MAX_ADAPTER_NAME_LENGTH + 4];
    char Description[MAX_ADAPTER_DESCRIPTION_LENGTH + 4];
    UINT AddressLength;
    BYTE Address[MAX_ADAPTER_ADDRESS_LENGTH];
    DWORD Index;
    UINT Type;
    UINT DhcpEnabled;
    PIP_ADDR_STRING CurrentIpAddress;
    IP_ADDR_STRING IpAddressList;
    IP_ADDR_STRING GatewayList;
    IP_ADDR_STRING DhcpServer;
    BOOL HaveWins;
    IP_ADDR_STRING PrimaryWinsServer;
    IP_ADDR_STRING SecondaryWinsServer;
    time_t LeaseObtained;
    time_t LeaseExpires;
} IP_ADAPTER_INFO, *PIP_ADAPTER_INFO;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetAdaptersInfo"))) 
ULONG
WINAPI
GetAdaptersInfo(
     PIP_ADAPTER_INFO AdapterInfo,
                             PULONG           SizePointer
    );
typedef struct _IP_ADAPTER_ORDER_MAP {
    ULONG   NumAdapters;
    ULONG   AdapterOrder[1];
} IP_ADAPTER_ORDER_MAP, *PIP_ADAPTER_ORDER_MAP;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetAdapterOrderMap"))) 
PIP_ADAPTER_ORDER_MAP
WINAPI
GetAdapterOrderMap(
    VOID
    );
typedef struct _IP_PER_ADAPTER_INFO_W2KSP1 {
    UINT AutoconfigEnabled;
    UINT AutoconfigActive;
    PIP_ADDR_STRING CurrentDnsServer;
    IP_ADDR_STRING DnsServerList;
} IP_PER_ADAPTER_INFO_W2KSP1, *PIP_PER_ADAPTER_INFO_W2KSP1;
typedef  IP_PER_ADAPTER_INFO_W2KSP1 *PIP_PER_ADAPTER_INFO;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetPerAdapterInfo"))) 
DWORD
WINAPI
GetPerAdapterInfo(
                                ULONG                IfIndex,
       PIP_PER_ADAPTER_INFO pPerAdapterInfo,
                             PULONG               pOutBufLen
    );
typedef struct _INTERFACE_HARDWARE_TIMESTAMP_CAPABILITIES
{
    BOOLEAN PtpV2OverUdpIPv4EventMessageReceive;
    BOOLEAN PtpV2OverUdpIPv4AllMessageReceive;
    BOOLEAN PtpV2OverUdpIPv4EventMessageTransmit;
    BOOLEAN PtpV2OverUdpIPv4AllMessageTransmit;
    BOOLEAN PtpV2OverUdpIPv6EventMessageReceive;
    BOOLEAN PtpV2OverUdpIPv6AllMessageReceive;
    BOOLEAN PtpV2OverUdpIPv6EventMessageTransmit;
    BOOLEAN PtpV2OverUdpIPv6AllMessageTransmit;
    BOOLEAN AllReceive;
    BOOLEAN AllTransmit;
    BOOLEAN TaggedTransmit;
} INTERFACE_HARDWARE_TIMESTAMP_CAPABILITIES, *PINTERFACE_HARDWARE_TIMESTAMP_CAPABILITIES;
typedef struct _INTERFACE_SOFTWARE_TIMESTAMP_CAPABILITIES
{
    BOOLEAN AllReceive;
    BOOLEAN AllTransmit;
    BOOLEAN TaggedTransmit;
} INTERFACE_SOFTWARE_TIMESTAMP_CAPABILITIES, *PINTERFACE_SOFTWARE_TIMESTAMP_CAPABILITIES;
typedef struct _INTERFACE_TIMESTAMP_CAPABILITIES
{
    ULONG64 HardwareClockFrequencyHz;
    BOOLEAN SupportsCrossTimestamp;
    INTERFACE_HARDWARE_TIMESTAMP_CAPABILITIES HardwareCapabilities;
    INTERFACE_SOFTWARE_TIMESTAMP_CAPABILITIES SoftwareCapabilities;
} INTERFACE_TIMESTAMP_CAPABILITIES, *PINTERFACE_TIMESTAMP_CAPABILITIES;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetInterfaceActiveTimestampCapabilities"))) 
DWORD
WINAPI
GetInterfaceActiveTimestampCapabilities(
     CONST NET_LUID *InterfaceLuid,
     PINTERFACE_TIMESTAMP_CAPABILITIES TimestampCapabilites
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetInterfaceSupportedTimestampCapabilities"))) 
DWORD
WINAPI
GetInterfaceSupportedTimestampCapabilities(
     CONST NET_LUID *InterfaceLuid,
     PINTERFACE_TIMESTAMP_CAPABILITIES TimestampCapabilites
    );
typedef struct _INTERFACE_HARDWARE_CROSSTIMESTAMP
{
    ULONG64 SystemTimestamp1;
    ULONG64 HardwareClockTimestamp;
    ULONG64 SystemTimestamp2;
} INTERFACE_HARDWARE_CROSSTIMESTAMP, *PINTERFACE_HARDWARE_CROSSTIMESTAMP;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CaptureInterfaceHardwareCrossTimestamp"))) 
DWORD
WINAPI
CaptureInterfaceHardwareCrossTimestamp(
     CONST NET_LUID *InterfaceLuid,
     PINTERFACE_HARDWARE_CROSSTIMESTAMP CrossTimestamp
    );
typedef
VOID
CALLBACK
INTERFACE_TIMESTAMP_CONFIG_CHANGE_CALLBACK(
     PVOID CallerContext
    );
typedef
INTERFACE_TIMESTAMP_CONFIG_CHANGE_CALLBACK *PINTERFACE_TIMESTAMP_CONFIG_CHANGE_CALLBACK;
DECLARE_HANDLE(HIFTIMESTAMPCHANGE);
__attribute__((import_module("IPHLPAPI.DLL"), import_name("RegisterInterfaceTimestampConfigChange"))) 
DWORD
WINAPI
RegisterInterfaceTimestampConfigChange(
     PINTERFACE_TIMESTAMP_CONFIG_CHANGE_CALLBACK Callback,
     PVOID CallerContext,
     HIFTIMESTAMPCHANGE *NotificationHandle
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("UnregisterInterfaceTimestampConfigChange"))) 
VOID
WINAPI
UnregisterInterfaceTimestampConfigChange(
     HIFTIMESTAMPCHANGE NotificationHandle
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetInterfaceCurrentTimestampCapabilities"))) 
DWORD
WINAPI
GetInterfaceCurrentTimestampCapabilities(
     CONST NET_LUID *InterfaceLuid,
     PINTERFACE_TIMESTAMP_CAPABILITIES TimestampCapabilites
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetInterfaceHardwareTimestampCapabilities"))) 
DWORD
WINAPI
GetInterfaceHardwareTimestampCapabilities(
     CONST NET_LUID *InterfaceLuid,
     PINTERFACE_TIMESTAMP_CAPABILITIES TimestampCapabilites
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("NotifyIfTimestampConfigChange"))) 
DWORD
WINAPI
NotifyIfTimestampConfigChange(
     PVOID CallerContext,
     PINTERFACE_TIMESTAMP_CONFIG_CHANGE_CALLBACK Callback,
     HIFTIMESTAMPCHANGE *NotificationHandle
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CancelIfTimestampConfigChange"))) 
VOID
WINAPI
CancelIfTimestampConfigChange(
     HIFTIMESTAMPCHANGE NotificationHandle
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("IpReleaseAddress"))) 
DWORD
WINAPI
IpReleaseAddress(
     PIP_ADAPTER_INDEX_MAP  AdapterInfo
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("IpRenewAddress"))) 
DWORD
WINAPI
IpRenewAddress(
     PIP_ADAPTER_INDEX_MAP  AdapterInfo
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SendARP"))) 
DWORD
WINAPI
SendARP(
     IPAddr DestIP,
     IPAddr SrcIP,
     PVOID pMacAddr,
     PULONG  PhyAddrLen
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetRTTAndHopCount"))) 
BOOL
WINAPI
GetRTTAndHopCount(
      IPAddr DestIpAddress,
     PULONG HopCount,
      ULONG  MaxHops,
     PULONG RTT
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetFriendlyIfIndex"))) 
DWORD
WINAPI
GetFriendlyIfIndex(
     DWORD IfIndex
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("EnableRouter"))) 
DWORD
WINAPI
EnableRouter(
     HANDLE* pHandle,
     OVERLAPPED* pOverlapped
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("UnenableRouter"))) 
DWORD
WINAPI
UnenableRouter(
          OVERLAPPED* pOverlapped,
     LPDWORD lpdwEnableCount
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("DisableMediaSense"))) 
DWORD
WINAPI
DisableMediaSense(
     HANDLE *pHandle,
      OVERLAPPED *pOverLapped
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("RestoreMediaSense"))) 
DWORD
WINAPI
RestoreMediaSense(
          OVERLAPPED* pOverlapped,
     LPDWORD lpdwEnableCount
    );
typedef ULONG IP_STATUS;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpErrorString"))) 
DWORD
WINAPI
GetIpErrorString(
        IP_STATUS ErrorCode,
     PWSTR Buffer,
     PDWORD Size
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ResolveNeighbor"))) 
ULONG
WINAPI
ResolveNeighbor(
        SOCKADDR *NetworkAddress,
     PVOID PhysicalAddress,
     PULONG PhysicalAddressLength
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CreatePersistentTcpPortReservation"))) 
ULONG
WINAPI
CreatePersistentTcpPortReservation(
      USHORT StartPort,
      USHORT NumberOfPorts,
     PULONG64 Token
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CreatePersistentUdpPortReservation"))) 
ULONG
WINAPI
CreatePersistentUdpPortReservation(
      USHORT StartPort,
      USHORT NumberOfPorts,
     PULONG64 Token
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("DeletePersistentTcpPortReservation"))) 
ULONG
WINAPI
DeletePersistentTcpPortReservation(
     USHORT StartPort,
     USHORT NumberOfPorts
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("DeletePersistentUdpPortReservation"))) 
ULONG
WINAPI
DeletePersistentUdpPortReservation(
     USHORT StartPort,
     USHORT NumberOfPorts
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("LookupPersistentTcpPortReservation"))) 
ULONG
WINAPI
LookupPersistentTcpPortReservation(
      USHORT StartPort,
      USHORT NumberOfPorts,
     PULONG64 Token
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("LookupPersistentUdpPortReservation"))) 
ULONG
WINAPI
LookupPersistentUdpPortReservation(
      USHORT StartPort,
      USHORT NumberOfPorts,
     PULONG64 Token
    );
#define IF_MAX_STRING_SIZE 256
#define IF_MAX_PHYS_ADDRESS_LENGTH 32
typedef enum _NET_IF_ACCESS_TYPE
{
    NET_IF_ACCESS_LOOPBACK = 1,
    NET_IF_ACCESS_BROADCAST = 2,
    NET_IF_ACCESS_POINT_TO_POINT = 3,
    NET_IF_ACCESS_POINT_TO_MULTI_POINT = 4,
    NET_IF_ACCESS_MAXIMUM = 5
} NET_IF_ACCESS_TYPE, *PNET_IF_ACCESS_TYPE;
typedef enum _NET_IF_DIRECTION_TYPE
{
    NET_IF_DIRECTION_SENDRECEIVE,
    NET_IF_DIRECTION_SENDONLY,
    NET_IF_DIRECTION_RECEIVEONLY,
    NET_IF_DIRECTION_MAXIMUM
} NET_IF_DIRECTION_TYPE, *PNET_IF_DIRECTION_TYPE;
typedef enum _NET_IF_ADMIN_STATUS   
{
    NET_IF_ADMIN_STATUS_UP = 1,
    NET_IF_ADMIN_STATUS_DOWN = 2,
    NET_IF_ADMIN_STATUS_TESTING = 3
} NET_IF_ADMIN_STATUS, *PNET_IF_ADMIN_STATUS;
typedef enum _NET_IF_MEDIA_CONNECT_STATE
{
    MediaConnectStateUnknown,
    MediaConnectStateConnected,
    MediaConnectStateDisconnected
} NET_IF_MEDIA_CONNECT_STATE, *PNET_IF_MEDIA_CONNECT_STATE;
typedef struct _MIB_IF_ROW2 {
    
    
    
    NET_LUID InterfaceLuid;
    NET_IFINDEX InterfaceIndex;

    
    
    
    GUID InterfaceGuid;
    WCHAR Alias[IF_MAX_STRING_SIZE + 1];
    WCHAR Description[IF_MAX_STRING_SIZE + 1];
    ULONG PhysicalAddressLength;
    UCHAR PhysicalAddress[IF_MAX_PHYS_ADDRESS_LENGTH];
    UCHAR PermanentPhysicalAddress[IF_MAX_PHYS_ADDRESS_LENGTH];

    ULONG Mtu;
    IFTYPE Type;                
    TUNNEL_TYPE TunnelType;     
    NDIS_MEDIUM MediaType;
    NDIS_PHYSICAL_MEDIUM PhysicalMediumType;
    NET_IF_ACCESS_TYPE AccessType;
    NET_IF_DIRECTION_TYPE DirectionType;
    struct {
        BOOLEAN HardwareInterface : 1;
        BOOLEAN FilterInterface : 1;
        BOOLEAN ConnectorPresent : 1;
        BOOLEAN NotAuthenticated : 1;
        BOOLEAN NotMediaConnected : 1;
        BOOLEAN Paused : 1;
        BOOLEAN LowPower : 1;
        BOOLEAN EndPointInterface : 1;
    } InterfaceAndOperStatusFlags;

    IF_OPER_STATUS OperStatus;
    NET_IF_ADMIN_STATUS AdminStatus;
    NET_IF_MEDIA_CONNECT_STATE MediaConnectState;
    NET_IF_NETWORK_GUID NetworkGuid;
    NET_IF_CONNECTION_TYPE ConnectionType;

    
    
    
    ULONG64 TransmitLinkSpeed;
    ULONG64 ReceiveLinkSpeed;

    ULONG64 InOctets;
    ULONG64 InUcastPkts;
    ULONG64 InNUcastPkts;
    ULONG64 InDiscards;
    ULONG64 InErrors;
    ULONG64 InUnknownProtos;
    ULONG64 InUcastOctets;
    ULONG64 InMulticastOctets;
    ULONG64 InBroadcastOctets;
    ULONG64 OutOctets;
    ULONG64 OutUcastPkts;
    ULONG64 OutNUcastPkts;
    ULONG64 OutDiscards;
    ULONG64 OutErrors;
    ULONG64 OutUcastOctets;
    ULONG64 OutMulticastOctets;
    ULONG64 OutBroadcastOctets;
    ULONG64 OutQLen;
} MIB_IF_ROW2, *PMIB_IF_ROW2;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIfEntry2"))) 

DWORD WINAPI
GetIfEntry2(
     PMIB_IF_ROW2 Row
    );
typedef enum _MIB_IF_ENTRY_LEVEL {
    MibIfEntryNormal = 0,
    MibIfEntryNormalWithoutStatistics = 2
} MIB_IF_ENTRY_LEVEL, *PMIB_IF_ENTRY_LEVEL;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIfEntry2Ex"))) 

DWORD WINAPI
GetIfEntry2Ex(
        MIB_IF_ENTRY_LEVEL Level,
     PMIB_IF_ROW2       Row
    );
typedef struct _MIB_IF_TABLE2 {
    ULONG NumEntries;
    MIB_IF_ROW2 Table[ANY_SIZE];
} MIB_IF_TABLE2, *PMIB_IF_TABLE2;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIfTable2"))) 

DWORD WINAPI
GetIfTable2(
     PMIB_IF_TABLE2 *Table
    );
typedef enum _MIB_IF_TABLE_LEVEL {
    MibIfTableNormal,
    MibIfTableRaw,
    MibIfTableNormalWithoutStatistics
} MIB_IF_TABLE_LEVEL, *PMIB_IF_TABLE_LEVEL;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIfTable2Ex"))) 

DWORD WINAPI
GetIfTable2Ex(
     MIB_IF_TABLE_LEVEL Level,
     PMIB_IF_TABLE2 *Table
    );
typedef struct _MIB_IFSTACK_ROW {
    NET_IFINDEX HigherLayerInterfaceIndex;
    NET_IFINDEX LowerLayerInterfaceIndex;
} MIB_IFSTACK_ROW, *PMIB_IFSTACK_ROW;
typedef struct _MIB_IFSTACK_TABLE {
    ULONG NumEntries;
    MIB_IFSTACK_ROW Table[ANY_SIZE];
} MIB_IFSTACK_TABLE, *PMIB_IFSTACK_TABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIfStackTable"))) 

DWORD WINAPI
GetIfStackTable(
     PMIB_IFSTACK_TABLE *Table
    );
typedef struct _MIB_INVERTEDIFSTACK_ROW {
    NET_IFINDEX LowerLayerInterfaceIndex;
    NET_IFINDEX HigherLayerInterfaceIndex;
} MIB_INVERTEDIFSTACK_ROW, *PMIB_INVERTEDIFSTACK_ROW;
typedef struct _MIB_INVERTEDIFSTACK_TABLE {
    ULONG NumEntries;
    MIB_INVERTEDIFSTACK_ROW Table[ANY_SIZE];
} MIB_INVERTEDIFSTACK_TABLE, *PMIB_INVERTEDIFSTACK_TABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetInvertedIfStackTable"))) 

DWORD WINAPI
GetInvertedIfStackTable(
     PMIB_INVERTEDIFSTACK_TABLE *Table
    );
typedef enum _NL_ROUTER_DISCOVERY_BEHAVIOR {
    RouterDiscoveryDisabled = 0,
    RouterDiscoveryEnabled,
    RouterDiscoveryDhcp,
    RouterDiscoveryUnchanged = -1
} NL_ROUTER_DISCOVERY_BEHAVIOR;
typedef enum _NL_LINK_LOCAL_ADDRESS_BEHAVIOR{
    LinkLocalAlwaysOff = 0,     
    LinkLocalDelayed,           
                                
                                
    LinkLocalAlwaysOn,          
    LinkLocalUnchanged = -1
} NL_LINK_LOCAL_ADDRESS_BEHAVIOR;
typedef struct _NL_INTERFACE_OFFLOAD_ROD {
    BOOLEAN NlChecksumSupported : 1;
    BOOLEAN NlOptionsSupported : 1;
    BOOLEAN TlDatagramChecksumSupported : 1;
    BOOLEAN TlStreamChecksumSupported : 1;
    BOOLEAN TlStreamOptionsSupported : 1;
    BOOLEAN FastPathCompatible : 1;
    BOOLEAN TlLargeSendOffloadSupported : 1;
    BOOLEAN TlGiantSendOffloadSupported : 1;
} NL_INTERFACE_OFFLOAD_ROD, *PNL_INTERFACE_OFFLOAD_ROD;
typedef struct _MIB_IPINTERFACE_ROW {
    
    
    
    ADDRESS_FAMILY Family;
    NET_LUID InterfaceLuid;
    NET_IFINDEX InterfaceIndex;

    
    
    

    
    
    
    ULONG MaxReassemblySize;
    ULONG64 InterfaceIdentifier;
    ULONG MinRouterAdvertisementInterval;
    ULONG MaxRouterAdvertisementInterval;

    
    
    
    BOOLEAN AdvertisingEnabled;
    BOOLEAN ForwardingEnabled;
    BOOLEAN WeakHostSend;
    BOOLEAN WeakHostReceive;
    BOOLEAN UseAutomaticMetric;
    BOOLEAN UseNeighborUnreachabilityDetection;
    BOOLEAN ManagedAddressConfigurationSupported;
    BOOLEAN OtherStatefulConfigurationSupported;
    BOOLEAN AdvertiseDefaultRoute;

    NL_ROUTER_DISCOVERY_BEHAVIOR RouterDiscoveryBehavior;
    ULONG DadTransmits;         
    ULONG BaseReachableTime;
    ULONG RetransmitTime;
    ULONG PathMtuDiscoveryTimeout; 

    NL_LINK_LOCAL_ADDRESS_BEHAVIOR LinkLocalAddressBehavior;
    ULONG LinkLocalAddressTimeout; 
    ULONG ZoneIndices[ScopeLevelCount]; 
    ULONG SitePrefixLength;
    ULONG Metric;
    ULONG NlMtu;

    
    
    
    BOOLEAN Connected;
    BOOLEAN SupportsWakeUpPatterns;
    BOOLEAN SupportsNeighborDiscovery;
    BOOLEAN SupportsRouterDiscovery;

    ULONG ReachableTime;

    NL_INTERFACE_OFFLOAD_ROD TransmitOffload;
    NL_INTERFACE_OFFLOAD_ROD ReceiveOffload;

    
    
    
    
    BOOLEAN DisableDefaultRoutes;
} MIB_IPINTERFACE_ROW, *PMIB_IPINTERFACE_ROW;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpInterfaceEntry"))) 

DWORD WINAPI
GetIpInterfaceEntry(
     PMIB_IPINTERFACE_ROW Row
    );
typedef struct _MIB_IPINTERFACE_TABLE {
    ULONG NumEntries;
    MIB_IPINTERFACE_ROW Table[ANY_SIZE];
} MIB_IPINTERFACE_TABLE, *PMIB_IPINTERFACE_TABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpInterfaceTable"))) 

DWORD WINAPI
GetIpInterfaceTable(
     ADDRESS_FAMILY Family,
     PMIB_IPINTERFACE_TABLE *Table
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("InitializeIpInterfaceEntry"))) 
VOID
WINAPI
InitializeIpInterfaceEntry(
     PMIB_IPINTERFACE_ROW Row
    );
typedef enum _MIB_NOTIFICATION_TYPE {
    
    
    
    MibParameterNotification,
    
    
    
    MibAddInstance,
    
    
    
    MibDeleteInstance,
    
    
    
    MibInitialNotification,
} MIB_NOTIFICATION_TYPE, *PMIB_NOTIFICATION_TYPE;
typedef
VOID
(WINAPI *PIPINTERFACE_CHANGE_CALLBACK) (
     PVOID CallerContext,
     PMIB_IPINTERFACE_ROW Row OPTIONAL,
     MIB_NOTIFICATION_TYPE NotificationType
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("NotifyIpInterfaceChange"))) 

DWORD WINAPI
NotifyIpInterfaceChange(
     ADDRESS_FAMILY Family,
     PIPINTERFACE_CHANGE_CALLBACK Callback,
     PVOID CallerContext,
     BOOLEAN InitialNotification,
     HANDLE *NotificationHandle
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetIpInterfaceEntry"))) 

DWORD WINAPI
SetIpInterfaceEntry(
     PMIB_IPINTERFACE_ROW Row
    );
typedef struct _NL_BANDWIDTH_INFORMATION {
    ULONG64 Bandwidth;
    ULONG64 Instability;
    BOOLEAN BandwidthPeaked;
} NL_BANDWIDTH_INFORMATION, *PNL_BANDWIDTH_INFORMATION;
typedef struct _MIB_IP_NETWORK_CONNECTION_BANDWIDTH_ESTIMATES {
    NL_BANDWIDTH_INFORMATION InboundBandwidthInformation;
    NL_BANDWIDTH_INFORMATION OutboundBandwidthInformation;
} MIB_IP_NETWORK_CONNECTION_BANDWIDTH_ESTIMATES,
  *PMIB_IP_NETWORK_CONNECTION_BANDWIDTH_ESTIMATES;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpNetworkConnectionBandwidthEstimates"))) 

DWORD WINAPI
GetIpNetworkConnectionBandwidthEstimates(
     NET_IFINDEX InterfaceIndex,
     ADDRESS_FAMILY AddressFamily,
     PMIB_IP_NETWORK_CONNECTION_BANDWIDTH_ESTIMATES BandwidthEstimates
    );
typedef struct _MIB_UNICASTIPADDRESS_ROW {
    
    
    
    SOCKADDR_INET Address;
    NET_LUID InterfaceLuid;
    NET_IFINDEX InterfaceIndex;

    
    
    
    NL_PREFIX_ORIGIN PrefixOrigin;
    NL_SUFFIX_ORIGIN SuffixOrigin;
    ULONG ValidLifetime;
    ULONG PreferredLifetime;
    UINT8 OnLinkPrefixLength;
    BOOLEAN SkipAsSource;

    
    
    
    NL_DAD_STATE DadState;
    SCOPE_ID ScopeId;
    LARGE_INTEGER CreationTimeStamp;
} MIB_UNICASTIPADDRESS_ROW, *PMIB_UNICASTIPADDRESS_ROW;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CreateUnicastIpAddressEntry"))) 

DWORD WINAPI
CreateUnicastIpAddressEntry(
     CONST MIB_UNICASTIPADDRESS_ROW *Row
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("DeleteUnicastIpAddressEntry"))) 

DWORD WINAPI
DeleteUnicastIpAddressEntry(
     CONST MIB_UNICASTIPADDRESS_ROW *Row
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetUnicastIpAddressEntry"))) 

DWORD WINAPI
GetUnicastIpAddressEntry(
     PMIB_UNICASTIPADDRESS_ROW Row
    );
typedef struct _MIB_UNICASTIPADDRESS_TABLE {
    ULONG NumEntries;
    MIB_UNICASTIPADDRESS_ROW Table[ANY_SIZE];
} MIB_UNICASTIPADDRESS_TABLE, *PMIB_UNICASTIPADDRESS_TABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetUnicastIpAddressTable"))) 

DWORD WINAPI
GetUnicastIpAddressTable(
     ADDRESS_FAMILY Family,
     PMIB_UNICASTIPADDRESS_TABLE *Table
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("InitializeUnicastIpAddressEntry"))) 
VOID
WINAPI
InitializeUnicastIpAddressEntry(
     PMIB_UNICASTIPADDRESS_ROW Row
    );
typedef
VOID
(WINAPI *PUNICAST_IPADDRESS_CHANGE_CALLBACK) (
     PVOID CallerContext,
     PMIB_UNICASTIPADDRESS_ROW Row,
     MIB_NOTIFICATION_TYPE NotificationType
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("NotifyUnicastIpAddressChange"))) 

DWORD WINAPI
NotifyUnicastIpAddressChange(
     ADDRESS_FAMILY Family,
     PUNICAST_IPADDRESS_CHANGE_CALLBACK Callback,
     PVOID CallerContext,
     BOOLEAN InitialNotification,
     HANDLE *NotificationHandle
    );
typedef
VOID
(WINAPI *PSTABLE_UNICAST_IPADDRESS_TABLE_CALLBACK) (
     PVOID CallerContext,
     PMIB_UNICASTIPADDRESS_TABLE AddressTable
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("NotifyStableUnicastIpAddressTable"))) 

DWORD WINAPI
NotifyStableUnicastIpAddressTable(
     ADDRESS_FAMILY Family,
     PMIB_UNICASTIPADDRESS_TABLE* Table,
     PSTABLE_UNICAST_IPADDRESS_TABLE_CALLBACK CallerCallback,
     PVOID CallerContext,
     HANDLE *NotificationHandle
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetUnicastIpAddressEntry"))) 

DWORD WINAPI
SetUnicastIpAddressEntry(
     CONST MIB_UNICASTIPADDRESS_ROW *Row
    );
typedef struct _MIB_ANYCASTIPADDRESS_ROW {
    
    
    
    SOCKADDR_INET Address;
    NET_LUID InterfaceLuid;
    NET_IFINDEX InterfaceIndex;

    
    
    
    SCOPE_ID ScopeId;
} MIB_ANYCASTIPADDRESS_ROW, *PMIB_ANYCASTIPADDRESS_ROW;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CreateAnycastIpAddressEntry"))) 

DWORD WINAPI
CreateAnycastIpAddressEntry(
     CONST MIB_ANYCASTIPADDRESS_ROW *Row
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("DeleteAnycastIpAddressEntry"))) 

DWORD WINAPI
DeleteAnycastIpAddressEntry(
     CONST MIB_ANYCASTIPADDRESS_ROW *Row
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetAnycastIpAddressEntry"))) 

DWORD WINAPI
GetAnycastIpAddressEntry(
     PMIB_ANYCASTIPADDRESS_ROW Row
    );
typedef struct _MIB_ANYCASTIPADDRESS_TABLE {
    ULONG NumEntries;
    MIB_ANYCASTIPADDRESS_ROW Table[ANY_SIZE];
} MIB_ANYCASTIPADDRESS_TABLE, *PMIB_ANYCASTIPADDRESS_TABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetAnycastIpAddressTable"))) 

DWORD WINAPI
GetAnycastIpAddressTable(
     ADDRESS_FAMILY Family,
     PMIB_ANYCASTIPADDRESS_TABLE *Table
    );
typedef struct _MIB_MULTICASTIPADDRESS_ROW {
    
    
    
    SOCKADDR_INET Address;
    NET_IFINDEX InterfaceIndex;
    NET_LUID InterfaceLuid;

    
    
    
    SCOPE_ID ScopeId;
} MIB_MULTICASTIPADDRESS_ROW, *PMIB_MULTICASTIPADDRESS_ROW;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetMulticastIpAddressEntry"))) 

DWORD WINAPI
GetMulticastIpAddressEntry(
     PMIB_MULTICASTIPADDRESS_ROW Row
    );
typedef struct _MIB_MULTICASTIPADDRESS_TABLE {
    ULONG NumEntries;
    MIB_MULTICASTIPADDRESS_ROW Table[ANY_SIZE];
} MIB_MULTICASTIPADDRESS_TABLE, *PMIB_MULTICASTIPADDRESS_TABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetMulticastIpAddressTable"))) 

DWORD WINAPI
GetMulticastIpAddressTable(
     ADDRESS_FAMILY Family,
     PMIB_MULTICASTIPADDRESS_TABLE *Table
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CreateIpForwardEntry2"))) 

DWORD WINAPI
CreateIpForwardEntry2(
     CONST MIB_IPFORWARD_ROW2 *Row
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("DeleteIpForwardEntry2"))) 

DWORD WINAPI
DeleteIpForwardEntry2(
     CONST MIB_IPFORWARD_ROW2 *Row
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpForwardEntry2"))) 

DWORD WINAPI
GetIpForwardEntry2(
     PMIB_IPFORWARD_ROW2 Row
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("InitializeIpForwardEntry"))) 
VOID
WINAPI
InitializeIpForwardEntry(
     PMIB_IPFORWARD_ROW2 Row
    );
typedef
VOID
(WINAPI *PIPFORWARD_CHANGE_CALLBACK) (
     PVOID CallerContext,
     PMIB_IPFORWARD_ROW2 Row,
     MIB_NOTIFICATION_TYPE NotificationType
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("NotifyRouteChange2"))) 

DWORD WINAPI
NotifyRouteChange2(
     ADDRESS_FAMILY AddressFamily,
     PIPFORWARD_CHANGE_CALLBACK Callback,
     PVOID CallerContext,
     BOOLEAN InitialNotification,
     HANDLE *NotificationHandle
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetIpForwardEntry2"))) 

DWORD WINAPI
SetIpForwardEntry2(
     CONST MIB_IPFORWARD_ROW2 *Route
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("FlushIpPathTable"))) 

DWORD WINAPI
FlushIpPathTable(
     ADDRESS_FAMILY Family
    );
typedef struct _MIB_IPPATH_ROW {
    
    
    

    SOCKADDR_INET Source;
    SOCKADDR_INET Destination;
    NET_LUID InterfaceLuid;
    NET_IFINDEX InterfaceIndex;

    
    
    
    
    
    
    SOCKADDR_INET CurrentNextHop;

    
    
    
    ULONG PathMtu;

    
    
    
    ULONG RttMean;

    
    
    
    ULONG RttDeviation;
    union {
        ULONG LastReachable;    
        ULONG LastUnreachable;  
    };
    BOOLEAN IsReachable;

    
    
    
    ULONG64 LinkTransmitSpeed;
    ULONG64 LinkReceiveSpeed;

} MIB_IPPATH_ROW, *PMIB_IPPATH_ROW;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpPathEntry"))) 

DWORD WINAPI
GetIpPathEntry(
     PMIB_IPPATH_ROW Row
    );
typedef struct _MIB_IPPATH_TABLE {
    ULONG NumEntries;
    MIB_IPPATH_ROW Table[ANY_SIZE];
} MIB_IPPATH_TABLE, *PMIB_IPPATH_TABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpPathTable"))) 

DWORD WINAPI
GetIpPathTable(
     ADDRESS_FAMILY Family,
     PMIB_IPPATH_TABLE *Table
    );
typedef enum _NL_NEIGHBOR_STATE {
    NlnsUnreachable,
    NlnsIncomplete,
    NlnsProbe,
    NlnsDelay,
    NlnsStale,
    NlnsReachable,
    NlnsPermanent,
    NlnsMaximum,
} NL_NEIGHBOR_STATE, *PNL_NEIGHBOR_STATE;
typedef struct _MIB_IPNET_ROW2 {
    
    
    
    SOCKADDR_INET Address;
    NET_IFINDEX InterfaceIndex;
    NET_LUID InterfaceLuid;

    
    
    
    UCHAR PhysicalAddress[IF_MAX_PHYS_ADDRESS_LENGTH];

    
    
    
    ULONG PhysicalAddressLength;
    NL_NEIGHBOR_STATE State;

    union {
        struct {
            BOOLEAN IsRouter : 1;
            BOOLEAN IsUnreachable : 1;
        };
        UCHAR Flags;
    };

    union {
        ULONG LastReachable;
        ULONG LastUnreachable;
    } ReachabilityTime;
} MIB_IPNET_ROW2, *PMIB_IPNET_ROW2;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CreateIpNetEntry2"))) 

DWORD WINAPI
CreateIpNetEntry2(
     CONST MIB_IPNET_ROW2 *Row
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("DeleteIpNetEntry2"))) 

DWORD WINAPI
DeleteIpNetEntry2(
     CONST MIB_IPNET_ROW2 *Row
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("FlushIpNetTable2"))) 

DWORD WINAPI
FlushIpNetTable2(
     ADDRESS_FAMILY Family,
     NET_IFINDEX InterfaceIndex
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpNetEntry2"))) 

DWORD WINAPI
GetIpNetEntry2(
     PMIB_IPNET_ROW2 Row
    );
typedef struct _MIB_IPNET_TABLE2 {
    ULONG NumEntries;
    MIB_IPNET_ROW2 Table[ANY_SIZE];
} MIB_IPNET_TABLE2, *PMIB_IPNET_TABLE2;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetIpNetTable2"))) 

DWORD WINAPI
GetIpNetTable2(
     ADDRESS_FAMILY Family,
     PMIB_IPNET_TABLE2 *Table
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ResolveIpNetEntry2"))) 

DWORD WINAPI
ResolveIpNetEntry2(
     PMIB_IPNET_ROW2 Row,
     CONST SOCKADDR_INET *SourceAddress
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetIpNetEntry2"))) 

DWORD WINAPI
SetIpNetEntry2(
     PMIB_IPNET_ROW2 Row
    );
typedef
VOID
(WINAPI *PTEREDO_PORT_CHANGE_CALLBACK) (
     PVOID CallerContext,
     USHORT Port,
     MIB_NOTIFICATION_TYPE NotificationType
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("NotifyTeredoPortChange"))) 

DWORD WINAPI
NotifyTeredoPortChange(
     PTEREDO_PORT_CHANGE_CALLBACK Callback,
     PVOID CallerContext,
     BOOLEAN InitialNotification,
     HANDLE *NotificationHandle
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetTeredoPort"))) 

DWORD WINAPI
GetTeredoPort(
     USHORT *Port
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CancelMibChangeNotify2"))) 
DWORD WINAPI
CancelMibChangeNotify2(
     HANDLE NotificationHandle
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CreateSortedAddressPairs"))) 

DWORD WINAPI
CreateSortedAddressPairs(
     const PSOCKADDR_IN6 SourceAddressList,
     ULONG SourceAddressCount,
     const PSOCKADDR_IN6 DestinationAddressList,
     ULONG DestinationAddressCount,
     ULONG AddressSortOptions,
    
    PSOCKADDR_IN6_PAIR *SortedAddressPairList,
     ULONG *SortedAddressPairCount
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ConvertCompartmentGuidToId"))) 

DWORD WINAPI
ConvertCompartmentGuidToId(
     CONST GUID *CompartmentGuid,
     PNET_IF_COMPARTMENT_ID CompartmentId
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ConvertCompartmentIdToGuid"))) 

DWORD WINAPI
ConvertCompartmentIdToGuid(
     NET_IF_COMPARTMENT_ID CompartmentId,
     GUID *CompartmentGuid
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ConvertInterfaceNameToLuidA"))) 

DWORD WINAPI
ConvertInterfaceNameToLuidA(
     CONST CHAR *InterfaceName,
     NET_LUID *InterfaceLuid
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ConvertInterfaceNameToLuidW"))) 

DWORD WINAPI
ConvertInterfaceNameToLuidW(
     CONST WCHAR *InterfaceName,
     NET_LUID *InterfaceLuid
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ConvertInterfaceLuidToNameA"))) 

DWORD WINAPI
ConvertInterfaceLuidToNameA(
     CONST NET_LUID *InterfaceLuid,
     PSTR InterfaceName,
     SIZE_T Length
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ConvertInterfaceLuidToNameW"))) 

DWORD WINAPI
ConvertInterfaceLuidToNameW(
     CONST NET_LUID *InterfaceLuid,
     PWSTR InterfaceName,
     SIZE_T Length
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ConvertInterfaceLuidToIndex"))) 

DWORD WINAPI
ConvertInterfaceLuidToIndex(
     CONST NET_LUID *InterfaceLuid,
     PNET_IFINDEX InterfaceIndex
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ConvertInterfaceIndexToLuid"))) 

DWORD WINAPI
ConvertInterfaceIndexToLuid(
     NET_IFINDEX InterfaceIndex,
     PNET_LUID InterfaceLuid
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ConvertInterfaceLuidToAlias"))) 

DWORD WINAPI
ConvertInterfaceLuidToAlias(
     CONST NET_LUID *InterfaceLuid,
     PWSTR InterfaceAlias,
     SIZE_T Length
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ConvertInterfaceLuidToGuid"))) 

DWORD WINAPI
ConvertInterfaceLuidToGuid(
     CONST NET_LUID *InterfaceLuid,
     GUID *InterfaceGuid
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ConvertInterfaceGuidToLuid"))) 

DWORD WINAPI
ConvertInterfaceGuidToLuid(
     CONST GUID *InterfaceGuid,
     PNET_LUID InterfaceLuid
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("if_nametoindex"))) 
NET_IFINDEX
WINAPI
if_nametoindex(
     PCSTR InterfaceName
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("if_indextoname"))) 
PCHAR
WINAPI
if_indextoname(
     NET_IFINDEX InterfaceIndex,
     PCHAR InterfaceName
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetCurrentThreadCompartmentId"))) 
NET_IF_COMPARTMENT_ID
WINAPI
GetCurrentThreadCompartmentId(
    VOID
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetCurrentThreadCompartmentId"))) 

DWORD WINAPI
SetCurrentThreadCompartmentId(
     NET_IF_COMPARTMENT_ID CompartmentId
    );
typedef UINT32 NET_IF_COMPARTMENT_SCOPE, *PNET_IF_COMPARTMENT_SCOPE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetCurrentThreadCompartmentScope"))) 
VOID
WINAPI
GetCurrentThreadCompartmentScope(
     PNET_IF_COMPARTMENT_SCOPE CompartmentScope,
     PNET_IF_COMPARTMENT_ID CompartmentId
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetCurrentThreadCompartmentScope"))) 

DWORD WINAPI
SetCurrentThreadCompartmentScope(
     NET_IF_COMPARTMENT_SCOPE CompartmentScope
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetJobCompartmentId"))) 
NET_IF_COMPARTMENT_ID
WINAPI
GetJobCompartmentId(
     HANDLE JobHandle
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetJobCompartmentId"))) 

DWORD WINAPI
SetJobCompartmentId(
     HANDLE JobHandle,
     NET_IF_COMPARTMENT_ID CompartmentId
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetSessionCompartmentId"))) 
NET_IF_COMPARTMENT_ID
WINAPI
GetSessionCompartmentId(
     ULONG SessionId
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetSessionCompartmentId"))) 

DWORD WINAPI
SetSessionCompartmentId(
     ULONG SessionId,
     NET_IF_COMPARTMENT_ID CompartmentId
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetDefaultCompartmentId"))) 
NET_IF_COMPARTMENT_ID
WINAPI
GetDefaultCompartmentId(
    VOID
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetNetworkInformation"))) 

DWORD WINAPI
GetNetworkInformation(
     CONST NET_IF_NETWORK_GUID *NetworkGuid,
     PNET_IF_COMPARTMENT_ID CompartmentId,
     PULONG SiteId,
     PWCHAR NetworkName,
     ULONG Length
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetNetworkInformation"))) 

DWORD WINAPI
SetNetworkInformation(
     CONST NET_IF_NETWORK_GUID *NetworkGuid,
     NET_IF_COMPARTMENT_ID CompartmentId,
     CONST WCHAR *NetworkName
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ConvertLengthToIpv4Mask"))) 
DWORD WINAPI
ConvertLengthToIpv4Mask(
     ULONG MaskLength,
     PULONG Mask
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("ConvertIpv4MaskToLength"))) 
DWORD WINAPI
ConvertIpv4MaskToLength(
     ULONG Mask,
     PUINT8 MaskLength
    );
typedef struct _DNS_SETTINGS
{
    ULONG Version;
    ULONG64 Flags;
    PWSTR Hostname;
    PWSTR Domain;
    PWSTR SearchList;
} DNS_SETTINGS;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetDnsSettings"))) DWORD WINAPI
GetDnsSettings(
     DNS_SETTINGS *Settings
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("FreeDnsSettings"))) VOID
WINAPI
FreeDnsSettings(
     DNS_SETTINGS *Settings
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetDnsSettings"))) DWORD WINAPI
SetDnsSettings(
     const DNS_SETTINGS *Settings
    );
typedef struct _DNS_INTERFACE_SETTINGS
{
    ULONG Version;
    ULONG64 Flags;
    PWSTR Domain;
    PWSTR NameServer;
    PWSTR SearchList;
    ULONG RegistrationEnabled;
    ULONG RegisterAdapterName;
    ULONG EnableLLMNR;
    ULONG QueryAdapterName;
    PWSTR ProfileNameServer;
} DNS_INTERFACE_SETTINGS;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetInterfaceDnsSettings"))) DWORD WINAPI
GetInterfaceDnsSettings(
     GUID Interface,
     DNS_INTERFACE_SETTINGS *Settings
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("FreeInterfaceDnsSettings"))) VOID
WINAPI
FreeInterfaceDnsSettings(
     DNS_INTERFACE_SETTINGS *Settings
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetInterfaceDnsSettings"))) DWORD WINAPI
SetInterfaceDnsSettings(
     GUID Interface,
     const DNS_INTERFACE_SETTINGS *Settings
    );
typedef enum _NL_NETWORK_CONNECTIVITY_LEVEL_HINT {
    NetworkConnectivityLevelHintUnknown = 0,
    NetworkConnectivityLevelHintNone,
    NetworkConnectivityLevelHintLocalAccess,
    NetworkConnectivityLevelHintInternetAccess,
    NetworkConnectivityLevelHintConstrainedInternetAccess,
    NetworkConnectivityLevelHintHidden,
} NL_NETWORK_CONNECTIVITY_LEVEL_HINT;
typedef enum _NL_NETWORK_CONNECTIVITY_COST_HINT {
    NetworkConnectivityCostHintUnknown = 0,
    NetworkConnectivityCostHintUnrestricted,
    NetworkConnectivityCostHintFixed,
    NetworkConnectivityCostHintVariable,
} NL_NETWORK_CONNECTIVITY_COST_HINT;
typedef struct _NL_NETWORK_CONNECTIVITY_HINT {
    NL_NETWORK_CONNECTIVITY_LEVEL_HINT ConnectivityLevel;

    
    
    
    NL_NETWORK_CONNECTIVITY_COST_HINT ConnectivityCost;
    BOOLEAN ApproachingDataLimit;
    BOOLEAN OverDataLimit;
    BOOLEAN Roaming;
} NL_NETWORK_CONNECTIVITY_HINT;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetNetworkConnectivityHint"))) 

DWORD WINAPI
GetNetworkConnectivityHint(
     NL_NETWORK_CONNECTIVITY_HINT *ConnectivityHint
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetNetworkConnectivityHintForInterface"))) 

DWORD WINAPI
GetNetworkConnectivityHintForInterface(
     NET_IFINDEX InterfaceIndex,
     NL_NETWORK_CONNECTIVITY_HINT *ConnectivityHint
    );
typedef
VOID
(WINAPI *PNETWORK_CONNECTIVITY_HINT_CHANGE_CALLBACK) (
     PVOID CallerContext,
     NL_NETWORK_CONNECTIVITY_HINT ConnectivityHint
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("NotifyNetworkConnectivityHintChange"))) 

DWORD WINAPI
NotifyNetworkConnectivityHintChange(
     PNETWORK_CONNECTIVITY_HINT_CHANGE_CALLBACK Callback,
     PVOID CallerContext,
     BOOLEAN InitialNotification,
     PHANDLE NotificationHandle
    );
typedef enum _NET_FL_ISOLATION_MODE {
    NetFlIsolationModeNone,
    NetFlIsolationModeVlan,
    NetFlIsolationModeVsid,
} NET_FL_ISOLATION_MODE;
typedef enum _NET_FL_VIRTUAL_INTERFACE_ORIGIN {
    NetFlVirtualInterfaceOriginOid,
    NetFlVirtualInterfaceOriginApi,
    NetFlVirtualInterfaceOriginDefault,
} NET_FL_VIRTUAL_INTERFACE_ORIGIN;
typedef struct _MIB_FL_VIRTUAL_INTERFACE_ROW {
    
    
    

    ADDRESS_FAMILY Family;
    IF_LUID IfLuid;
    ULONG VirtualIfId;

    
    
    
    GUID CompartmentGuid;
    NET_FL_ISOLATION_MODE IsolationMode;

    
    
    

    NET_FL_VIRTUAL_INTERFACE_ORIGIN Origin;
    IF_LUID VirtualIfLuid;
    IF_INDEX VirtualIfIndex;

    
    
    

    BOOLEAN AllowLocalNd;

    
    
    
    ULONG AttachedFlsnpiClients;
    ULONG FlsnpiClientConfigErrors;
    ULONG64 FlsnpiClientInjectErrors;
    ULONG64 FlsnpiClientCloneErrors;
    ULONG64 InFlsnpiIndicatedPackets;
    ULONG64 InFlsnpiClientReturnedPackets;
    ULONG64 InFlsnpiClientSilentlyDroppedPackets;
    ULONG64 InFlsnpiClientDroppedPackets;
    ULONG64 InFlsnpiClientInjectedPackets;
    ULONG64 InFlsnpiClientClonedPackets;
    ULONG64 OutFlsnpiIndicatedPackets;
    ULONG64 OutFlsnpiClientReturnedPackets;
    ULONG64 OutFlsnpiClientDroppedPackets;
    ULONG64 OutFlsnpiClientSilentlyDroppedPackets;
    ULONG64 OutFlsnpiClientInjectedPackets;
    ULONG64 OutFlsnpiClientClonedPackets;
    ULONG64 OutFlsnpiClientClonedPacketsForNbSplit;
} MIB_FL_VIRTUAL_INTERFACE_ROW, *PMIB_FL_VIRTUAL_INTERFACE_ROW;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("CreateFlVirtualInterface"))) 

DWORD WINAPI
CreateFlVirtualInterface(
     CONST MIB_FL_VIRTUAL_INTERFACE_ROW *Row
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("DeleteFlVirtualInterface"))) 

DWORD WINAPI
DeleteFlVirtualInterface(
     CONST MIB_FL_VIRTUAL_INTERFACE_ROW *Row
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("InitializeFlVirtualInterfaceEntry"))) 
VOID
InitializeFlVirtualInterfaceEntry(
     PMIB_FL_VIRTUAL_INTERFACE_ROW Row
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("SetFlVirtualInterface"))) 

DWORD WINAPI
SetFlVirtualInterface(
     CONST MIB_FL_VIRTUAL_INTERFACE_ROW *Row
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetFlVirtualInterface"))) 

DWORD WINAPI
GetFlVirtualInterface(
     PMIB_FL_VIRTUAL_INTERFACE_ROW Row
    );
typedef struct _MIB_FL_VIRTUAL_INTERFACE_TABLE {
    ULONG NumEntries;
    MIB_FL_VIRTUAL_INTERFACE_ROW Table[ANY_SIZE];
} MIB_FL_VIRTUAL_INTERFACE_TABLE, *PMIB_FL_VIRTUAL_INTERFACE_TABLE;
__attribute__((import_module("IPHLPAPI.DLL"), import_name("GetFlVirtualInterfaceTable"))) 

DWORD WINAPI
GetFlVirtualInterfaceTable(
     ADDRESS_FAMILY Family,
     PMIB_FL_VIRTUAL_INTERFACE_TABLE *Table
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("Icmp6CreateFile"))) 
HANDLE
WINAPI
Icmp6CreateFile(
    VOID
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("IcmpSendEcho2"))) 
DWORD
WINAPI
IcmpSendEcho2(
                            HANDLE                   IcmpHandle,
                        HANDLE                   Event,
                        FARPROC                  ApcRoutine,
                        PVOID                    ApcContext,
                            IPAddr                   DestinationAddress,
        LPVOID                   RequestData,
                            WORD                     RequestSize,
                        PIP_OPTION_INFORMATION   RequestOptions,
         LPVOID                   ReplyBuffer,
    
    DWORD                    ReplySize,
                            DWORD                    Timeout
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("IcmpSendEcho2Ex"))) 
DWORD
WINAPI
IcmpSendEcho2Ex(
                           HANDLE                   IcmpHandle,
                       HANDLE                   Event,
                       FARPROC                  ApcRoutine,
                       PVOID                    ApcContext,
                           IPAddr                   SourceAddress,
                           IPAddr                   DestinationAddress,
       LPVOID                   RequestData,
                           WORD                     RequestSize,
                       PIP_OPTION_INFORMATION   RequestOptions,
        LPVOID                   ReplyBuffer,
    
    DWORD                    ReplySize,
                           DWORD                    Timeout
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("Icmp6SendEcho2"))) 
DWORD
WINAPI
Icmp6SendEcho2(
                         HANDLE                   IcmpHandle,
                     HANDLE                   Event,
                     FARPROC                  ApcRoutine,
                     PVOID                    ApcContext,
                         struct sockaddr_in6     *SourceAddress,
                         struct sockaddr_in6     *DestinationAddress,
     LPVOID                   RequestData,
                         WORD                     RequestSize,
                     PIP_OPTION_INFORMATION   RequestOptions,
      LPVOID                   ReplyBuffer,
    
    DWORD                    ReplySize,
                         DWORD                    Timeout
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("IcmpParseReplies"))) 
DWORD
WINAPI
IcmpParseReplies(
       LPVOID                   ReplyBuffer,
    
    DWORD                    ReplySize
    );
__attribute__((import_module("IPHLPAPI.DLL"), import_name("Icmp6ParseReplies"))) 
DWORD
WINAPI
Icmp6ParseReplies(
       LPVOID                   ReplyBuffer,
    
    DWORD                    ReplySize
    );
typedef enum _NET_IF_OPER_STATUS   
{
    NET_IF_OPER_STATUS_UP = 1,
    NET_IF_OPER_STATUS_DOWN = 2,
    NET_IF_OPER_STATUS_TESTING = 3,
    NET_IF_OPER_STATUS_UNKNOWN = 4,
    NET_IF_OPER_STATUS_DORMANT = 5,
    NET_IF_OPER_STATUS_NOT_PRESENT = 6,
    NET_IF_OPER_STATUS_LOWER_LAYER_DOWN = 7
} NET_IF_OPER_STATUS, *PNET_IF_OPER_STATUS;
typedef enum _NET_IF_RCV_ADDRESS_TYPE 
{
    NET_IF_RCV_ADDRESS_TYPE_OTHER = 1,
    NET_IF_RCV_ADDRESS_TYPE_VOLATILE = 2,
    NET_IF_RCV_ADDRESS_TYPE_NON_VOLATILE = 3
} NET_IF_RCV_ADDRESS_TYPE, *PNET_IF_RCV_ADDRESS_TYPE;
typedef struct _NET_IF_RCV_ADDRESS_LH
{
    NET_IF_RCV_ADDRESS_TYPE ifRcvAddressType;
    USHORT                  ifRcvAddressLength;
    USHORT                  ifRcvAddressOffset; 
} NET_IF_RCV_ADDRESS_LH, *PNET_IF_RCV_ADDRESS_LH;
typedef struct _NET_IF_ALIAS_LH
{
    USHORT  ifAliasLength;  
    USHORT  ifAliasOffset;  
} NET_IF_ALIAS_LH, *PNET_IF_ALIAS_LH;
typedef enum _NET_IF_MEDIA_DUPLEX_STATE
{
    MediaDuplexStateUnknown,
    MediaDuplexStateHalf,
    MediaDuplexStateFull
} NET_IF_MEDIA_DUPLEX_STATE, *PNET_IF_MEDIA_DUPLEX_STATE;
typedef struct _NET_PHYSICAL_LOCATION_LH
{
    ULONG                   BusNumber;          
    ULONG                   SlotNumber;         
    ULONG                   FunctionNumber;     
} NET_PHYSICAL_LOCATION_LH, *PNET_PHYSICAL_LOCATION_LH;
typedef struct _IF_COUNTED_STRING_LH
{
    
    USHORT      Length; 
    WCHAR       String[IF_MAX_STRING_SIZE + 1];
} IF_COUNTED_STRING_LH, *PIF_COUNTED_STRING_LH;
typedef struct _IF_PHYSICAL_ADDRESS_LH
{
    
    USHORT      Length;
    UCHAR       Address[IF_MAX_PHYS_ADDRESS_LENGTH];
} IF_PHYSICAL_ADDRESS_LH, *PIF_PHYSICAL_ADDRESS_LH;
typedef enum _IF_ADMINISTRATIVE_STATE {
    IF_ADMINISTRATIVE_DISABLED,
    IF_ADMINISTRATIVE_ENABLED,
    IF_ADMINISTRATIVE_DEMANDDIAL,
} IF_ADMINISTRATIVE_STATE, *PIF_ADMINISTRATIVE_STATE;
typedef struct _NDIS_INTERFACE_INFORMATION
{
    
    
    
    NET_IF_OPER_STATUS          ifOperStatus;
    ULONG                       ifOperStatusFlags;
    NET_IF_MEDIA_CONNECT_STATE  MediaConnectState;
    NET_IF_MEDIA_DUPLEX_STATE   MediaDuplexState;
    ULONG                       ifMtu;
    BOOLEAN                     ifPromiscuousMode;
    BOOLEAN                     ifDeviceWakeUpEnable;
    ULONG64                     XmitLinkSpeed;
    ULONG64                     RcvLinkSpeed;

    ULONG64                     ifLastChange;
    ULONG64                     ifCounterDiscontinuityTime;
    ULONG64                     ifInUnknownProtos;

    
    
    
    ULONG64                     ifInDiscards;           
    ULONG64                     ifInErrors;             
    ULONG64                     ifHCInOctets;           
    ULONG64                     ifHCInUcastPkts;        
    ULONG64                     ifHCInMulticastPkts;    
    ULONG64                     ifHCInBroadcastPkts;    
    ULONG64                     ifHCOutOctets;          
    ULONG64                     ifHCOutUcastPkts;       
    ULONG64                     ifHCOutMulticastPkts;   
    ULONG64                     ifHCOutBroadcastPkts;   
    ULONG64                     ifOutErrors;            
    ULONG64                     ifOutDiscards;          
    ULONG64                     ifHCInUcastOctets;      
    ULONG64                     ifHCInMulticastOctets;  
    ULONG64                     ifHCInBroadcastOctets;  
    ULONG64                     ifHCOutUcastOctets;     
    ULONG64                     ifHCOutMulticastOctets; 
    ULONG64                     ifHCOutBroadcastOctets; 
    NET_IF_COMPARTMENT_ID       CompartmentId;
    ULONG                       SupportedStatistics;
}NDIS_INTERFACE_INFORMATION, *PNDIS_INTERFACE_INFORMATION;
typedef ULONG32 NET_IF_OBJECT_ID, *PNET_IF_OBJECT_ID;
typedef NET_IF_RCV_ADDRESS_LH NET_IF_RCV_ADDRESS;
typedef NET_IF_RCV_ADDRESS* PNET_IF_RCV_ADDRESS;
typedef NET_IF_ALIAS_LH NET_IF_ALIAS;
typedef NET_IF_ALIAS* PNET_IF_ALIAS;
typedef UINT16 NET_IFTYPE, *PNET_IFTYPE;
typedef NET_PHYSICAL_LOCATION_LH NET_PHYSICAL_LOCATION;
typedef NET_PHYSICAL_LOCATION* PNET_PHYSICAL_LOCATION;
typedef IF_COUNTED_STRING_LH IF_COUNTED_STRING;
typedef IF_COUNTED_STRING* PIF_COUNTED_STRING;
typedef IF_PHYSICAL_ADDRESS_LH IF_PHYSICAL_ADDRESS;
typedef IF_PHYSICAL_ADDRESS* PIF_PHYSICAL_ADDRESS;
typedef enum {
    NlatUnspecified,
    NlatUnicast,
    NlatAnycast,
    NlatMulticast,
    NlatBroadcast,
    NlatInvalid
} NL_ADDRESS_TYPE, *PNL_ADDRESS_TYPE;
typedef enum _NL_BANDWIDTH_FLAG {
    NlbwDisabled = 0,
    NlbwEnabled,
    NlbwUnchanged = -1
} NL_BANDWIDTH_FLAG, *PNL_BANDWIDTH_FLAG;
typedef struct _NL_PATH_BANDWIDTH_ROD {
    ULONG64 Bandwidth;
    ULONG64 Instability;
    BOOLEAN BandwidthPeaked;
} NL_PATH_BANDWIDTH_ROD, *PNL_PATH_BANDWIDTH_ROD;
typedef enum _NL_NETWORK_CATEGORY {
    NetworkCategoryPublic,
    NetworkCategoryPrivate,
    NetworkCategoryDomainAuthenticated,
    NetworkCategoryUnchanged = -1,          
    NetworkCategoryUnknown = -1             
} NL_NETWORK_CATEGORY, *PNL_NETWORK_CATEGORY;
typedef enum _NL_INTERFACE_NETWORK_CATEGORY_STATE {
    NlincCategoryUnknown = 0,
    NlincPublic = 1,
    NlincPrivate = 2,
    NlincDomainAuthenticated = 3,
    NlincCategoryStateMax
} NL_INTERFACE_NETWORK_CATEGORY_STATE,
*PNL_INTERFACE_NETWORK_CATEGORY_STATE;
typedef enum NET_ADDRESS_FORMAT_
{
   NET_ADDRESS_FORMAT_UNSPECIFIED = 0,

   NET_ADDRESS_DNS_NAME,
   NET_ADDRESS_IPV4,
   NET_ADDRESS_IPV6

} NET_ADDRESS_FORMAT;
typedef struct _DNS_SETTINGS2
{
    ULONG Version;
    ULONG64 Flags;
    PWSTR Hostname;
    PWSTR Domain;
    PWSTR SearchList;
    ULONG64 SettingFlags;
} DNS_SETTINGS2;
typedef struct _DNS_DOH_SERVER_SETTINGS
{
    PWSTR Template;
    ULONG64 Flags;
} DNS_DOH_SERVER_SETTINGS;
typedef struct _DNS_DOT_SERVER_SETTINGS
{
    PWSTR Hostname;

    ULONG64 Flags;
    USHORT Port;
} DNS_DOT_SERVER_SETTINGS;
typedef enum _DNS_SERVER_PROPERTY_TYPE
{
    DnsServerInvalidProperty = 0,
    DnsServerDohProperty,
    DnsServerDotProperty
} DNS_SERVER_PROPERTY_TYPE;
typedef union _DNS_SERVER_PROPERTY_TYPES
{
    DNS_DOH_SERVER_SETTINGS *DohSettings;
    DNS_DOT_SERVER_SETTINGS *DotSettings;
} DNS_SERVER_PROPERTY_TYPES;
typedef struct _DNS_SERVER_PROPERTY
{
    ULONG Version;
    ULONG ServerIndex;
    DNS_SERVER_PROPERTY_TYPE Type;
    DNS_SERVER_PROPERTY_TYPES Property;
} DNS_SERVER_PROPERTY;
typedef struct _DNS_INTERFACE_SETTINGS_EX
{
    DNS_INTERFACE_SETTINGS SettingsV1;
    ULONG DisableUnconstrainedQueries;
    PWSTR SupplementalSearchList;
} DNS_INTERFACE_SETTINGS_EX;
typedef struct _DNS_INTERFACE_SETTINGS3
{
    ULONG Version;
    ULONG64 Flags;
    PWSTR Domain;
    PWSTR NameServer;
    PWSTR SearchList;
    ULONG RegistrationEnabled;
    ULONG RegisterAdapterName;
    ULONG EnableLLMNR;
    ULONG QueryAdapterName;
    PWSTR ProfileNameServer;
    ULONG DisableUnconstrainedQueries;
    PWSTR SupplementalSearchList;
    ULONG cServerProperties;
    DNS_SERVER_PROPERTY *ServerProperties;
    ULONG cProfileServerProperties;
    DNS_SERVER_PROPERTY *ProfileServerProperties;
} DNS_INTERFACE_SETTINGS3;
typedef struct _DNS_INTERFACE_SETTINGS4
{
    ULONG Version;
    ULONG64 Flags;
    PWSTR Domain;
    PWSTR NameServer;
    PWSTR SearchList;
    ULONG RegistrationEnabled;
    ULONG RegisterAdapterName;
    ULONG EnableLLMNR;
    ULONG QueryAdapterName;
    PWSTR ProfileNameServer;
    ULONG DisableUnconstrainedQueries;
    PWSTR SupplementalSearchList;
    ULONG cServerProperties;
    DNS_SERVER_PROPERTY *ServerProperties;
    ULONG cProfileServerProperties;
    DNS_SERVER_PROPERTY *ProfileServerProperties;
    ULONG EncryptedDnsAdapterFlags;
} DNS_INTERFACE_SETTINGS4;
typedef struct ip_option_information32 {
    UCHAR   Ttl;
    UCHAR   Tos;
    UCHAR   Flags;
    UCHAR   OptionsSize;
    UCHAR * POINTER_32 OptionsData;
} IP_OPTION_INFORMATION32, *PIP_OPTION_INFORMATION32;
typedef struct icmp_echo_reply32 {
    IPAddr  Address;
    ULONG   Status;
    ULONG   RoundTripTime;
    USHORT  DataSize;
    USHORT  Reserved;
    VOID * POINTER_32 Data;
    struct ip_option_information32 Options;
} ICMP_ECHO_REPLY32, *PICMP_ECHO_REPLY32;
typedef struct _IPV6_ADDRESS_EX {
    USHORT sin6_port;
    ULONG  sin6_flowinfo;
    USHORT sin6_addr[8];
    ULONG  sin6_scope_id;
} IPV6_ADDRESS_EX, *PIPV6_ADDRESS_EX;
typedef struct icmpv6_echo_reply_lh {
    IPV6_ADDRESS_EX Address;    
    ULONG Status;               
    unsigned int RoundTripTime; 
    
} ICMPV6_ECHO_REPLY_LH, *PICMPV6_ECHO_REPLY_LH;
typedef struct arp_send_reply {
    IPAddr  DestAddress;
    IPAddr  SrcAddress;
} ARP_SEND_REPLY, *PARP_SEND_REPLY;
typedef struct tcp_reserve_port_range {
    USHORT  UpperRange;
    USHORT  LowerRange;
} TCP_RESERVE_PORT_RANGE, *PTCP_RESERVE_PORT_RANGE;
typedef struct _IP_MCAST_COUNTER_INFO {
    ULONG64 InMcastOctets;
    ULONG64 OutMcastOctets;
    ULONG64 InMcastPkts;
    ULONG64 OutMcastPkts;
} IP_MCAST_COUNTER_INFO, *PIP_MCAST_COUNTER_INFO;
typedef ICMPV6_ECHO_REPLY_LH ICMPV6_ECHO_REPLY;
typedef ICMPV6_ECHO_REPLY_LH *PICMPV6_ECHO_REPLY;
typedef struct _IP_ADAPTER_UNICAST_ADDRESS_XP {
    union {
        ULONGLONG Alignment;
        struct {
            ULONG Length;
            DWORD Flags;
        };
    };
    struct _IP_ADAPTER_UNICAST_ADDRESS_XP *Next;
    SOCKET_ADDRESS Address;

    IP_PREFIX_ORIGIN PrefixOrigin;
    IP_SUFFIX_ORIGIN SuffixOrigin;
    IP_DAD_STATE DadState;

    ULONG ValidLifetime;
    ULONG PreferredLifetime;
    ULONG LeaseLifetime;
} IP_ADAPTER_UNICAST_ADDRESS_XP, *PIP_ADAPTER_UNICAST_ADDRESS_XP;
typedef struct _IP_ADAPTER_ADDRESSES_XP {
    union {
        ULONGLONG Alignment;
        struct {
            ULONG Length;
            DWORD IfIndex;
        };
    };
    struct _IP_ADAPTER_ADDRESSES_XP *Next;
    PCHAR AdapterName;
    PIP_ADAPTER_UNICAST_ADDRESS_XP FirstUnicastAddress;
    PIP_ADAPTER_ANYCAST_ADDRESS_XP FirstAnycastAddress;
    PIP_ADAPTER_MULTICAST_ADDRESS_XP FirstMulticastAddress;
    PIP_ADAPTER_DNS_SERVER_ADDRESS_XP FirstDnsServerAddress;
    PWCHAR DnsSuffix;
    PWCHAR Description;
    PWCHAR FriendlyName;
    BYTE PhysicalAddress[MAX_ADAPTER_ADDRESS_LENGTH];
    DWORD PhysicalAddressLength;
    DWORD Flags;
    DWORD Mtu;
    DWORD IfType;
    IF_OPER_STATUS OperStatus;
    DWORD Ipv6IfIndex;
    DWORD ZoneIndices[16];
    PIP_ADAPTER_PREFIX_XP FirstPrefix;
} IP_ADAPTER_ADDRESSES_XP,
 *PIP_ADAPTER_ADDRESSES_XP;
typedef  IP_ADAPTER_UNICAST_ADDRESS_LH IP_ADAPTER_UNICAST_ADDRESS;
typedef  IP_ADAPTER_UNICAST_ADDRESS_LH *PIP_ADAPTER_UNICAST_ADDRESS;
typedef IP_ADAPTER_ANYCAST_ADDRESS_XP IP_ADAPTER_ANYCAST_ADDRESS;
typedef IP_ADAPTER_ANYCAST_ADDRESS_XP *PIP_ADAPTER_ANYCAST_ADDRESS;
typedef IP_ADAPTER_MULTICAST_ADDRESS_XP IP_ADAPTER_MULTICAST_ADDRESS;
typedef IP_ADAPTER_MULTICAST_ADDRESS_XP *PIP_ADAPTER_MULTICAST_ADDRESS;
typedef IP_ADAPTER_DNS_SERVER_ADDRESS_XP IP_ADAPTER_DNS_SERVER_ADDRESS;
typedef IP_ADAPTER_DNS_SERVER_ADDRESS_XP *PIP_ADAPTER_DNS_SERVER_ADDRESS;
typedef IP_ADAPTER_WINS_SERVER_ADDRESS_LH IP_ADAPTER_WINS_SERVER_ADDRESS;
typedef IP_ADAPTER_WINS_SERVER_ADDRESS_LH *PIP_ADAPTER_WINS_SERVER_ADDRESS;
typedef IP_ADAPTER_GATEWAY_ADDRESS_LH IP_ADAPTER_GATEWAY_ADDRESS;
typedef IP_ADAPTER_GATEWAY_ADDRESS_LH *PIP_ADAPTER_GATEWAY_ADDRESS;
typedef IP_ADAPTER_PREFIX_XP IP_ADAPTER_PREFIX;
typedef IP_ADAPTER_PREFIX_XP *PIP_ADAPTER_PREFIX;
typedef  IP_ADAPTER_ADDRESSES_LH IP_ADAPTER_ADDRESSES;
typedef  IP_PER_ADAPTER_INFO_W2KSP1 IP_PER_ADAPTER_INFO;
typedef  FIXED_INFO_W2KSP1 FIXED_INFO;
typedef IP_INTERFACE_NAME_INFO_W2KSP1 *PIP_INTERFACE_NAME_INFO;
#define _IFDEF_
#define NET_IF_COMPARTMENT_ID_UNSPECIFIED       (NET_IF_COMPARTMENT_ID)0
#define NET_IF_COMPARTMENT_ID_PRIMARY           (NET_IF_COMPARTMENT_ID)1
#define NET_IF_OPER_STATUS_DOWN_NOT_AUTHENTICATED           0x00000001
#define NET_IF_OPER_STATUS_DOWN_NOT_MEDIA_CONNECTED         0x00000002
#define NET_IF_OPER_STATUS_DORMANT_PAUSED                   0x00000004
#define NET_IF_OPER_STATUS_DORMANT_LOW_POWER                0x00000008
#define NET_IF_COMPARTMENT_SCOPE_UNSPECIFIED    (NET_IF_COMPARTMENT_SCOPE)0
#define NET_IF_COMPARTMENT_SCOPE_ALL            ((NET_IF_COMPARTMENT_SCOPE)-1)
#define NET_IF_OID_IF_ALIAS             0x00000001
#define NET_IF_OID_COMPARTMENT_ID       0x00000002
#define NET_IF_OID_NETWORK_GUID         0x00000003
#define NET_IF_OID_IF_ENTRY             0x00000004
#define NET_SET_UNSPECIFIED_NETWORK_GUID(_pNetworkGuid)
#define NET_IS_UNSPECIFIED_NETWORK_GUID(_NetworkGuidValue)
#define NET_SITEID_UNSPECIFIED (0)
#define NET_SITEID_MAXUSER (0x07ffffff)
#define NET_SITEID_MAXSYSTEM (0x0fffffff)
#define NET_IFINDEX_UNSPECIFIED (NET_IFINDEX)(0)
#define NET_IFLUID_UNSPECIFIED (0)
#define IFI_UNSPECIFIED NET_IFINDEX_UNSPECIFIED
#define NIIF_HARDWARE_INTERFACE         0x00000001
#define NIIF_FILTER_INTERFACE           0x00000002
#define NIIF_NDIS_RESERVED1             0x00000004
#define NIIF_NDIS_RESERVED2             0x00000008
#define NIIF_NDIS_RESERVED3             0x00000010
#define NIIF_NDIS_WDM_INTERFACE         0x00000020
#define NIIF_NDIS_ENDPOINT_INTERFACE    0x00000040
#define NIIF_NDIS_ISCSI_INTERFACE       0x00000080
#define NIIF_NDIS_RESERVED4             0x00000100
#define NIIF_WAN_TUNNEL_TYPE_UNKNOWN    ((ULONG)(-1))
#define NET_IF_LINK_SPEED_UNKNOWN   ((ULONG64)(-1))
#define NIIF_BUS_NUMBER_UNKNOWN         ((ULONG)(-1))
#define NIIF_SLOT_NUMBER_UNKNOWN        ((ULONG)(-1))
#define NIIF_FUNCTION_NUMBER_UNKNOWN    ((ULONG)(-1))
#define _NLDEF_
#define NlpoOther               IpPrefixOriginOther
#define NlpoManual              IpPrefixOriginManual
#define NlpoWellKnown           IpPrefixOriginWellKnown
#define NlpoDhcp                IpPrefixOriginDhcp
#define NlpoRouterAdvertisement IpPrefixOriginRouterAdvertisement
#define NL_MAX_METRIC_COMPONENT ((((ULONG) 1) << 31) - 1)
#define NET_IF_CURRENT_SESSION ((ULONG)-1)
#define NHPALLOCATEANDGETINTERFACEINFOFROMSTACK_DEFINED
#define NET_STRING_IPV4_ADDRESS           0x00000001
#define NET_STRING_IPV4_SERVICE           0x00000002
#define NET_STRING_IPV4_NETWORK           0x00000004
#define NET_STRING_IPV6_ADDRESS           0x00000008
#define NET_STRING_IPV6_ADDRESS_NO_SCOPE  0x00000010
#define NET_STRING_IPV6_SERVICE           0x00000020
#define NET_STRING_IPV6_SERVICE_NO_SCOPE  0x00000040
#define NET_STRING_IPV6_NETWORK           0x00000080
#define NET_STRING_NAMED_ADDRESS          0x00000100
#define NET_STRING_NAMED_SERVICE          0x00000200
#define NET_STRING_IP_ADDRESS             (NET_STRING_IPV4_ADDRESS   |                                             NET_STRING_IPV6_ADDRESS)
#define NET_STRING_IP_ADDRESS_NO_SCOPE    (NET_STRING_IPV4_ADDRESS   |                                             NET_STRING_IPV6_ADDRESS_NO_SCOPE)
#define NET_STRING_IP_SERVICE             (NET_STRING_IPV4_SERVICE   |                                             NET_STRING_IPV6_SERVICE)
#define NET_STRING_IP_SERVICE_NO_SCOPE    (NET_STRING_IPV4_SERVICE   |                                             NET_STRING_IPV6_SERVICE_NO_SCOPE)
#define NET_STRING_IP_NETWORK             (NET_STRING_IPV4_NETWORK   |                                             NET_STRING_IPV6_NETWORK)
#define NET_STRING_ANY_ADDRESS            (NET_STRING_NAMED_ADDRESS  |                                             NET_STRING_IP_ADDRESS)
#define NET_STRING_ANY_ADDRESS_NO_SCOPE   (NET_STRING_NAMED_ADDRESS  |                                             NET_STRING_IP_ADDRESS_NO_SCOPE)
#define NET_STRING_ANY_SERVICE            (NET_STRING_NAMED_SERVICE  |                                             NET_STRING_IP_SERVICE)
#define NET_STRING_ANY_SERVICE_NO_SCOPE   (NET_STRING_NAMED_SERVICE  |                                             NET_STRING_IP_SERVICE_NO_SCOPE)
#define _NETIOAPI_H_
#define NETIO_STATUS NTSTATUS
#define NETIO_SUCCESS(x) NT_SUCCESS(x)
#define _NETIOAPI_SUCCESS_
#define MIB_INVALID_TEREDO_PORT_NUMBER 0
#define IF_NAMESIZE NDIS_IF_MAX_STRING_SIZE
#define DNS_SETTINGS_VERSION1                     0x0001
#define DNS_SETTINGS_VERSION2                     0x0002
#define DNS_INTERFACE_SETTINGS_VERSION1           0x0001
#define DNS_INTERFACE_SETTINGS_VERSION2           0x0002
#define DNS_INTERFACE_SETTINGS_VERSION3           0x0003
#define DNS_INTERFACE_SETTINGS_VERSION4           0x0004
#define DNS_SETTING_IPV6                          0x0001
#define DNS_SETTING_NAMESERVER                    0x0002
#define DNS_SETTING_SEARCHLIST                    0x0004
#define DNS_SETTING_REGISTRATION_ENABLED          0x0008
#define DNS_SETTING_REGISTER_ADAPTER_NAME         0x0010
#define DNS_SETTING_DOMAIN                        0x0020
#define DNS_SETTING_HOSTNAME                      0x0040
#define DNS_SETTINGS_ENABLE_LLMNR                 0x0080
#define DNS_SETTINGS_QUERY_ADAPTER_NAME           0x0100
#define DNS_SETTING_PROFILE_NAMESERVER            0x0200
#define DNS_SETTING_DISABLE_UNCONSTRAINED_QUERIES 0x0400
#define DNS_SETTING_SUPPLEMENTAL_SEARCH_LIST      0x0800
#define DNS_SETTING_DOH                           0x1000
#define DNS_SETTING_DOH_PROFILE                   0x2000
#define DNS_SETTING_ENCRYPTED_DNS_ADAPTER_FLAGS   0x4000
#define DNS_SETTING_DDR                           0x8000
#define DNS_SETTING_DOT                           0x10000
#define DNS_SETTING_DOT_PROFILE                   0x20000
#define DNS_ENABLE_DOH                            0x0001
#define DNS_DOH_POLICY_NOT_CONFIGURED             0x0004
#define DNS_DOH_POLICY_DISABLE                    0x0008
#define DNS_DOH_POLICY_AUTO                       0x0010
#define DNS_DOH_POLICY_REQUIRED                   0x0020
#define DNS_ENCRYPTION_POLICY_NOT_CONFIGURED      DNS_DOH_POLICY_NOT_CONFIGURED
#define DNS_ENCRYPTION_POLICY_DISABLE             DNS_DOH_POLICY_DISABLE
#define DNS_ENCRYPTION_POLICY_AUTO                DNS_DOH_POLICY_AUTO
#define DNS_ENCRYPTION_POLICY_REQUIRED            DNS_DOH_POLICY_REQUIRED
#define DNS_ENABLE_DDR                            0x0040
#define DNS_ENABLE_DOT                            0x0080
#define DNS_DOT_POLICY_BLOCK                      0x0100
#define DNS_DOH_POLICY_BLOCK                      0x0200
#define DNS_ENABLE_DNR                            0x0400
#define DNS_SERVER_PROPERTY_VERSION1              0x0001
#define DNS_DOH_SERVER_SETTINGS_ENABLE_AUTO                         0x0001
#define DNS_DOH_SERVER_SETTINGS_ENABLE                              0x0002
#define DNS_DOH_SERVER_SETTINGS_FALLBACK_TO_UDP                     0x0004
#define DNS_DOH_AUTO_UPGRADE_SERVER                                 0x0008
#define DNS_DOH_SERVER_SETTINGS_ENABLE_DDR                          0x0010
#define DNS_DOH_SERVER_SETTINGS_MAKE_DDR_NON_BLOCKING               0x0020
#define DNS_DOT_SERVER_SETTINGS_ENABLE                              0x0001
#define DNS_DOT_SERVER_SETTINGS_FALLBACK_TO_UDP                     0x0002
#define DNS_DOT_AUTO_UPGRADE_SERVER                                 0x0004
#define DNS_DOT_SERVER_SETTINGS_ENABLE_AUTO                         0x0008
#define DNS_DOT_SERVER_SETTINGS_ENABLE_DDR                          0x0010
#define DNS_DOT_SERVER_SETTINGS_MAKE_DDR_NON_BLOCKING               0x0020
#define DNS_DDR_ADAPTER_ENABLE_DOH                0x0001
#define DNS_DDR_ADAPTER_ENABLE                    DNS_DDR_ADAPTER_ENABLE_DOH
#define DNS_DDR_ADAPTER_ENABLE_UDP_FALLBACK       0x0002
#define DNS_DDR_ADAPTER_MAKE_DDR_NON_BLOCKING     0x0004
#define _ICMP_INCLUDED_
#define IP_STATUS_BASE              11000
#define IP_BUF_TOO_SMALL            (IP_STATUS_BASE + 1)
#define IP_DEST_NET_UNREACHABLE     (IP_STATUS_BASE + 2)
#define IP_DEST_HOST_UNREACHABLE    (IP_STATUS_BASE + 3)
#define IP_DEST_PROT_UNREACHABLE    (IP_STATUS_BASE + 4)
#define IP_DEST_PORT_UNREACHABLE    (IP_STATUS_BASE + 5)
#define IP_NO_RESOURCES             (IP_STATUS_BASE + 6)
#define IP_BAD_OPTION               (IP_STATUS_BASE + 7)
#define IP_HW_ERROR                 (IP_STATUS_BASE + 8)
#define IP_PACKET_TOO_BIG           (IP_STATUS_BASE + 9)
#define IP_REQ_TIMED_OUT            (IP_STATUS_BASE + 10)
#define IP_BAD_REQ                  (IP_STATUS_BASE + 11)
#define IP_BAD_ROUTE                (IP_STATUS_BASE + 12)
#define IP_TTL_EXPIRED_TRANSIT      (IP_STATUS_BASE + 13)
#define IP_TTL_EXPIRED_REASSEM      (IP_STATUS_BASE + 14)
#define IP_PARAM_PROBLEM            (IP_STATUS_BASE + 15)
#define IP_SOURCE_QUENCH            (IP_STATUS_BASE + 16)
#define IP_OPTION_TOO_BIG           (IP_STATUS_BASE + 17)
#define IP_BAD_DESTINATION          (IP_STATUS_BASE + 18)
#define IP_DEST_NO_ROUTE            (IP_STATUS_BASE + 2)
#define IP_DEST_ADDR_UNREACHABLE    (IP_STATUS_BASE + 3)
#define IP_DEST_PROHIBITED          (IP_STATUS_BASE + 4)
#define IP_HOP_LIMIT_EXCEEDED       (IP_STATUS_BASE + 13)
#define IP_REASSEMBLY_TIME_EXCEEDED (IP_STATUS_BASE + 14)
#define IP_PARAMETER_PROBLEM        (IP_STATUS_BASE + 15)
#define IP_DEST_UNREACHABLE         (IP_STATUS_BASE + 40)
#define IP_TIME_EXCEEDED            (IP_STATUS_BASE + 41)
#define IP_BAD_HEADER               (IP_STATUS_BASE + 42)
#define IP_UNRECOGNIZED_NEXT_HEADER (IP_STATUS_BASE + 43)
#define IP_ICMP_ERROR               (IP_STATUS_BASE + 44)
#define IP_DEST_SCOPE_MISMATCH      (IP_STATUS_BASE + 45)
#define IP_ADDR_DELETED             (IP_STATUS_BASE + 19)
#define IP_SPEC_MTU_CHANGE          (IP_STATUS_BASE + 20)
#define IP_MTU_CHANGE               (IP_STATUS_BASE + 21)
#define IP_UNLOAD                   (IP_STATUS_BASE + 22)
#define IP_ADDR_ADDED               (IP_STATUS_BASE + 23)
#define IP_MEDIA_CONNECT            (IP_STATUS_BASE + 24)
#define IP_MEDIA_DISCONNECT         (IP_STATUS_BASE + 25)
#define IP_BIND_ADAPTER             (IP_STATUS_BASE + 26)
#define IP_UNBIND_ADAPTER           (IP_STATUS_BASE + 27)
#define IP_DEVICE_DOES_NOT_EXIST    (IP_STATUS_BASE + 28)
#define IP_DUPLICATE_ADDRESS        (IP_STATUS_BASE + 29)
#define IP_INTERFACE_METRIC_CHANGE  (IP_STATUS_BASE + 30)
#define IP_RECONFIG_SECFLTR         (IP_STATUS_BASE + 31)
#define IP_NEGOTIATING_IPSEC        (IP_STATUS_BASE + 32)
#define IP_INTERFACE_WOL_CAPABILITY_CHANGE  (IP_STATUS_BASE + 33)
#define IP_DUPLICATE_IPADD          (IP_STATUS_BASE + 34)
#define IP_GENERAL_FAILURE          (IP_STATUS_BASE + 50)
#define MAX_IP_STATUS               IP_GENERAL_FAILURE
#define IP_PENDING                  (IP_STATUS_BASE + 255)
#define IP_FLAG_REVERSE 0x1
#define IP_FLAG_DF      0x2
#define IP_OPT_EOL      0
#define IP_OPT_NOP      1
#define IP_OPT_SECURITY 0x82
#define IP_OPT_LSRR     0x83
#define IP_OPT_SSRR     0x89
#define IP_OPT_RR       0x7
#define IP_OPT_TS       0x44
#define IP_OPT_SID      0x88
#define IP_OPT_ROUTER_ALERT 0x94
#define MAX_OPT_SIZE    40
#define IP_TYPES_INCLUDED
#define DEFAULT_MINIMUM_ENTITIES        32
#define BROADCAST_NODETYPE              1
#define PEER_TO_PEER_NODETYPE           2
#define MIXED_NODETYPE                  4
#define HYBRID_NODETYPE                 8
#define IP_ADAPTER_ADDRESS_DNS_ELIGIBLE 0x01
#define IP_ADAPTER_ADDRESS_TRANSIENT    0x02
#define IP_ADAPTER_DDNS_ENABLED               0x00000001
#define IP_ADAPTER_REGISTER_ADAPTER_SUFFIX    0x00000002
#define IP_ADAPTER_DHCP_ENABLED               0x00000004
#define IP_ADAPTER_RECEIVE_ONLY               0x00000008
#define IP_ADAPTER_NO_MULTICAST               0x00000010
#define IP_ADAPTER_IPV6_OTHER_STATEFUL_CONFIG 0x00000020
#define IP_ADAPTER_NETBIOS_OVER_TCPIP_ENABLED 0x00000040
#define IP_ADAPTER_IPV4_ENABLED               0x00000080
#define IP_ADAPTER_IPV6_ENABLED               0x00000100
#define IP_ADAPTER_IPV6_MANAGE_ADDRESS_CONFIG 0x00000200
#define GAA_FLAG_SKIP_UNICAST                   0x0001
#define GAA_FLAG_SKIP_ANYCAST                   0x0002
#define GAA_FLAG_SKIP_MULTICAST                 0x0004
#define GAA_FLAG_SKIP_DNS_SERVER                0x0008
#define GAA_FLAG_INCLUDE_PREFIX                 0x0010
#define GAA_FLAG_SKIP_FRIENDLY_NAME             0x0020
#define GAA_FLAG_INCLUDE_WINS_INFO              0x0040
#define GAA_FLAG_INCLUDE_GATEWAYS               0x0080
#define GAA_FLAG_INCLUDE_ALL_INTERFACES         0x0100
#define GAA_FLAG_INCLUDE_ALL_COMPARTMENTS       0x0200
#define GAA_FLAG_INCLUDE_TUNNEL_BINDINGORDER    0x0400
#define GAA_FLAG_SKIP_DNS_INFO                  0x0800
#define IP_INTERFACE_NAME_INFO_DEFINED
#ifdef __cplusplus
}
#endif
#endif

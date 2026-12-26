// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Windows Sockets 2 (WS2_32.dll). Include it instead of <sys/socket.h>: the two declare the same names.
// Generated from the Windows SDK (declarations only); each function is imported from its DLL by name.
#ifndef __FTL_WINSOCK2_H
#define __FTL_WINSOCK2_H
#include <windows.h>
#ifdef __cplusplus
extern "C" {
#endif
#define AF_INET         2
#define AF_INET6        23
#define AF_UNSPEC       0
#define AI_NUMERICHOST              0x00000004
typedef UINT_PTR        SOCKET;
typedef unsigned int    u_int;
#define FD_SETSIZE      64
typedef struct fd_set {
        u_int fd_count;                
        SOCKET  fd_array[FD_SETSIZE];    
} fd_set;
__attribute__((import_module("WS2_32.dll"), import_name("__WSAFDIsSet"))) extern int PASCAL FAR __WSAFDIsSet(SOCKET fd, fd_set FAR *);
#define FD_ISSET(fd, set) __WSAFDIsSet((SOCKET)(fd), (fd_set FAR *)(set))
typedef struct fd_set FD_SET;
#define FD_ZERO(set) (((fd_set FAR *)(set))->fd_count=0)
#define IOC_IN          0x80000000
#define IOCPARM_MASK    0x7f
#define _IOW(x,y,t)     (IOC_IN|(((long)sizeof(t)&IOCPARM_MASK)<<16)|((x)<<8)|(y))
typedef unsigned int   u_long;
#define FIONBIO     _IOW('f', 126, u_long)
typedef USHORT ADDRESS_FAMILY;
typedef struct sockaddr {

    ADDRESS_FAMILY sa_family;           

    CHAR sa_data[14];                   
} SOCKADDR, *PSOCKADDR, FAR *LPSOCKADDR;
typedef struct _SOCKET_ADDRESS {
     LPSOCKADDR lpSockaddr;








    INT iSockaddrLength;
} SOCKET_ADDRESS, *PSOCKET_ADDRESS, *LPSOCKET_ADDRESS;
typedef unsigned char   u_char;
typedef unsigned short  u_short;
#define s_addr  S_un.S_addr
#define s_host  S_un.S_un_b.s_b2
#define s_net   S_un.S_un_b.s_b1
#define s_imp   S_un.S_un_w.s_w2
#define s_impno S_un.S_un_b.s_b4
#define s_lh    S_un.S_un_b.s_b3
typedef struct in_addr {
        union {
                struct { UCHAR s_b1,s_b2,s_b3,s_b4; } S_un_b;
                struct { USHORT s_w1,s_w2; } S_un_w;
                ULONG S_addr;
        } S_un;
#define s_addr  S_un.S_addr
#define s_host  S_un.S_un_b.s_b2
#define s_net   S_un.S_un_b.s_b1
#define s_imp   S_un.S_un_w.s_w2
#define s_impno S_un.S_un_b.s_b4
#define s_lh    S_un.S_un_b.s_b3
} IN_ADDR, *PIN_ADDR, FAR *LPIN_ADDR;
typedef struct sockaddr_in {

    ADDRESS_FAMILY sin_family;

    USHORT sin_port;
    IN_ADDR sin_addr;
    CHAR sin_zero[8];
} SOCKADDR_IN, *PSOCKADDR_IN;
typedef struct in6_addr {
    union {
        UCHAR       Byte[16];
        USHORT      Word[8];
    } u;
} IN6_ADDR, *PIN6_ADDR, FAR *LPIN6_ADDR;
typedef struct {
    union {
        struct {
            ULONG Zone : 28;
            ULONG Level : 4;
        } DUMMYSTRUCTNAME;
        ULONG Value;
    } DUMMYUNIONNAME;
} SCOPE_ID, *PSCOPE_ID;
typedef struct sockaddr_in6 {
    ADDRESS_FAMILY sin6_family; 
    USHORT sin6_port;           
    ULONG  sin6_flowinfo;       
    IN6_ADDR sin6_addr;         
    union {
        ULONG sin6_scope_id;     
        SCOPE_ID sin6_scope_struct;
    };
} SOCKADDR_IN6_LH, *PSOCKADDR_IN6_LH, FAR *LPSOCKADDR_IN6_LH;
typedef SOCKADDR_IN6_LH SOCKADDR_IN6;
typedef union _SOCKADDR_INET {
    SOCKADDR_IN Ipv4;
    SOCKADDR_IN6 Ipv6;
    ADDRESS_FAMILY si_family;
} SOCKADDR_INET, *PSOCKADDR_INET;
#define INADDR_ANY              (ULONG)0x00000000
#define INADDR_LOOPBACK         0x7f000001
#define INET6_ADDRSTRLEN 65
#define INET_ADDRSTRLEN  22
#define INVALID_SOCKET  (SOCKET)(~0)
typedef enum {
    IPPROTO_HOPOPTS       = 0,  
    IPPROTO_ICMP          = 1,
    IPPROTO_IGMP          = 2,
    IPPROTO_GGP           = 3,
    IPPROTO_IPV4          = 4,
    IPPROTO_ST            = 5,
    IPPROTO_TCP           = 6,
    IPPROTO_CBT           = 7,
    IPPROTO_EGP           = 8,
    IPPROTO_IGP           = 9,
    IPPROTO_PUP           = 12,
    IPPROTO_UDP           = 17,
    IPPROTO_IDP           = 22,
    IPPROTO_RDP           = 27,

    IPPROTO_IPV6          = 41, 
    IPPROTO_ROUTING       = 43, 
    IPPROTO_FRAGMENT      = 44, 
    IPPROTO_ESP           = 50, 
    IPPROTO_AH            = 51, 
    IPPROTO_ICMPV6        = 58, 
    IPPROTO_NONE          = 59, 
    IPPROTO_DSTOPTS       = 60, 

    IPPROTO_ND            = 77,
    IPPROTO_ICLFXBM       = 78,
    IPPROTO_PIM           = 103,
    IPPROTO_PGM           = 113,
    IPPROTO_L2TP          = 115,
    IPPROTO_SCTP          = 132,
    IPPROTO_RAW           = 255,

    IPPROTO_MAX           = 256,



    IPPROTO_RESERVED_RAW  = 257,
    IPPROTO_RESERVED_IPSEC  = 258,
    IPPROTO_RESERVED_IPSECOFFLOAD  = 259,
    IPPROTO_RESERVED_WNV = 260,
    IPPROTO_RESERVED_MAX  = 261
} IPPROTO, *PIPROTO;
__attribute__((import_module("WS2_32.dll"), import_name("inet_ntop"))) PCSTR
WSAAPI
inet_ntop(
                                    INT             Family,
                                    const VOID *    pAddr,
             PSTR            pStringBuf,
                                    size_t          StringBufSize
    );
#define InetNtopA       inet_ntop
#define MSG_PEEK        0x2
#define _WSAIOW(x,y)                  (IOC_IN|(x)|(y))
#define IOC_VENDOR                    0x18000000
#define SOCKET_ERROR            (-1)
#define SOCK_DGRAM      2
#define SOCK_STREAM     1
#define SOL_SOCKET      0xffff
#define SO_ERROR        0x1007
#define SO_LINGER       0x0080
#define SO_RCVBUF       0x1002
#define SO_RCVTIMEO     0x1006
#define SO_REUSEADDR    0x0004
#define SO_SNDTIMEO     0x1005
#define TCP_NODELAY         0x0001
typedef struct _WSABUF {
    ULONG len;      
     CHAR FAR *buf;  
} WSABUF, FAR * LPWSABUF;
#define WSADESCRIPTION_LEN      256
#define WSASYS_STATUS_LEN       128
typedef struct WSAData {
        WORD                    wVersion;
        WORD                    wHighVersion;
        unsigned short          iMaxSockets;
        unsigned short          iMaxUdpDg;
        char FAR *              lpVendorInfo;
        char                    szDescription[WSADESCRIPTION_LEN+1];
        char                    szSystemStatus[WSASYS_STATUS_LEN+1];
} WSADATA, FAR * LPWSADATA;
#define WSABASEERR              10000
#define WSAECONNREFUSED         (WSABASEERR+61)
#define WSAETIMEDOUT            (WSABASEERR+60)
#define WSAEWOULDBLOCK          (WSABASEERR+35)
__attribute__((import_module("WS2_32.dll"), import_name("WSAGetLastError"))) 
int
WSAAPI
WSAGetLastError(
    void
    );
typedef struct _OVERLAPPED *    LPWSAOVERLAPPED;
__attribute__((import_module("WS2_32.dll"), import_name("WSAGetOverlappedResult"))) 
BOOL
WSAAPI
WSAGetOverlappedResult(
     SOCKET s,
     LPWSAOVERLAPPED lpOverlapped,
     LPDWORD lpcbTransfer,
     BOOL fWait,
     LPDWORD lpdwFlags
    );
typedef
void
(CALLBACK * LPWSAOVERLAPPED_COMPLETION_ROUTINE)(
    IN DWORD dwError,
    IN DWORD cbTransferred,
    IN LPWSAOVERLAPPED lpOverlapped,
    IN DWORD dwFlags
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAIoctl"))) 
int
WSAAPI
WSAIoctl(
     SOCKET s,
     DWORD dwIoControlCode,
     LPVOID lpvInBuffer,
     DWORD cbInBuffer,
     LPVOID lpvOutBuffer,
     DWORD cbOutBuffer,
     LPDWORD lpcbBytesReturned,
     LPWSAOVERLAPPED lpOverlapped,
     LPWSAOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSARecvFrom"))) 
int
WSAAPI
WSARecvFrom(
     SOCKET s,
      LPWSABUF lpBuffers,
     DWORD dwBufferCount,
     LPDWORD lpNumberOfBytesRecvd,
     LPDWORD lpFlags,
     struct sockaddr FAR * lpFrom,
     LPINT lpFromlen,
     LPWSAOVERLAPPED lpOverlapped,
     LPWSAOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine
    );
#define MAX_PROTOCOL_CHAIN 7
typedef struct _WSAPROTOCOLCHAIN {
    int ChainLen;                                  
                                                   
                                                   
                                                   
    DWORD ChainEntries[MAX_PROTOCOL_CHAIN];        
} WSAPROTOCOLCHAIN, FAR * LPWSAPROTOCOLCHAIN;
#define WSAPROTOCOL_LEN  255
typedef struct _WSAPROTOCOL_INFOW {
    DWORD dwServiceFlags1;
    DWORD dwServiceFlags2;
    DWORD dwServiceFlags3;
    DWORD dwServiceFlags4;
    DWORD dwProviderFlags;
    GUID ProviderId;
    DWORD dwCatalogEntryId;
    WSAPROTOCOLCHAIN ProtocolChain;
    int iVersion;
    int iAddressFamily;
    int iMaxSockAddr;
    int iMinSockAddr;
    int iSocketType;
    int iProtocol;
    int iProtocolMaxOffset;
    int iNetworkByteOrder;
    int iSecurityScheme;
    DWORD dwMessageSize;
    DWORD dwProviderReserved;
    WCHAR  szProtocol[WSAPROTOCOL_LEN+1];
} WSAPROTOCOL_INFOW, FAR * LPWSAPROTOCOL_INFOW;
typedef unsigned int             GROUP;
__attribute__((import_module("WS2_32.dll"), import_name("WSASocketW"))) 

SOCKET
WSAAPI
WSASocketW(
     int af,
     int type,
     int protocol,
     LPWSAPROTOCOL_INFOW lpProtocolInfo,
     GROUP g,
     DWORD dwFlags
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAStartup"))) 

int
WSAAPI
WSAStartup(
     WORD wVersionRequested,
     LPWSADATA lpWSAData
    );
#define WSA_FLAG_OVERLAPPED           0x01
#define WSA_IO_PENDING          (ERROR_IO_PENDING)
__attribute__((import_module("WS2_32.dll"), import_name("socket"))) 

SOCKET
WSAAPI
socket(
     int af,
     int type,
     int protocol
    );
__attribute__((import_module("WS2_32.dll"), import_name("bind"))) 
int
WSAAPI
bind(
     SOCKET s,
     const struct sockaddr FAR * name,
     int namelen
    );
__attribute__((import_module("WS2_32.dll"), import_name("connect"))) 
int
WSAAPI
connect(
     SOCKET s,
     const struct sockaddr FAR * name,
     int namelen
    );
__attribute__((import_module("WS2_32.dll"), import_name("recv"))) 
int
WSAAPI
recv(
     SOCKET s,
      char FAR * buf,
     int len,
     int flags
    );
__attribute__((import_module("WS2_32.dll"), import_name("recvfrom"))) 
int
WSAAPI
recvfrom(
     SOCKET s,
      char FAR * buf,
     int len,
     int flags,
     struct sockaddr FAR * from,
     int FAR * fromlen
    );
__attribute__((import_module("WS2_32.dll"), import_name("send"))) 
int
WSAAPI
send(
     SOCKET s,
     const char FAR * buf,
     int len,
     int flags
    );
__attribute__((import_module("WS2_32.dll"), import_name("sendto"))) 
int
WSAAPI
sendto(
     SOCKET s,
     const char FAR * buf,
     int len,
     int flags,
     const struct sockaddr FAR * to,
     int tolen
    );
struct timeval {
        int    tv_sec;          
        int    tv_usec;         
};
__attribute__((import_module("WS2_32.dll"), import_name("select"))) 
int
WSAAPI
select(
     int nfds,
     fd_set FAR * readfds,
     fd_set FAR * writefds,
     fd_set FAR * exceptfds,
     const struct timeval FAR * timeout
    );
__attribute__((import_module("WS2_32.dll"), import_name("setsockopt"))) 
int
WSAAPI
setsockopt(
     SOCKET s,
     int level,
     int optname,
     const char FAR * optval,
     int optlen
    );
__attribute__((import_module("WS2_32.dll"), import_name("getsockopt"))) 
int
WSAAPI
getsockopt(
     SOCKET s,
     int level,
     int optname,
     char FAR * optval,
     int FAR * optlen
    );
__attribute__((import_module("WS2_32.dll"), import_name("getsockname"))) 
int
WSAAPI
getsockname(
     SOCKET s,
     struct sockaddr FAR * name,
     int FAR * namelen
    );
__attribute__((import_module("WS2_32.dll"), import_name("listen"))) 
int
WSAAPI
listen(
     SOCKET s,
     int backlog
    );
__attribute__((import_module("WS2_32.dll"), import_name("closesocket"))) 
int
WSAAPI
closesocket(
     SOCKET s
    );
__attribute__((import_module("WS2_32.dll"), import_name("ioctlsocket"))) 
int
WSAAPI
ioctlsocket(
     SOCKET s,
     int cmd,
    
    
    u_long FAR * argp
    );
typedef struct addrinfo
{
    int                 ai_flags;       
    int                 ai_family;      
    int                 ai_socktype;    
    int                 ai_protocol;    
    size_t              ai_addrlen;     
    char *              ai_canonname;   
     struct sockaddr *   ai_addr;        
    struct addrinfo *   ai_next;        
}
ADDRINFOA, *PADDRINFOA;
__attribute__((import_module("WS2_32.dll"), import_name("getaddrinfo"))) 
INT
WSAAPI
getaddrinfo(
            PCSTR               pNodeName,
            PCSTR               pServiceName,
            const ADDRINFOA *   pHints,
            PADDRINFOA *        ppResult
    );
__attribute__((import_module("WS2_32.dll"), import_name("freeaddrinfo"))) 
VOID
WSAAPI
freeaddrinfo(
            PADDRINFOA      pAddrInfo
    );
__attribute__((import_module("WS2_32.dll"), import_name("inet_pton"))) 
INT
WSAAPI
inet_pton(
                                          INT             Family,
                                          PCSTR           pszAddrString,
    
    
                                              PVOID           pAddrBuf
    );
__attribute__((import_module("WS2_32.dll"), import_name("htonl"))) 
u_long
WSAAPI
htonl(
     u_long hostlong
    );
__attribute__((import_module("WS2_32.dll"), import_name("htons"))) 
u_short
WSAAPI
htons(
     u_short hostshort
    );
__attribute__((import_module("WS2_32.dll"), import_name("ntohs"))) 
u_short
WSAAPI
ntohs(
     u_short netshort
    );
struct  linger {
        u_short l_onoff;                 
        u_short l_linger;                
};
__attribute__((import_module("WS2_32.dll"), import_name("accept"))) 

SOCKET
WSAAPI
accept(
     SOCKET s,
     struct sockaddr FAR * addr,
     int FAR * addrlen
    );
__attribute__((import_module("WS2_32.dll"), import_name("getpeername"))) 
int
WSAAPI
getpeername(
     SOCKET s,
     struct sockaddr FAR * name,
     int FAR * namelen
    );
__attribute__((import_module("WS2_32.dll"), import_name("inet_addr"))) 
unsigned int
WSAAPI
inet_addr(
     const char FAR * cp
    );
__attribute__((import_module("WS2_32.dll"), import_name("inet_ntoa"))) 
char FAR *
WSAAPI
inet_ntoa(
     struct in_addr in
    );
__attribute__((import_module("WS2_32.dll"), import_name("ntohl"))) 
u_long
WSAAPI
ntohl(
     u_long netlong
    );
__attribute__((import_module("WS2_32.dll"), import_name("shutdown"))) 
int
WSAAPI
shutdown(
     SOCKET s,
     int how
    );
#define h_addr  h_addr_list[0]
struct  hostent {
        char    FAR * h_name;            
        char    FAR * FAR * h_aliases;   
        short   h_addrtype;              
        short   h_length;                
        char    FAR * FAR * h_addr_list;  
#define h_addr  h_addr_list[0]
};
__attribute__((import_module("WS2_32.dll"), import_name("gethostbyaddr"))) 
struct hostent FAR *
WSAAPI
gethostbyaddr(
     const char FAR * addr,
     int len,
     int type
    );
__attribute__((import_module("WS2_32.dll"), import_name("gethostbyname"))) 
struct hostent FAR *
WSAAPI
gethostbyname(
     const char FAR * name
    );
__attribute__((import_module("WS2_32.dll"), import_name("gethostname"))) 
int
WSAAPI
gethostname(
     char FAR * name,
     int namelen
    );
__attribute__((import_module("WS2_32.dll"), import_name("GetHostNameW"))) 
int
WSAAPI
GetHostNameW(
     PWSTR name,
     int namelen
    );
struct  servent {
        char    FAR * s_name;            
        char    FAR * FAR * s_aliases;   
        char    FAR * s_proto;           
        short   s_port;                  
};
__attribute__((import_module("WS2_32.dll"), import_name("getservbyport"))) 
struct servent FAR *
WSAAPI
getservbyport(
     int port,
     const char FAR * proto
    );
__attribute__((import_module("WS2_32.dll"), import_name("getservbyname"))) 
struct servent FAR *
WSAAPI
getservbyname(
     const char FAR * name,
     const char FAR * proto
    );
struct  protoent {
        char    FAR * p_name;            
        char    FAR * FAR * p_aliases;   
        short   p_proto;                 
};
__attribute__((import_module("WS2_32.dll"), import_name("getprotobynumber"))) 
struct protoent FAR *
WSAAPI
getprotobynumber(
     int number
    );
__attribute__((import_module("WS2_32.dll"), import_name("getprotobyname"))) 
struct protoent FAR *
WSAAPI
getprotobyname(
     const char FAR * name
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSACleanup"))) 
int
WSAAPI
WSACleanup(
    void
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSASetLastError"))) 
void
WSAAPI
WSASetLastError(
     int iError
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAIsBlocking"))) 
BOOL
WSAAPI
WSAIsBlocking(
    void
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAUnhookBlockingHook"))) 
int
WSAAPI
WSAUnhookBlockingHook(
    void
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSASetBlockingHook"))) 
FARPROC
WSAAPI
WSASetBlockingHook(
     FARPROC lpBlockFunc
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSACancelBlockingCall"))) 
int
WSAAPI
WSACancelBlockingCall(
    void
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAAsyncGetServByName"))) 
HANDLE
WSAAPI
WSAAsyncGetServByName(
     HWND hWnd,
     u_int wMsg,
     const char FAR * name,
     const char FAR * proto,
     char FAR * buf,
     int buflen
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAAsyncGetServByPort"))) 
HANDLE
WSAAPI
WSAAsyncGetServByPort(
     HWND hWnd,
     u_int wMsg,
     int port,
     const char FAR * proto,
     char FAR * buf,
     int buflen
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAAsyncGetProtoByName"))) 
HANDLE
WSAAPI
WSAAsyncGetProtoByName(
     HWND hWnd,
     u_int wMsg,
     const char FAR * name,
     char FAR * buf,
     int buflen
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAAsyncGetProtoByNumber"))) 
HANDLE
WSAAPI
WSAAsyncGetProtoByNumber(
     HWND hWnd,
     u_int wMsg,
     int number,
     char FAR * buf,
     int buflen
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAAsyncGetHostByName"))) 
HANDLE
WSAAPI
WSAAsyncGetHostByName(
     HWND hWnd,
     u_int wMsg,
     const char FAR * name,
     char FAR * buf,
     int buflen
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAAsyncGetHostByAddr"))) 
HANDLE
WSAAPI
WSAAsyncGetHostByAddr(
     HWND hWnd,
     u_int wMsg,
     const char FAR * addr,
     int len,
     int type,
     char FAR * buf,
     int buflen
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSACancelAsyncRequest"))) 

int
WSAAPI
WSACancelAsyncRequest(
     HANDLE hAsyncTaskHandle
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAAsyncSelect"))) 
int
WSAAPI
WSAAsyncSelect(
     SOCKET s,
     HWND hWnd,
     u_int wMsg,
     int lEvent
    );
typedef ULONG   SERVICETYPE;
typedef struct _flowspec
{
    ULONG       TokenRate;               
    ULONG       TokenBucketSize;         
    ULONG       PeakBandwidth;           
    ULONG       Latency;                 
    ULONG       DelayVariation;          
    SERVICETYPE ServiceType;
    ULONG       MaxSduSize;              
    ULONG       MinimumPolicedSize;      

} FLOWSPEC, *PFLOWSPEC, * LPFLOWSPEC;
typedef struct _QualityOfService
{
    FLOWSPEC      SendingFlowspec;        
    FLOWSPEC      ReceivingFlowspec;      
    WSABUF        ProviderSpecific;       
} QOS, FAR * LPQOS;
typedef
int
(CALLBACK * LPCONDITIONPROC)(
    IN LPWSABUF lpCallerId,
    IN LPWSABUF lpCallerData,
    IN OUT LPQOS lpSQOS,
    IN OUT LPQOS lpGQOS,
    IN LPWSABUF lpCalleeId,
    IN LPWSABUF lpCalleeData,
    OUT GROUP FAR * g,
    IN DWORD_PTR dwCallbackData
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAAccept"))) 

SOCKET
WSAAPI
WSAAccept(
     SOCKET s,
     struct sockaddr FAR * addr,
     LPINT addrlen,
     LPCONDITIONPROC lpfnCondition,
     DWORD_PTR dwCallbackData
    );
#define WSAEVENT                HANDLE
__attribute__((import_module("WS2_32.dll"), import_name("WSACloseEvent"))) 
BOOL
WSAAPI
WSACloseEvent(
     WSAEVENT hEvent
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAConnect"))) 
int
WSAAPI
WSAConnect(
     SOCKET s,
     const struct sockaddr FAR * name,
     int namelen,
     LPWSABUF lpCallerData,
     LPWSABUF lpCalleeData,
     LPQOS lpSQOS,
     LPQOS lpGQOS
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAConnectByNameW"))) BOOL
PASCAL
WSAConnectByNameW(
     SOCKET s,
     LPWSTR nodename,
     LPWSTR servicename,
     LPDWORD LocalAddressLength,
     LPSOCKADDR LocalAddress,
     LPDWORD RemoteAddressLength,
     LPSOCKADDR RemoteAddress,
     const struct timeval * timeout,
     LPWSAOVERLAPPED Reserved);
__attribute__((import_module("WS2_32.dll"), import_name("WSAConnectByNameA"))) BOOL
PASCAL
WSAConnectByNameA(
     SOCKET s,
     LPCSTR nodename,
     LPCSTR servicename,
     LPDWORD LocalAddressLength,
     LPSOCKADDR LocalAddress,
     LPDWORD RemoteAddressLength,
     LPSOCKADDR RemoteAddress,
     const struct timeval * timeout,
     LPWSAOVERLAPPED Reserved);
typedef struct _SOCKET_ADDRESS_LIST {
    INT             iAddressCount;
    SOCKET_ADDRESS  Address[1];
} SOCKET_ADDRESS_LIST, *PSOCKET_ADDRESS_LIST, FAR *LPSOCKET_ADDRESS_LIST;
__attribute__((import_module("WS2_32.dll"), import_name("WSAConnectByList"))) BOOL
PASCAL
WSAConnectByList(
     SOCKET s,
     PSOCKET_ADDRESS_LIST SocketAddress,
     LPDWORD LocalAddressLength,
     LPSOCKADDR LocalAddress,
     LPDWORD RemoteAddressLength,
     LPSOCKADDR RemoteAddress,
     const struct timeval * timeout,
     LPWSAOVERLAPPED Reserved);
__attribute__((import_module("WS2_32.dll"), import_name("WSACreateEvent"))) 
WSAEVENT
WSAAPI
WSACreateEvent(
    void
    );
typedef struct  _WSAPROTOCOL_INFOA {
    DWORD dwServiceFlags1;
    DWORD dwServiceFlags2;
    DWORD dwServiceFlags3;
    DWORD dwServiceFlags4;
    DWORD dwProviderFlags;
    GUID ProviderId;
    DWORD dwCatalogEntryId;
    WSAPROTOCOLCHAIN ProtocolChain;
    int iVersion;
    int iAddressFamily;
    int iMaxSockAddr;
    int iMinSockAddr;
    int iSocketType;
    int iProtocol;
    int iProtocolMaxOffset;
    int iNetworkByteOrder;
    int iSecurityScheme;
    DWORD dwMessageSize;
    DWORD dwProviderReserved;
    CHAR   szProtocol[WSAPROTOCOL_LEN+1];
} WSAPROTOCOL_INFOA, FAR * LPWSAPROTOCOL_INFOA;
__attribute__((import_module("WS2_32.dll"), import_name("WSADuplicateSocketA"))) 
int
WSAAPI
WSADuplicateSocketA(
     SOCKET s,
     DWORD dwProcessId,
     LPWSAPROTOCOL_INFOA lpProtocolInfo
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSADuplicateSocketW"))) 
int
WSAAPI
WSADuplicateSocketW(
     SOCKET s,
     DWORD dwProcessId,
     LPWSAPROTOCOL_INFOW lpProtocolInfo
    );
#define FD_MAX_EVENTS    10
typedef struct _WSANETWORKEVENTS {
       int lNetworkEvents;
       int iErrorCode[FD_MAX_EVENTS];
} WSANETWORKEVENTS, FAR * LPWSANETWORKEVENTS;
__attribute__((import_module("WS2_32.dll"), import_name("WSAEnumNetworkEvents"))) 
int
WSAAPI
WSAEnumNetworkEvents(
     SOCKET s,
     WSAEVENT hEventObject,
     LPWSANETWORKEVENTS lpNetworkEvents
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAEnumProtocolsA"))) 
int
WSAAPI
WSAEnumProtocolsA(
     LPINT lpiProtocols,
     LPWSAPROTOCOL_INFOA lpProtocolBuffer,
     LPDWORD lpdwBufferLength
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAEnumProtocolsW"))) 
int
WSAAPI
WSAEnumProtocolsW(
     LPINT lpiProtocols,
     LPWSAPROTOCOL_INFOW lpProtocolBuffer,
     LPDWORD lpdwBufferLength
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAEventSelect"))) 
int
WSAAPI
WSAEventSelect(
     SOCKET s,
     WSAEVENT hEventObject,
     int lNetworkEvents
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAGetQOSByName"))) 

BOOL
WSAAPI
WSAGetQOSByName(
     SOCKET s,
     LPWSABUF lpQOSName,
     LPQOS lpQOS
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAHtonl"))) 
int
WSAAPI
WSAHtonl(
     IN SOCKET s,
     IN u_long hostlong,
     OUT u_long FAR * lpnetlong
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAHtons"))) 
int
WSAAPI
WSAHtons(
     IN SOCKET s,
     IN u_short hostshort,
     OUT u_short FAR * lpnetshort
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAJoinLeaf"))) 
SOCKET
WSAAPI
WSAJoinLeaf(
     SOCKET s,
     const struct sockaddr FAR * name,
     int namelen,
     LPWSABUF lpCallerData,
     LPWSABUF lpCalleeData,
     LPQOS lpSQOS,
     LPQOS lpGQOS,
     DWORD dwFlags
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSANtohl"))) 
int
WSAAPI
WSANtohl(
     SOCKET s,
     u_long netlong,
     u_long FAR * lphostlong
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSANtohs"))) 
int
WSAAPI
WSANtohs(
     SOCKET s,
     u_short netshort,
     u_short FAR * lphostshort
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSARecv"))) 
int
WSAAPI
WSARecv(
     SOCKET s,
      LPWSABUF lpBuffers,
     DWORD dwBufferCount,
     LPDWORD lpNumberOfBytesRecvd,
     LPDWORD lpFlags,
     LPWSAOVERLAPPED lpOverlapped,
     LPWSAOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSARecvDisconnect"))) 
int
WSAAPI
WSARecvDisconnect(
     SOCKET s,
      LPWSABUF lpInboundDisconnectData
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAResetEvent"))) 
BOOL
WSAAPI
WSAResetEvent(
     WSAEVENT hEvent
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSASend"))) 
int
WSAAPI
WSASend(
     SOCKET s,
     LPWSABUF lpBuffers,
     DWORD dwBufferCount,
     LPDWORD lpNumberOfBytesSent,
     DWORD dwFlags,
     LPWSAOVERLAPPED lpOverlapped,
     LPWSAOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine
    );
typedef struct _WSAMSG {
     LPSOCKADDR       name;               
    INT              namelen;            
    LPWSABUF         lpBuffers;          

    ULONG            dwBufferCount;      

    WSABUF           Control;            

    ULONG            dwFlags;            

} WSAMSG, *PWSAMSG, * FAR LPWSAMSG;
__attribute__((import_module("WS2_32.dll"), import_name("WSASendMsg"))) 
int
WSAAPI
WSASendMsg(
     SOCKET Handle,
     LPWSAMSG lpMsg,
     DWORD dwFlags,
     LPDWORD lpNumberOfBytesSent,
     LPWSAOVERLAPPED lpOverlapped,
     LPWSAOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSASendDisconnect"))) 
int
WSAAPI
WSASendDisconnect(
     SOCKET s,
     LPWSABUF lpOutboundDisconnectData
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSASendTo"))) 
int
WSAAPI
WSASendTo(
     SOCKET s,
     LPWSABUF lpBuffers,
     DWORD dwBufferCount,
     LPDWORD lpNumberOfBytesSent,
     DWORD dwFlags,
     const struct sockaddr FAR * lpTo,
     int iTolen,
     LPWSAOVERLAPPED lpOverlapped,
     LPWSAOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSASetEvent"))) 
BOOL
WSAAPI
WSASetEvent(
     WSAEVENT hEvent
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSASocketA"))) 

SOCKET
WSAAPI
WSASocketA(
     int af,
     int type,
     int protocol,
     LPWSAPROTOCOL_INFOA lpProtocolInfo,
     GROUP g,
     DWORD dwFlags
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAWaitForMultipleEvents"))) 
DWORD
WSAAPI
WSAWaitForMultipleEvents(
     DWORD cEvents,
     const WSAEVENT FAR * lphEvents,
     BOOL fWaitAll,
     DWORD dwTimeout,
     BOOL fAlertable
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAAddressToStringA"))) 
INT
WSAAPI
WSAAddressToStringA(
     LPSOCKADDR lpsaAddress,
         DWORD               dwAddressLength,
     LPWSAPROTOCOL_INFOA lpProtocolInfo,
     LPSTR lpszAddressString,
      LPDWORD             lpdwAddressStringLength
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAAddressToStringW"))) 
INT
WSAAPI
WSAAddressToStringW(
     LPSOCKADDR lpsaAddress,
         DWORD               dwAddressLength,
     LPWSAPROTOCOL_INFOW lpProtocolInfo,
     LPWSTR lpszAddressString,
      LPDWORD             lpdwAddressStringLength
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAStringToAddressA"))) 
INT
WSAAPI
WSAStringToAddressA(
        LPSTR               AddressString,
        INT                 AddressFamily,
     LPWSAPROTOCOL_INFOA lpProtocolInfo,
     LPSOCKADDR lpAddress,
     LPINT               lpAddressLength
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAStringToAddressW"))) 
INT
WSAAPI
WSAStringToAddressW(
        LPWSTR             AddressString,
        INT                AddressFamily,
     LPWSAPROTOCOL_INFOW lpProtocolInfo,
     LPSOCKADDR lpAddress,
     LPINT              lpAddressLength
    );
typedef enum _WSAEcomparator
{
    COMP_EQUAL = 0,
    COMP_NOTLESS
} WSAECOMPARATOR, *PWSAECOMPARATOR, *LPWSAECOMPARATOR;
typedef struct _WSAVersion
{
    DWORD           dwVersion;
    WSAECOMPARATOR  ecHow;
}WSAVERSION, *PWSAVERSION, *LPWSAVERSION;
typedef struct _AFPROTOCOLS {
    INT iAddressFamily;
    INT iProtocol;
} AFPROTOCOLS, *PAFPROTOCOLS, *LPAFPROTOCOLS;
typedef struct _CSADDR_INFO {
    SOCKET_ADDRESS LocalAddr ;
    SOCKET_ADDRESS RemoteAddr ;
    INT iSocketType ;
    INT iProtocol ;
} CSADDR_INFO, *PCSADDR_INFO, FAR * LPCSADDR_INFO ;
typedef struct _BLOB {
    ULONG cbSize ;
     BYTE *pBlobData ;
} BLOB, *LPBLOB ;
typedef struct  _WSAQuerySetA
{
    DWORD           dwSize;
    LPSTR           lpszServiceInstanceName;
    LPGUID          lpServiceClassId;
    LPWSAVERSION    lpVersion;
    LPSTR           lpszComment;
    DWORD           dwNameSpace;
    LPGUID          lpNSProviderId;
    LPSTR           lpszContext;
    DWORD           dwNumberOfProtocols;
     LPAFPROTOCOLS   lpafpProtocols;
    LPSTR           lpszQueryString;
    DWORD           dwNumberOfCsAddrs;
     LPCSADDR_INFO   lpcsaBuffer;
    DWORD           dwOutputFlags;
    LPBLOB          lpBlob;
} WSAQUERYSETA, *PWSAQUERYSETA, *LPWSAQUERYSETA;
__attribute__((import_module("WS2_32.dll"), import_name("WSALookupServiceBeginA"))) 
INT
WSAAPI
WSALookupServiceBeginA(
     LPWSAQUERYSETA lpqsRestrictions,
     DWORD          dwControlFlags,
     LPHANDLE       lphLookup
    );
typedef  struct _WSAQuerySetW
{
     DWORD           dwSize;
    LPWSTR          lpszServiceInstanceName;
    LPGUID          lpServiceClassId;
    LPWSAVERSION    lpVersion;
    LPWSTR          lpszComment;
    DWORD           dwNameSpace;
    LPGUID          lpNSProviderId;
    LPWSTR          lpszContext;
    DWORD           dwNumberOfProtocols;
     LPAFPROTOCOLS   lpafpProtocols;
    LPWSTR          lpszQueryString;
    DWORD           dwNumberOfCsAddrs;
     LPCSADDR_INFO   lpcsaBuffer;
    DWORD           dwOutputFlags;
    LPBLOB          lpBlob;
} WSAQUERYSETW, *PWSAQUERYSETW, *LPWSAQUERYSETW;
__attribute__((import_module("WS2_32.dll"), import_name("WSALookupServiceBeginW"))) 
INT
WSAAPI
WSALookupServiceBeginW(
     LPWSAQUERYSETW lpqsRestrictions,
     DWORD          dwControlFlags,
     LPHANDLE       lphLookup
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSALookupServiceNextA"))) 
INT
WSAAPI
WSALookupServiceNextA(
     HANDLE           hLookup,
     DWORD            dwControlFlags,
     LPDWORD       lpdwBufferLength,
     LPWSAQUERYSETA lpqsResults
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSALookupServiceNextW"))) 
INT
WSAAPI
WSALookupServiceNextW(
     HANDLE           hLookup,
     DWORD            dwControlFlags,
     LPDWORD       lpdwBufferLength,
     LPWSAQUERYSETW lpqsResults
    );
typedef enum _WSACOMPLETIONTYPE {
    NSP_NOTIFY_IMMEDIATELY = 0,
    NSP_NOTIFY_HWND,
    NSP_NOTIFY_EVENT,
    NSP_NOTIFY_PORT,
    NSP_NOTIFY_APC,
} WSACOMPLETIONTYPE, *PWSACOMPLETIONTYPE, FAR * LPWSACOMPLETIONTYPE;
typedef struct _WSACOMPLETION {
    WSACOMPLETIONTYPE Type;
    union {
        struct {
            HWND hWnd;
            UINT uMsg;
            WPARAM context;
        } WindowMessage;
        struct {
            LPWSAOVERLAPPED lpOverlapped;
        } Event;
        struct {
            LPWSAOVERLAPPED lpOverlapped;
            LPWSAOVERLAPPED_COMPLETION_ROUTINE lpfnCompletionProc;
        } Apc;
        struct {
            LPWSAOVERLAPPED lpOverlapped;
            HANDLE hPort;
            ULONG_PTR Key;
        } Port;
    } Parameters;
} WSACOMPLETION, *PWSACOMPLETION, FAR *LPWSACOMPLETION;
__attribute__((import_module("WS2_32.dll"), import_name("WSANSPIoctl"))) 
INT
WSAAPI
WSANSPIoctl(
     HANDLE           hLookup,
     DWORD            dwControlCode,
     LPVOID lpvInBuffer,
     DWORD            cbInBuffer,
     LPVOID lpvOutBuffer,
     DWORD            cbOutBuffer,
     LPDWORD        lpcbBytesReturned,
     LPWSACOMPLETION lpCompletion
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSALookupServiceEnd"))) 
INT
WSAAPI
WSALookupServiceEnd(
     HANDLE  hLookup
    );
typedef struct  _WSANSClassInfoA
{
    LPSTR   lpszName;
    DWORD   dwNameSpace;
    DWORD   dwValueType;
    DWORD   dwValueSize;
    LPVOID  lpValue;
}WSANSCLASSINFOA, *PWSANSCLASSINFOA, *LPWSANSCLASSINFOA;
typedef struct  _WSAServiceClassInfoA
{
    LPGUID              lpServiceClassId;
    LPSTR               lpszServiceClassName;
    DWORD               dwCount;
    LPWSANSCLASSINFOA   lpClassInfos;
}WSASERVICECLASSINFOA, *PWSASERVICECLASSINFOA, *LPWSASERVICECLASSINFOA;
__attribute__((import_module("WS2_32.dll"), import_name("WSAInstallServiceClassA"))) 
INT
WSAAPI
WSAInstallServiceClassA(
      LPWSASERVICECLASSINFOA   lpServiceClassInfo
    );
typedef struct _WSANSClassInfoW
{
    LPWSTR  lpszName;
    DWORD   dwNameSpace;
    DWORD   dwValueType;
    DWORD   dwValueSize;
    LPVOID  lpValue;
}WSANSCLASSINFOW, *PWSANSCLASSINFOW, *LPWSANSCLASSINFOW;
typedef struct _WSAServiceClassInfoW
{
    LPGUID              lpServiceClassId;
    LPWSTR              lpszServiceClassName;
    DWORD               dwCount;
    LPWSANSCLASSINFOW   lpClassInfos;
}WSASERVICECLASSINFOW, *PWSASERVICECLASSINFOW, *LPWSASERVICECLASSINFOW;
__attribute__((import_module("WS2_32.dll"), import_name("WSAInstallServiceClassW"))) 
INT
WSAAPI
WSAInstallServiceClassW(
      LPWSASERVICECLASSINFOW   lpServiceClassInfo
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSARemoveServiceClass"))) 
INT
WSAAPI
WSARemoveServiceClass(
      LPGUID  lpServiceClassId
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAGetServiceClassInfoA"))) 
INT
WSAAPI
WSAGetServiceClassInfoA(
      LPGUID  lpProviderId,
      LPGUID  lpServiceClassId,
     LPDWORD  lpdwBufSize,
     LPWSASERVICECLASSINFOA lpServiceClassInfo
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAGetServiceClassInfoW"))) 
INT
WSAAPI
WSAGetServiceClassInfoW(
      LPGUID  lpProviderId,
      LPGUID  lpServiceClassId,
     LPDWORD  lpdwBufSize,
     LPWSASERVICECLASSINFOW lpServiceClassInfo
    );
typedef struct  _WSANAMESPACE_INFOA {
    GUID                NSProviderId;
    DWORD               dwNameSpace;
    BOOL                fActive;
    DWORD               dwVersion;
    LPSTR               lpszIdentifier;
} WSANAMESPACE_INFOA, *PWSANAMESPACE_INFOA, *LPWSANAMESPACE_INFOA;
__attribute__((import_module("WS2_32.dll"), import_name("WSAEnumNameSpaceProvidersA"))) 
INT
WSAAPI
WSAEnumNameSpaceProvidersA(
     LPDWORD             lpdwBufferLength,
     LPWSANAMESPACE_INFOA lpnspBuffer
    );
typedef struct _WSANAMESPACE_INFOW {
    GUID                NSProviderId;
    DWORD               dwNameSpace;
    BOOL                fActive;
    DWORD               dwVersion;
    LPWSTR              lpszIdentifier;
} WSANAMESPACE_INFOW, *PWSANAMESPACE_INFOW, *LPWSANAMESPACE_INFOW;
__attribute__((import_module("WS2_32.dll"), import_name("WSAEnumNameSpaceProvidersW"))) 
INT
WSAAPI
WSAEnumNameSpaceProvidersW(
     LPDWORD             lpdwBufferLength,
     LPWSANAMESPACE_INFOW lpnspBuffer
    );
typedef struct  _WSANAMESPACE_INFOEXA {
    GUID                NSProviderId;
    DWORD               dwNameSpace;
    BOOL                fActive;
    DWORD               dwVersion;
    LPSTR               lpszIdentifier;
    BLOB                ProviderSpecific;
} WSANAMESPACE_INFOEXA, *PWSANAMESPACE_INFOEXA, *LPWSANAMESPACE_INFOEXA;
__attribute__((import_module("WS2_32.dll"), import_name("WSAEnumNameSpaceProvidersExA"))) 
INT
WSAAPI
WSAEnumNameSpaceProvidersExA(
     LPDWORD             lpdwBufferLength,
     LPWSANAMESPACE_INFOEXA lpnspBuffer
    );
typedef struct _WSANAMESPACE_INFOEXW {
    GUID                NSProviderId;
    DWORD               dwNameSpace;
    BOOL                fActive;
    DWORD               dwVersion;
    LPWSTR              lpszIdentifier;
    BLOB                ProviderSpecific;
} WSANAMESPACE_INFOEXW, *PWSANAMESPACE_INFOEXW, *LPWSANAMESPACE_INFOEXW;
__attribute__((import_module("WS2_32.dll"), import_name("WSAEnumNameSpaceProvidersExW"))) 
INT
WSAAPI
WSAEnumNameSpaceProvidersExW(
     LPDWORD             lpdwBufferLength,
     LPWSANAMESPACE_INFOEXW lpnspBuffer
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAGetServiceClassNameByClassIdA"))) 
 INT
WSAAPI
WSAGetServiceClassNameByClassIdA(
           LPGUID  lpServiceClassId,
     LPSTR lpszServiceClassName,
     LPDWORD lpdwBufferLength
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAGetServiceClassNameByClassIdW"))) 
 INT
WSAAPI
WSAGetServiceClassNameByClassIdW(
           LPGUID  lpServiceClassId,
     LPWSTR lpszServiceClassName,
     LPDWORD lpdwBufferLength
    );
typedef enum _WSAESETSERVICEOP
{
    RNRSERVICE_REGISTER=0,
    RNRSERVICE_DEREGISTER,
    RNRSERVICE_DELETE
} WSAESETSERVICEOP, *PWSAESETSERVICEOP, *LPWSAESETSERVICEOP;
__attribute__((import_module("WS2_32.dll"), import_name("WSASetServiceA"))) 
INT
WSAAPI
WSASetServiceA(
     LPWSAQUERYSETA lpqsRegInfo,
     WSAESETSERVICEOP essoperation,
     DWORD dwControlFlags
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSASetServiceW"))) 
INT
WSAAPI
WSASetServiceW(
     LPWSAQUERYSETW lpqsRegInfo,
     WSAESETSERVICEOP essoperation,
     DWORD dwControlFlags
    );
__attribute__((import_module("WS2_32.dll"), import_name("WSAProviderConfigChange"))) 
INT
WSAAPI
WSAProviderConfigChange(
     LPHANDLE lpNotificationHandle,
     LPWSAOVERLAPPED lpOverlapped,
     LPWSAOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine
    );
typedef struct pollfd {

    SOCKET  fd;
    SHORT   events;
    SHORT   revents;

} WSAPOLLFD, *PWSAPOLLFD, FAR *LPWSAPOLLFD;
__attribute__((import_module("WS2_32.dll"), import_name("WSAPoll"))) 
int
WSAAPI
WSAPoll(
     LPWSAPOLLFD fdArray,
     ULONG fds,
     INT timeout
    );
typedef struct SOCK_NOTIFY_REGISTRATION {
    SOCKET socket;
    PVOID completionKey;
    UINT16 eventFilter;
    UINT8 operation;
    UINT8 triggerFlags;
    DWORD registrationResult;
} SOCK_NOTIFY_REGISTRATION;
__attribute__((import_module("WS2_32.dll"), import_name("ProcessSocketNotifications"))) 
DWORD
WSAAPI
ProcessSocketNotifications(
     HANDLE completionPort,
     UINT32 registrationCount,
    
        SOCK_NOTIFY_REGISTRATION* registrationInfos,
     UINT32 timeoutMs,
     ULONG completionCount,
    
        OVERLAPPED_ENTRY* completionPortEntries,
     UINT32* receivedEntryCount
    );
typedef struct addrinfoW
{
    int                 ai_flags;       
    int                 ai_family;      
    int                 ai_socktype;    
    int                 ai_protocol;    
    size_t              ai_addrlen;     
    PWSTR               ai_canonname;   
     struct sockaddr *   ai_addr;        
    struct addrinfoW *  ai_next;        
}
ADDRINFOW, *PADDRINFOW;
__attribute__((import_module("WS2_32.dll"), import_name("GetAddrInfoW"))) 
INT
WSAAPI
GetAddrInfoW(
            PCWSTR              pNodeName,
            PCWSTR              pServiceName,
            const ADDRINFOW *   pHints,
            PADDRINFOW *        ppResult
    );
typedef struct  addrinfoexA
{
    int                 ai_flags;       
    int                 ai_family;      
    int                 ai_socktype;    
    int                 ai_protocol;    
    size_t              ai_addrlen;     
    char               *ai_canonname;   
    struct sockaddr    *ai_addr;        
    void               *ai_blob;
    size_t              ai_bloblen;
    LPGUID              ai_provider;
    struct addrinfoexA *ai_next;        
} ADDRINFOEXA, *PADDRINFOEXA, *LPADDRINFOEXA;
typedef
void
(CALLBACK * LPLOOKUPSERVICE_COMPLETION_ROUTINE)(
          DWORD    dwError,
          DWORD    dwBytes,
          LPWSAOVERLAPPED lpOverlapped
    );
__attribute__((import_module("WS2_32.dll"), import_name("GetAddrInfoExA"))) 
INT
WSAAPI
GetAddrInfoExA(
        PCSTR           pName,
        PCSTR           pServiceName,
            DWORD           dwNameSpace,
        LPGUID          lpNspId,
        const ADDRINFOEXA *hints,
        PADDRINFOEXA *  ppResult,
        struct timeval *timeout,
        LPOVERLAPPED    lpOverlapped,
        LPLOOKUPSERVICE_COMPLETION_ROUTINE  lpCompletionRoutine,
       LPHANDLE        lpNameHandle
    );
typedef struct addrinfoexW
{
    int                 ai_flags;       
    int                 ai_family;      
    int                 ai_socktype;    
    int                 ai_protocol;    
    size_t              ai_addrlen;     
    PWSTR               ai_canonname;   
     struct sockaddr    *ai_addr;        
     void               *ai_blob;
    size_t              ai_bloblen;
    LPGUID              ai_provider;
    struct addrinfoexW *ai_next;        
} ADDRINFOEXW, *PADDRINFOEXW, *LPADDRINFOEXW;
__attribute__((import_module("WS2_32.dll"), import_name("GetAddrInfoExW"))) 
INT
WSAAPI
GetAddrInfoExW(
        PCWSTR          pName,
        PCWSTR          pServiceName,
            DWORD           dwNameSpace,
        LPGUID          lpNspId,
        const ADDRINFOEXW *hints,
        PADDRINFOEXW *  ppResult,
        struct timeval *timeout,
        LPOVERLAPPED    lpOverlapped,
        LPLOOKUPSERVICE_COMPLETION_ROUTINE  lpCompletionRoutine,
       LPHANDLE        lpHandle
    );
__attribute__((import_module("WS2_32.dll"), import_name("GetAddrInfoExCancel"))) 
INT
WSAAPI
GetAddrInfoExCancel(
            LPHANDLE        lpHandle
    );
__attribute__((import_module("WS2_32.dll"), import_name("GetAddrInfoExOverlappedResult"))) 
INT
WSAAPI
GetAddrInfoExOverlappedResult(
            LPOVERLAPPED    lpOverlapped
    );
__attribute__((import_module("WS2_32.dll"), import_name("SetAddrInfoExA"))) 
INT
WSAAPI
SetAddrInfoExA(
            PCSTR           pName,
        PCSTR           pServiceName,
        SOCKET_ADDRESS *pAddresses,
            DWORD           dwAddressCount,
        LPBLOB          lpBlob,
            DWORD           dwFlags,
            DWORD           dwNameSpace,
        LPGUID          lpNspId,
        struct timeval *timeout,
        LPOVERLAPPED    lpOverlapped,
        LPLOOKUPSERVICE_COMPLETION_ROUTINE  lpCompletionRoutine,
       LPHANDLE        lpNameHandle
    );
__attribute__((import_module("WS2_32.dll"), import_name("SetAddrInfoExW"))) 
INT
WSAAPI
SetAddrInfoExW(
            PCWSTR          pName,
        PCWSTR          pServiceName,
        SOCKET_ADDRESS *pAddresses,
            DWORD           dwAddressCount,
        LPBLOB          lpBlob,
            DWORD           dwFlags,
            DWORD           dwNameSpace,
        LPGUID          lpNspId,
        struct timeval *timeout,
        LPOVERLAPPED    lpOverlapped,
        LPLOOKUPSERVICE_COMPLETION_ROUTINE  lpCompletionRoutine,
       LPHANDLE        lpNameHandle
    );
__attribute__((import_module("WS2_32.dll"), import_name("FreeAddrInfoW"))) 
VOID
WSAAPI
FreeAddrInfoW(
            PADDRINFOW      pAddrInfo
    );
__attribute__((import_module("WS2_32.dll"), import_name("FreeAddrInfoEx"))) 
void
WSAAPI
FreeAddrInfoEx(
      PADDRINFOEXA    pAddrInfoEx
    );
__attribute__((import_module("WS2_32.dll"), import_name("FreeAddrInfoExW"))) 
void
WSAAPI
FreeAddrInfoExW(
      PADDRINFOEXW    pAddrInfoEx
    );
typedef int socklen_t;
__attribute__((import_module("WS2_32.dll"), import_name("getnameinfo"))) 
INT
WSAAPI
getnameinfo(
        const SOCKADDR *    pSockaddr,
                                    socklen_t           SockaddrLength,
        PCHAR               pNodeBuffer,
                                    DWORD               NodeBufferSize,
     PCHAR               pServiceBuffer,
                                    DWORD               ServiceBufferSize,
                                    INT                 Flags
    );
__attribute__((import_module("WS2_32.dll"), import_name("GetNameInfoW"))) 
INT
WSAAPI
GetNameInfoW(
        const SOCKADDR *    pSockaddr,
                                    socklen_t           SockaddrLength,
        PWCHAR              pNodeBuffer,
                                    DWORD               NodeBufferSize,
     PWCHAR              pServiceBuffer,
                                    DWORD               ServiceBufferSize,
                                    INT                 Flags
    );
__attribute__((import_module("WS2_32.dll"), import_name("InetPtonW"))) INT
WSAAPI
InetPtonW(
                                          INT             Family,
                                          PCWSTR          pszAddrString,
    
    
                                              PVOID           pAddrBuf
    );
__attribute__((import_module("WS2_32.dll"), import_name("InetNtopW"))) PCWSTR
WSAAPI
InetNtopW(
                                    INT             Family,
                                    const VOID *    pAddr,
             PWSTR           pStringBuf,
                                    size_t          StringBufSize
    );
typedef enum {
    ScopeLevelInterface    = 1,
    ScopeLevelLink         = 2,
    ScopeLevelSubnet       = 3,
    ScopeLevelAdmin        = 4,
    ScopeLevelSite         = 5,
    ScopeLevelOrganization = 8,
    ScopeLevelGlobal       = 14,
    ScopeLevelCount        = 16
} SCOPE_LEVEL;
typedef SOCKADDR_IN6_LH *PSOCKADDR_IN6;
typedef struct _sockaddr_in6_pair
{
    PSOCKADDR_IN6 SourceAddress;
    PSOCKADDR_IN6 DestinationAddress;
} SOCKADDR_IN6_PAIR, *PSOCKADDR_IN6_PAIR;
typedef struct _WSAQuerySet2W
{
    DWORD           dwSize;
    LPWSTR          lpszServiceInstanceName;
    LPWSAVERSION    lpVersion;
    LPWSTR          lpszComment;
    DWORD           dwNameSpace;
    LPGUID          lpNSProviderId;
    LPWSTR          lpszContext;
    DWORD           dwNumberOfProtocols;
     LPAFPROTOCOLS   lpafpProtocols;
    LPWSTR          lpszQueryString;
    DWORD           dwNumberOfCsAddrs;
     LPCSADDR_INFO   lpcsaBuffer;
    DWORD           dwOutputFlags;
    LPBLOB          lpBlob;
} WSAQUERYSET2W, *PWSAQUERYSET2W, *LPWSAQUERYSET2W;
struct  netent {
        char    FAR * n_name;            
        char    FAR * FAR * n_aliases;   
        short   n_addrtype;              
        u_long  n_net;                   
};
struct sockproto {
        u_short sp_family;               
        u_short sp_protocol;             
};
typedef unsigned __int64 u_int64;
typedef WSAPROTOCOL_INFOA WSAPROTOCOL_INFO;
typedef LPWSAPROTOCOL_INFOA LPWSAPROTOCOL_INFO;
typedef WSAQUERYSETA WSAQUERYSET;
typedef PWSAQUERYSETA PWSAQUERYSET;
typedef LPWSAQUERYSETA LPWSAQUERYSET;
typedef struct  _WSAQuerySet2A
{
    DWORD           dwSize;
    LPSTR           lpszServiceInstanceName;
    LPWSAVERSION    lpVersion;
    LPSTR           lpszComment;
    DWORD           dwNameSpace;
    LPGUID          lpNSProviderId;
    LPSTR           lpszContext;
    DWORD           dwNumberOfProtocols;
    LPAFPROTOCOLS   lpafpProtocols;
    LPSTR           lpszQueryString;
    DWORD           dwNumberOfCsAddrs;
    LPCSADDR_INFO   lpcsaBuffer;
    DWORD           dwOutputFlags;
    LPBLOB          lpBlob;
} WSAQUERYSET2A, *PWSAQUERYSET2A, *LPWSAQUERYSET2A;
typedef WSAQUERYSET2A WSAQUERYSET2;
typedef PWSAQUERYSET2A PWSAQUERYSET2;
typedef LPWSAQUERYSET2A LPWSAQUERYSET2;
typedef WSANSCLASSINFOA WSANSCLASSINFO;
typedef PWSANSCLASSINFOA PWSANSCLASSINFO;
typedef LPWSANSCLASSINFOA LPWSANSCLASSINFO;
typedef WSASERVICECLASSINFOA WSASERVICECLASSINFO;
typedef PWSASERVICECLASSINFOA PWSASERVICECLASSINFO;
typedef LPWSASERVICECLASSINFOA LPWSASERVICECLASSINFO;
typedef WSANAMESPACE_INFOA WSANAMESPACE_INFO;
typedef PWSANAMESPACE_INFOA PWSANAMESPACE_INFO;
typedef LPWSANAMESPACE_INFOA LPWSANAMESPACE_INFO;
typedef WSANAMESPACE_INFOEXA WSANAMESPACE_INFOEX;
typedef PWSANAMESPACE_INFOEXA PWSANAMESPACE_INFOEX;
typedef LPWSANAMESPACE_INFOEXA LPWSANAMESPACE_INFOEX;
typedef struct sockaddr_in FAR *LPSOCKADDR_IN;
typedef struct linger LINGER;
typedef struct linger *PLINGER;
typedef struct linger FAR *LPLINGER;
typedef struct fd_set *PFD_SET;
typedef struct fd_set FAR *LPFD_SET;
typedef struct hostent HOSTENT;
typedef struct hostent *PHOSTENT;
typedef struct hostent FAR *LPHOSTENT;
typedef struct servent SERVENT;
typedef struct servent *PSERVENT;
typedef struct servent FAR *LPSERVENT;
typedef struct protoent PROTOENT;
typedef struct protoent *PPROTOENT;
typedef struct protoent FAR *LPPROTOENT;
typedef struct timeval TIMEVAL;
typedef struct timeval *PTIMEVAL;
typedef struct timeval FAR *LPTIMEVAL;
typedef ADDRINFOA       ADDRINFOT, *PADDRINFOT;
typedef ADDRINFOA       ADDRINFO, FAR * LPADDRINFO;
typedef ADDRINFOEXA     ADDRINFOEX, *PADDRINFOEX;
#define _SS_ALIGNSIZE (sizeof(__int64))
#define _SS_PAD1SIZE (_SS_ALIGNSIZE - sizeof(USHORT))
#define _SS_MAXSIZE 128
#define _SS_PAD2SIZE (_SS_MAXSIZE - (sizeof(USHORT) + _SS_PAD1SIZE + _SS_ALIGNSIZE))
typedef struct sockaddr_storage {
    ADDRESS_FAMILY ss_family;      

    CHAR __ss_pad1[_SS_PAD1SIZE];  
                                   
                                   
                                   
    __int64 __ss_align;            
    CHAR __ss_pad2[_SS_PAD2SIZE];  
                                   
                                   
                                   
} SOCKADDR_STORAGE_LH, *PSOCKADDR_STORAGE_LH, FAR *LPSOCKADDR_STORAGE_LH;
typedef struct sockaddr_storage_xp {
    short ss_family;               

    CHAR __ss_pad1[_SS_PAD1SIZE];  
                                   
                                   
                                   
    __int64 __ss_align;            
    CHAR __ss_pad2[_SS_PAD2SIZE];  
                                   
                                   
                                   
} SOCKADDR_STORAGE_XP, *PSOCKADDR_STORAGE_XP, FAR *LPSOCKADDR_STORAGE_XP;
typedef struct _SOCKET_PROCESSOR_AFFINITY {
    PROCESSOR_NUMBER Processor;
    USHORT NumaNodeId;
    USHORT Reserved;
} SOCKET_PROCESSOR_AFFINITY, *PSOCKET_PROCESSOR_AFFINITY;
typedef struct sockaddr_dl {
    ADDRESS_FAMILY sdl_family;
    UCHAR sdl_data[8];
    UCHAR sdl_zero[4];
} SOCKADDR_DL, *PSOCKADDR_DL;
typedef struct _WSACMSGHDR {
    SIZE_T      cmsg_len;
    INT         cmsg_level;
    INT         cmsg_type;
     
} WSACMSGHDR, *PWSACMSGHDR, FAR *LPWSACMSGHDR;
typedef struct addrinfoex2W
{
    int                  ai_flags;       
    int                  ai_family;      
    int                  ai_socktype;    
    int                  ai_protocol;    
    size_t               ai_addrlen;     
    PWSTR                ai_canonname;   
     struct sockaddr    *ai_addr;        
     void               *ai_blob;
    size_t               ai_bloblen;
    LPGUID               ai_provider;
    struct addrinfoex2W *ai_next;        
    int                  ai_version;
    PWSTR                ai_fqdn;
} ADDRINFOEX2W, *PADDRINFOEX2W, *LPADDRINFOEX2W;
typedef struct addrinfoex3
{
    int                  ai_flags;       
    int                  ai_family;      
    int                  ai_socktype;    
    int                  ai_protocol;    
    size_t               ai_addrlen;     
    PWSTR                ai_canonname;   
     struct sockaddr    *ai_addr;        
     void               *ai_blob;
    size_t               ai_bloblen;
    LPGUID                 ai_provider;
    struct addrinfoex3   *ai_next;        
    int                  ai_version;
    PWSTR                ai_fqdn;
    int                  ai_interfaceindex;
} ADDRINFOEX3, *PADDRINFOEX3, *LPADDRINFOEX3;
typedef struct addrinfoex4
{
    int                  ai_flags;       
    int                  ai_family;      
    int                  ai_socktype;    
    int                  ai_protocol;    
    size_t               ai_addrlen;     
    PWSTR                ai_canonname;   
     struct sockaddr    *ai_addr;        
     void               *ai_blob;
    size_t               ai_bloblen;
    GUID                 *ai_provider;
    struct addrinfoex4   *ai_next;        
    int                  ai_version;
    PWSTR                ai_fqdn;
    int                  ai_interfaceindex;
    HANDLE               ai_resolutionhandle;
} ADDRINFOEX4, *PADDRINFOEX4, *LPADDRINFOEX4;
typedef struct addrinfoex5
{
    int                  ai_flags;       
    int                  ai_family;      
    int                  ai_socktype;    
    int                  ai_protocol;    
    size_t               ai_addrlen;     
    PWSTR                ai_canonname;   
     struct sockaddr    *ai_addr;        
     void               *ai_blob;
    size_t               ai_bloblen;
    GUID                 *ai_provider;
    struct addrinfoex5   *ai_next;        
    int                  ai_version;
    PWSTR                ai_fqdn;
    int                  ai_interfaceindex;
    HANDLE               ai_resolutionhandle;
    unsigned int         ai_ttl;          
} ADDRINFOEX5, *PADDRINFOEX5, *LPADDRINFOEX5;
typedef struct addrinfo_dns_server
{
    unsigned int     ai_servertype;
    unsigned __int64 ai_flags;
    unsigned int     ai_addrlen;
     struct sockaddr *ai_addr;

    union
    {
        PWSTR ai_template;
        PWSTR ai_hostname;
    };
} ADDRINFO_DNS_SERVER;
typedef struct addrinfoex6
{
    int                  ai_flags;       
    int                  ai_family;      
    int                  ai_socktype;    
    int                  ai_protocol;    
    size_t               ai_addrlen;     
    PWSTR                ai_canonname;   
     struct sockaddr    *ai_addr;        
     void               *ai_blob;
    size_t               ai_bloblen;
    GUID                 *ai_provider;
    struct addrinfoex5   *ai_next;        
    int                  ai_version;
    PWSTR                ai_fqdn;
    int                  ai_interfaceindex;
    HANDLE               ai_resolutionhandle;
    unsigned int         ai_ttl;          
    unsigned int         ai_numservers;
    ADDRINFO_DNS_SERVER  *ai_servers;
    ULONG64              ai_responseflags;
} ADDRINFOEX6, *PADDRINFOEX6;
typedef struct addrinfoex7
{
    int                  ai_flags;       
    int                  ai_family;      
    int                  ai_socktype;    
    int                  ai_protocol;    
    size_t               ai_addrlen;     
    PWSTR                ai_canonname;   
     struct sockaddr    *ai_addr;        
     void               *ai_blob;
    size_t               ai_bloblen;
    GUID                 *ai_provider;
    struct addrinfoex7   *ai_next;        
    int                  ai_version;
    PWSTR                ai_fqdn;
    int                  ai_interfaceindex;
    HANDLE               ai_resolutionhandle;
    unsigned int         ai_ttl;          
    unsigned int         ai_numservers;
    ADDRINFO_DNS_SERVER  *ai_servers;
    ULONG64              ai_responseflags;
    ULONG64              ai_extraflags;   
} ADDRINFOEX7, *PADDRINFOEX7;
typedef SOCKADDR_STORAGE_LH SOCKADDR_STORAGE;
typedef SOCKADDR_STORAGE *PSOCKADDR_STORAGE, FAR *LPSOCKADDR_STORAGE;
typedef WSACMSGHDR CMSGHDR, *PCMSGHDR;
struct sockaddr_in6_old {
    SHORT sin6_family;          
    USHORT sin6_port;           
    ULONG sin6_flowinfo;        
    IN6_ADDR sin6_addr;         
};
typedef union sockaddr_gen {
    struct sockaddr Address;
    struct sockaddr_in AddressIn;
    struct sockaddr_in6_old AddressIn6;
} sockaddr_gen;
typedef struct _INTERFACE_INFO {
    ULONG iiFlags;              
    sockaddr_gen iiAddress;     
    sockaddr_gen iiBroadcastAddress; 
    sockaddr_gen iiNetmask;     
} INTERFACE_INFO, FAR *LPINTERFACE_INFO;
typedef struct _INTERFACE_INFO_EX {
    ULONG iiFlags;              
    SOCKET_ADDRESS iiAddress;   
    SOCKET_ADDRESS iiBroadcastAddress; 
    SOCKET_ADDRESS iiNetmask;   
} INTERFACE_INFO_EX, FAR *LPINTERFACE_INFO_EX;
typedef enum _PMTUD_STATE {
    IP_PMTUDISC_NOT_SET,
    IP_PMTUDISC_DO,
    IP_PMTUDISC_DONT,
    IP_PMTUDISC_PROBE,
    IP_PMTUDISC_MAX
} PMTUD_STATE, *PPMTUD_STATE;
typedef struct sockaddr_in6_w2ksp1 {
    short   sin6_family;         
    USHORT sin6_port;           
    ULONG  sin6_flowinfo;       
    struct in6_addr sin6_addr;   
    ULONG sin6_scope_id;        
} SOCKADDR_IN6_W2KSP1, *PSOCKADDR_IN6_W2KSP1, FAR *LPSOCKADDR_IN6_W2KSP1;
typedef enum {
    MCAST_INCLUDE = 0,
    MCAST_EXCLUDE
} MULTICAST_MODE_TYPE;
typedef struct ip_mreq {
    IN_ADDR imr_multiaddr;  
    IN_ADDR imr_interface;  
} IP_MREQ, *PIP_MREQ;
typedef struct ip_mreq_source {
    IN_ADDR imr_multiaddr;  
    IN_ADDR imr_sourceaddr; 
    IN_ADDR imr_interface;  
} IP_MREQ_SOURCE, *PIP_MREQ_SOURCE;
typedef struct ip_msfilter {
    IN_ADDR imsf_multiaddr;  
    IN_ADDR imsf_interface;  
    MULTICAST_MODE_TYPE imsf_fmode;        
    ULONG imsf_numsrc;       
    IN_ADDR imsf_slist[1];   
} IP_MSFILTER, *PIP_MSFILTER;
typedef struct ipv6_mreq {
    IN6_ADDR ipv6mr_multiaddr;  
    ULONG ipv6mr_interface;     
} IPV6_MREQ, *PIPV6_MREQ;
typedef struct group_req {
    ULONG gr_interface;         
    SOCKADDR_STORAGE gr_group;  
} GROUP_REQ, *PGROUP_REQ;
typedef struct group_source_req {
    ULONG gsr_interface;        
    SOCKADDR_STORAGE gsr_group; 
    SOCKADDR_STORAGE gsr_source; 
} GROUP_SOURCE_REQ, *PGROUP_SOURCE_REQ;
typedef struct group_filter {
    ULONG gf_interface;         
    SOCKADDR_STORAGE gf_group;  
    MULTICAST_MODE_TYPE gf_fmode; 
    ULONG gf_numsrc;            
    SOCKADDR_STORAGE gf_slist[1]; 
} GROUP_FILTER, *PGROUP_FILTER;
typedef struct in_pktinfo {
    IN_ADDR ipi_addr;     
    ULONG ipi_ifindex;    
} IN_PKTINFO, *PIN_PKTINFO;
typedef struct in6_pktinfo {
    IN6_ADDR ipi6_addr;    
    ULONG ipi6_ifindex;    
} IN6_PKTINFO, *PIN6_PKTINFO;
typedef struct in_pktinfo_ex {
    IN_PKTINFO pkt_info;
    SCOPE_ID scope_id;
} IN_PKTINFO_EX, *PIN_PKTINFO_EX;
typedef struct in6_pktinfo_ex {
    IN6_PKTINFO pkt_info;
    SCOPE_ID scope_id;
} IN6_PKTINFO_EX, *PIN6_PKTINFO_EX;
typedef struct in_recverr {
    IPPROTO protocol;   
    ULONG info;         
    UINT8 type;
    UINT8 code;
} IN_RECVERR, *PIN_RECVERR;
typedef struct icmp_error_info {
    SOCKADDR_INET srcaddress;
    IPPROTO protocol;
    UINT8 type;
    UINT8 code;
} ICMP_ERROR_INFO, *PICMP_ERROR_INFO;
typedef SOCKADDR_IN6_LH FAR *LPSOCKADDR_IN6;
typedef struct RIO_RQ_t *RIO_RQ, **PRIO_RQ;
typedef struct RIO_BUFFERID_t *RIO_BUFFERID, **PRIO_BUFFERID;
typedef struct _RIO_BUF {
    RIO_BUFFERID BufferId;
    ULONG Offset;
    ULONG Length;
} RIO_BUF, *PRIO_BUF;
typedef struct RIO_CQ_t *RIO_CQ, **PRIO_CQ;
typedef struct _RIORESULT {
    LONG Status;
    ULONG BytesTransferred;
    ULONGLONG SocketContext;
    ULONGLONG RequestContext;
} RIORESULT, *PRIORESULT;
#define _WINSOCK2API_
#define _WINSOCKAPI_
#define INCL_WINSOCK_API_TYPEDEFS 0
#define WINSOCK_VERSION MAKEWORD(2,2)
#define FD_CLR(fd, set) do {      u_int __i;      for (__i = 0; __i < ((fd_set FAR *)(set))->fd_count ; __i++) {          if (((fd_set FAR *)(set))->fd_array[__i] == fd) {              while (__i < ((fd_set FAR *)(set))->fd_count-1) {                  ((fd_set FAR *)(set))->fd_array[__i] =                      ((fd_set FAR *)(set))->fd_array[__i+1];                  __i++;              }              ((fd_set FAR *)(set))->fd_count--;              break;          }      }  } while(0)
#define timerisset(tvp)         ((tvp)->tv_sec || (tvp)->tv_usec)
#define timercmp(tvp, uvp, cmp)          ((tvp)->tv_sec cmp (uvp)->tv_sec ||           (tvp)->tv_sec == (uvp)->tv_sec && (tvp)->tv_usec cmp (uvp)->tv_usec)
#define timerclear(tvp)         (tvp)->tv_sec = (tvp)->tv_usec = 0
#define IOC_VOID        0x20000000
#define IOC_OUT         0x40000000
#define IOC_INOUT       (IOC_IN|IOC_OUT)
#define _IO(x,y)        (IOC_VOID|((x)<<8)|(y))
#define _IOR(x,y,t)     (IOC_OUT|(((long)sizeof(t)&IOCPARM_MASK)<<16)|((x)<<8)|(y))
#define FIONREAD    _IOR('f', 127, u_long)
#define FIOASYNC    _IOW('f', 125, u_long)
#define SIOCSHIWAT  _IOW('s',  0, u_long)
#define SIOCGHIWAT  _IOR('s',  1, u_long)
#define SIOCSLOWAT  _IOW('s',  2, u_long)
#define SIOCGLOWAT  _IOR('s',  3, u_long)
#define SIOCATMARK  _IOR('s',  7, u_long)
#define IPPORT_ECHO             7
#define IPPORT_DISCARD          9
#define IPPORT_SYSTAT           11
#define IPPORT_DAYTIME          13
#define IPPORT_NETSTAT          15
#define IPPORT_FTP              21
#define IPPORT_TELNET           23
#define IPPORT_SMTP             25
#define IPPORT_TIMESERVER       37
#define IPPORT_NAMESERVER       42
#define IPPORT_WHOIS            43
#define IPPORT_MTP              57
#define IPPORT_TFTP             69
#define IPPORT_RJE              77
#define IPPORT_FINGER           79
#define IPPORT_TTYLINK          87
#define IPPORT_SUPDUP           95
#define IPPORT_EXECSERVER       512
#define IPPORT_LOGINSERVER      513
#define IPPORT_CMDSERVER        514
#define IPPORT_EFSSERVER        520
#define IPPORT_BIFFUDP          512
#define IPPORT_WHOSERVER        513
#define IPPORT_ROUTESERVER      520
#define IPPORT_RESERVED         1024
#define IMPLINK_IP              155
#define IMPLINK_LOWEXPER        156
#define IMPLINK_HIGHEXPER       158
#define ADDR_ANY                INADDR_ANY
#define FROM_PROTOCOL_INFO (-1)
#define SOCK_RAW        3
#define SOCK_RDM        4
#define SOCK_SEQPACKET  5
#define SO_DEBUG        0x0001
#define SO_ACCEPTCONN   0x0002
#define SO_KEEPALIVE    0x0008
#define SO_DONTROUTE    0x0010
#define SO_BROADCAST    0x0020
#define SO_USELOOPBACK  0x0040
#define SO_OOBINLINE    0x0100
#define SO_DONTLINGER   (int)(~SO_LINGER)
#define SO_EXCLUSIVEADDRUSE ((int)(~SO_REUSEADDR))
#define SO_SNDBUF       0x1001
#define SO_SNDLOWAT     0x1003
#define SO_RCVLOWAT     0x1004
#define SO_TYPE         0x1008
#define SO_GROUP_ID       0x2001
#define SO_GROUP_PRIORITY 0x2002
#define SO_MAX_MSG_SIZE   0x2003
#define SO_PROTOCOL_INFOA 0x2004
#define SO_PROTOCOL_INFOW 0x2005
#define SO_PROTOCOL_INFO  SO_PROTOCOL_INFOA
#define PVD_CONFIG        0x3001
#define SO_CONDITIONAL_ACCEPT 0x3002
#define PF_UNSPEC       AF_UNSPEC
#define AF_UNIX         1
#define PF_UNIX         AF_UNIX
#define PF_INET         AF_INET
#define AF_IMPLINK      3
#define PF_IMPLINK      AF_IMPLINK
#define AF_PUP          4
#define PF_PUP          AF_PUP
#define AF_CHAOS        5
#define PF_CHAOS        AF_CHAOS
#define AF_NS           6
#define PF_NS           AF_NS
#define AF_IPX          AF_NS
#define PF_IPX          AF_IPX
#define AF_ISO          7
#define PF_ISO          AF_ISO
#define AF_OSI          AF_ISO
#define PF_OSI          AF_OSI
#define AF_ECMA         8
#define PF_ECMA         AF_ECMA
#define AF_DATAKIT      9
#define PF_DATAKIT      AF_DATAKIT
#define AF_CCITT        10
#define PF_CCITT        AF_CCITT
#define AF_SNA          11
#define PF_SNA          AF_SNA
#define AF_DECnet       12
#define PF_DECnet       AF_DECnet
#define AF_DLI          13
#define PF_DLI          AF_DLI
#define AF_LAT          14
#define PF_LAT          AF_LAT
#define AF_HYLINK       15
#define PF_HYLINK       AF_HYLINK
#define AF_APPLETALK    16
#define PF_APPLETALK    AF_APPLETALK
#define AF_VOICEVIEW    18
#define PF_VOICEVIEW    AF_VOICEVIEW
#define AF_FIREFOX      19
#define PF_FIREFOX      AF_FIREFOX
#define AF_UNKNOWN1     20
#define PF_UNKNOWN1     AF_UNKNOWN1
#define AF_BAN          21
#define PF_BAN          AF_BAN
#define AF_ATM          22
#define PF_ATM          AF_ATM
#define PF_INET6        AF_INET6
#define AF_BTH          32
#define PF_BTH          AF_BTH
#define AF_MAX          35
#define PF_MAX          AF_MAX
#define SOMAXCONN       0x7fffffff
#define SOMAXCONN_HINT(b) (-(b))
#define MSG_OOB         0x1
#define MSG_DONTROUTE   0x4
#define MSG_WAITALL     0x8
#define MSG_PUSH_IMMEDIATE 0x20
#define MSG_PARTIAL     0x8000
#define MSG_INTERRUPT   0x10
#define MSG_MAXIOVLEN   16
#define MAXGETHOSTSTRUCT        1024
#define FD_READ_BIT      0
#define FD_READ          (1 << FD_READ_BIT)
#define FD_WRITE_BIT     1
#define FD_WRITE         (1 << FD_WRITE_BIT)
#define FD_OOB_BIT       2
#define FD_OOB           (1 << FD_OOB_BIT)
#define FD_ACCEPT_BIT    3
#define FD_ACCEPT        (1 << FD_ACCEPT_BIT)
#define FD_CONNECT_BIT   4
#define FD_CONNECT       (1 << FD_CONNECT_BIT)
#define FD_CLOSE_BIT     5
#define FD_CLOSE         (1 << FD_CLOSE_BIT)
#define FD_QOS_BIT       6
#define FD_QOS           (1 << FD_QOS_BIT)
#define FD_GROUP_QOS_BIT 7
#define FD_GROUP_QOS     (1 << FD_GROUP_QOS_BIT)
#define FD_ROUTING_INTERFACE_CHANGE_BIT 8
#define FD_ROUTING_INTERFACE_CHANGE     (1 << FD_ROUTING_INTERFACE_CHANGE_BIT)
#define FD_ADDRESS_LIST_CHANGE_BIT 9
#define FD_ADDRESS_LIST_CHANGE     (1 << FD_ADDRESS_LIST_CHANGE_BIT)
#define FD_ALL_EVENTS    ((1 << FD_MAX_EVENTS) - 1)
#define WSAEINTR                (WSABASEERR+4)
#define WSAEBADF                (WSABASEERR+9)
#define WSAEACCES               (WSABASEERR+13)
#define WSAEFAULT               (WSABASEERR+14)
#define WSAEINVAL               (WSABASEERR+22)
#define WSAEMFILE               (WSABASEERR+24)
#define WSAEINPROGRESS          (WSABASEERR+36)
#define WSAEALREADY             (WSABASEERR+37)
#define WSAENOTSOCK             (WSABASEERR+38)
#define WSAEDESTADDRREQ         (WSABASEERR+39)
#define WSAEMSGSIZE             (WSABASEERR+40)
#define WSAEPROTOTYPE           (WSABASEERR+41)
#define WSAENOPROTOOPT          (WSABASEERR+42)
#define WSAEPROTONOSUPPORT      (WSABASEERR+43)
#define WSAESOCKTNOSUPPORT      (WSABASEERR+44)
#define WSAEOPNOTSUPP           (WSABASEERR+45)
#define WSAEPFNOSUPPORT         (WSABASEERR+46)
#define WSAEAFNOSUPPORT         (WSABASEERR+47)
#define WSAEADDRINUSE           (WSABASEERR+48)
#define WSAEADDRNOTAVAIL        (WSABASEERR+49)
#define WSAENETDOWN             (WSABASEERR+50)
#define WSAENETUNREACH          (WSABASEERR+51)
#define WSAENETRESET            (WSABASEERR+52)
#define WSAECONNABORTED         (WSABASEERR+53)
#define WSAECONNRESET           (WSABASEERR+54)
#define WSAENOBUFS              (WSABASEERR+55)
#define WSAEISCONN              (WSABASEERR+56)
#define WSAENOTCONN             (WSABASEERR+57)
#define WSAESHUTDOWN            (WSABASEERR+58)
#define WSAETOOMANYREFS         (WSABASEERR+59)
#define WSAELOOP                (WSABASEERR+62)
#define WSAENAMETOOLONG         (WSABASEERR+63)
#define WSAEHOSTDOWN            (WSABASEERR+64)
#define WSAEHOSTUNREACH         (WSABASEERR+65)
#define WSAENOTEMPTY            (WSABASEERR+66)
#define WSAEPROCLIM             (WSABASEERR+67)
#define WSAEUSERS               (WSABASEERR+68)
#define WSAEDQUOT               (WSABASEERR+69)
#define WSAESTALE               (WSABASEERR+70)
#define WSAEREMOTE              (WSABASEERR+71)
#define WSASYSNOTREADY          (WSABASEERR+91)
#define WSAVERNOTSUPPORTED      (WSABASEERR+92)
#define WSANOTINITIALISED       (WSABASEERR+93)
#define WSAEDISCON              (WSABASEERR+101)
#define WSAENOMORE              (WSABASEERR+102)
#define WSAECANCELLED           (WSABASEERR+103)
#define WSAEINVALIDPROCTABLE    (WSABASEERR+104)
#define WSAEINVALIDPROVIDER     (WSABASEERR+105)
#define WSAEPROVIDERFAILEDINIT  (WSABASEERR+106)
#define WSASYSCALLFAILURE       (WSABASEERR+107)
#define WSASERVICE_NOT_FOUND    (WSABASEERR+108)
#define WSATYPE_NOT_FOUND       (WSABASEERR+109)
#define WSA_E_NO_MORE           (WSABASEERR+110)
#define WSA_E_CANCELLED         (WSABASEERR+111)
#define WSAEREFUSED             (WSABASEERR+112)
#define WSAHOST_NOT_FOUND       (WSABASEERR+1001)
#define WSATRY_AGAIN            (WSABASEERR+1002)
#define WSANO_RECOVERY          (WSABASEERR+1003)
#define WSANO_DATA              (WSABASEERR+1004)
#define WSA_QOS_RECEIVERS               (WSABASEERR + 1005)
#define WSA_QOS_SENDERS                 (WSABASEERR + 1006)
#define WSA_QOS_NO_SENDERS              (WSABASEERR + 1007)
#define WSA_QOS_NO_RECEIVERS            (WSABASEERR + 1008)
#define WSA_QOS_REQUEST_CONFIRMED       (WSABASEERR + 1009)
#define WSA_QOS_ADMISSION_FAILURE       (WSABASEERR + 1010)
#define WSA_QOS_POLICY_FAILURE          (WSABASEERR + 1011)
#define WSA_QOS_BAD_STYLE               (WSABASEERR + 1012)
#define WSA_QOS_BAD_OBJECT              (WSABASEERR + 1013)
#define WSA_QOS_TRAFFIC_CTRL_ERROR      (WSABASEERR + 1014)
#define WSA_QOS_GENERIC_ERROR           (WSABASEERR + 1015)
#define WSA_QOS_ESERVICETYPE            (WSABASEERR + 1016)
#define WSA_QOS_EFLOWSPEC               (WSABASEERR + 1017)
#define WSA_QOS_EPROVSPECBUF            (WSABASEERR + 1018)
#define WSA_QOS_EFILTERSTYLE            (WSABASEERR + 1019)
#define WSA_QOS_EFILTERTYPE             (WSABASEERR + 1020)
#define WSA_QOS_EFILTERCOUNT            (WSABASEERR + 1021)
#define WSA_QOS_EOBJLENGTH              (WSABASEERR + 1022)
#define WSA_QOS_EFLOWCOUNT              (WSABASEERR + 1023)
#define WSA_QOS_EUNKOWNPSOBJ            (WSABASEERR + 1024)
#define WSA_QOS_EPOLICYOBJ              (WSABASEERR + 1025)
#define WSA_QOS_EFLOWDESC               (WSABASEERR + 1026)
#define WSA_QOS_EPSFLOWSPEC             (WSABASEERR + 1027)
#define WSA_QOS_EPSFILTERSPEC           (WSABASEERR + 1028)
#define WSA_QOS_ESDMODEOBJ              (WSABASEERR + 1029)
#define WSA_QOS_ESHAPERATEOBJ           (WSABASEERR + 1030)
#define WSA_QOS_RESERVED_PETYPE         (WSABASEERR + 1031)
#define h_errno         WSAGetLastError()
#define HOST_NOT_FOUND          WSAHOST_NOT_FOUND
#define TRY_AGAIN               WSATRY_AGAIN
#define NO_RECOVERY             WSANO_RECOVERY
#define NO_DATA                 WSANO_DATA
#define WSANO_ADDRESS           WSANO_DATA
#define NO_ADDRESS              WSANO_ADDRESS
#define LPWSAEVENT              LPHANDLE
#define WSAOVERLAPPED           OVERLAPPED
#define WSA_IO_INCOMPLETE       (ERROR_IO_INCOMPLETE)
#define WSA_INVALID_HANDLE      (ERROR_INVALID_HANDLE)
#define WSA_INVALID_PARAMETER   (ERROR_INVALID_PARAMETER)
#define WSA_NOT_ENOUGH_MEMORY   (ERROR_NOT_ENOUGH_MEMORY)
#define WSA_OPERATION_ABORTED   (ERROR_OPERATION_ABORTED)
#define WSA_INVALID_EVENT       ((WSAEVENT)NULL)
#define WSA_MAXIMUM_WAIT_EVENTS (MAXIMUM_WAIT_OBJECTS)
#define WSA_WAIT_FAILED         (WAIT_FAILED)
#define WSA_WAIT_EVENT_0        (WAIT_OBJECT_0)
#define WSA_WAIT_IO_COMPLETION  (WAIT_IO_COMPLETION)
#define WSA_WAIT_TIMEOUT        (WAIT_TIMEOUT)
#define WSA_INFINITE            (INFINITE)
#define CF_ACCEPT       0x0000
#define CF_REJECT       0x0001
#define CF_DEFER        0x0002
#define SD_RECEIVE      0x00
#define SD_SEND         0x01
#define SD_BOTH         0x02
#define SG_UNCONSTRAINED_GROUP   0x01
#define SG_CONSTRAINED_GROUP     0x02
#define BASE_PROTOCOL      1
#define LAYERED_PROTOCOL   0
#define PFL_MULTIPLE_PROTO_ENTRIES          0x00000001
#define PFL_RECOMMENDED_PROTO_ENTRY         0x00000002
#define PFL_HIDDEN                          0x00000004
#define PFL_MATCHES_PROTOCOL_ZERO           0x00000008
#define PFL_NETWORKDIRECT_PROVIDER          0x00000010
#define XP1_CONNECTIONLESS                  0x00000001
#define XP1_GUARANTEED_DELIVERY             0x00000002
#define XP1_GUARANTEED_ORDER                0x00000004
#define XP1_MESSAGE_ORIENTED                0x00000008
#define XP1_PSEUDO_STREAM                   0x00000010
#define XP1_GRACEFUL_CLOSE                  0x00000020
#define XP1_EXPEDITED_DATA                  0x00000040
#define XP1_CONNECT_DATA                    0x00000080
#define XP1_DISCONNECT_DATA                 0x00000100
#define XP1_SUPPORT_BROADCAST               0x00000200
#define XP1_SUPPORT_MULTIPOINT              0x00000400
#define XP1_MULTIPOINT_CONTROL_PLANE        0x00000800
#define XP1_MULTIPOINT_DATA_PLANE           0x00001000
#define XP1_QOS_SUPPORTED                   0x00002000
#define XP1_INTERRUPT                       0x00004000
#define XP1_UNI_SEND                        0x00008000
#define XP1_UNI_RECV                        0x00010000
#define XP1_IFS_HANDLES                     0x00020000
#define XP1_PARTIAL_MESSAGE                 0x00040000
#define XP1_SAN_SUPPORT_SDP                 0x00080000
#define BIGENDIAN                           0x0000
#define LITTLEENDIAN                        0x0001
#define SECURITY_PROTOCOL_NONE              0x0000
#define JL_SENDER_ONLY    0x01
#define JL_RECEIVER_ONLY  0x02
#define JL_BOTH           0x04
#define WSA_FLAG_MULTIPOINT_C_ROOT    0x02
#define WSA_FLAG_MULTIPOINT_C_LEAF    0x04
#define WSA_FLAG_MULTIPOINT_D_ROOT    0x08
#define WSA_FLAG_MULTIPOINT_D_LEAF    0x10
#define WSA_FLAG_ACCESS_SYSTEM_SECURITY 0x40
#define WSA_FLAG_NO_HANDLE_INHERIT    0x80
#define WSA_FLAG_REGISTERED_IO       0x100
#define IOC_WS2                       0x08000000
#define SIO_NSP_NOTIFY_CHANGE         _WSAIOW(IOC_WS2,25)
#define TH_NETDEV        0x00000001
#define TH_TAPI          0x00000002
#define _tagBLOB_DEFINED
#define _BLOB_DEFINED
#define _LPBLOB_DEFINED
#define SERVICE_MULTIPLE       (0x00000001)
#define NS_ALL                      (0)
#define NS_SAP                      (1)
#define NS_NDS                      (2)
#define NS_PEER_BROWSE              (3)
#define NS_SLP                      (5)
#define NS_DHCP                     (6)
#define NS_TCPIP_LOCAL              (10)
#define NS_TCPIP_HOSTS              (11)
#define NS_DNS                      (12)
#define NS_NETBT                    (13)
#define NS_WINS                     (14)
#define NS_NLA                      (15)
#define NS_BTH                      (16)
#define NS_NBP                      (20)
#define NS_MS                       (30)
#define NS_STDA                     (31)
#define NS_NTDS                     (32)
#define NS_EMAIL                    (37)
#define NS_PNRPNAME                 (38)
#define NS_PNRPCLOUD                (39)
#define NS_X500                     (40)
#define NS_NIS                      (41)
#define NS_NISPLUS                  (42)
#define NS_WRQ                      (50)
#define NS_NETDES                   (60)
#define NS_LOCALNAME                (19)
#define RES_UNUSED_1                (0x00000001)
#define RES_FLUSH_CACHE             (0x00000002)
#define RES_SERVICE                 (0x00000004)
#define SERVICE_TYPE_VALUE_IPXPORTA      "IpxSocket"
#define SERVICE_TYPE_VALUE_IPXPORTW     L"IpxSocket"
#define SERVICE_TYPE_VALUE_SAPIDA        "SapId"
#define SERVICE_TYPE_VALUE_SAPIDW       L"SapId"
#define SERVICE_TYPE_VALUE_TCPPORTA      "TcpPort"
#define SERVICE_TYPE_VALUE_TCPPORTW     L"TcpPort"
#define SERVICE_TYPE_VALUE_UDPPORTA      "UdpPort"
#define SERVICE_TYPE_VALUE_UDPPORTW     L"UdpPort"
#define SERVICE_TYPE_VALUE_OBJECTIDA     "ObjectId"
#define SERVICE_TYPE_VALUE_OBJECTIDW    L"ObjectId"
#define SERVICE_TYPE_VALUE_SAPID        SERVICE_TYPE_VALUE_SAPIDA
#define SERVICE_TYPE_VALUE_TCPPORT      SERVICE_TYPE_VALUE_TCPPORTA
#define SERVICE_TYPE_VALUE_UDPPORT      SERVICE_TYPE_VALUE_UDPPORTA
#define SERVICE_TYPE_VALUE_OBJECTID     SERVICE_TYPE_VALUE_OBJECTIDA
#define LUP_DEEP                     0x00000001
#define LUP_CONTAINERS               0x00000002
#define LUP_NOCONTAINERS             0x00000004
#define LUP_NEAREST                  0x00000008
#define LUP_RETURN_NAME              0x00000010
#define LUP_RETURN_TYPE              0x00000020
#define LUP_RETURN_VERSION           0x00000040
#define LUP_RETURN_COMMENT           0x00000080
#define LUP_RETURN_ADDR              0x00000100
#define LUP_RETURN_BLOB              0x00000200
#define LUP_RETURN_ALIASES           0x00000400
#define LUP_RETURN_QUERY_STRING      0x00000800
#define LUP_RETURN_ALL               0x00000FF0
#define LUP_RES_SERVICE              0x00008000
#define LUP_FLUSHCACHE               0x00001000
#define LUP_FLUSHPREVIOUS            0x00002000
#define LUP_NON_AUTHORITATIVE        0x00004000
#define LUP_SECURE                   0x00008000
#define LUP_RETURN_PREFERRED_NAMES   0x00010000
#define LUP_DNS_ONLY                 0x00020000
#define LUP_RETURN_RESPONSE_FLAGS    0x00040000
#define LUP_RESERVED_UNUSED          0x00080000
#define LUP_ADDRCONFIG               0x00100000
#define LUP_DUAL_ADDR                0x00200000
#define LUP_FILESERVER               0x00400000
#define LUP_DISABLE_IDN_ENCODING     0x00800000
#define LUP_API_ANSI                 0x01000000
#define LUP_EXTENDED_QUERYSET        0x02000000
#define LUP_SECURE_WITH_FALLBACK     0x04000000
#define LUP_EXCLUSIVE_CUSTOM_SERVERS 0x08000000
#define LUP_REQUIRE_SECURE           0x10000000
#define LUP_RETURN_TTL               0x20000000
#define LUP_FORCE_CLEAR_TEXT         0x40000000
#define LUP_RESOLUTION_HANDLE        0x80000000
#define RESULT_IS_ALIAS      0x0001
#define RESULT_IS_ADDED      0x0010
#define RESULT_IS_CHANGED    0x0020
#define RESULT_IS_DELETED    0x0040
#define POLLRDNORM  0x0100
#define POLLRDBAND  0x0200
#define POLLIN      (POLLRDNORM | POLLRDBAND)
#define POLLPRI     0x0400
#define POLLWRNORM  0x0010
#define POLLOUT     (POLLWRNORM)
#define POLLWRBAND  0x0020
#define POLLERR     0x0001
#define POLLHUP     0x0002
#define POLLNVAL    0x0004
#define _WS2_32_WINSOCK_SWAP_LONG(l)                             ( ( ((l) >> 24) & 0x000000FFL ) |                      ( ((l) >>  8) & 0x0000FF00L ) |                      ( ((l) <<  8) & 0x00FF0000L ) |                      ( ((l) << 24) & 0xFF000000L ) )
#define _WS2_32_WINSOCK_SWAP_LONGLONG(l)                         ( ( ((l) >> 56) & 0x00000000000000FFLL ) |                      ( ((l) >> 40) & 0x000000000000FF00LL ) |                      ( ((l) >> 24) & 0x0000000000FF0000LL ) |                      ( ((l) >>  8) & 0x00000000FF000000LL ) |                      ( ((l) <<  8) & 0x000000FF00000000LL ) |                      ( ((l) << 24) & 0x0000FF0000000000LL ) |                      ( ((l) << 40) & 0x00FF000000000000LL ) |                      ( ((l) << 56) & 0xFF00000000000000LL ) )
#define WSAConnectByName    WSAConnectByNameA
#define WSADuplicateSocket  WSADuplicateSocketA
#define WSAEnumProtocols  WSAEnumProtocolsA
#define WSASocket  WSASocketA
#define WSAAddressToString  WSAAddressToStringA
#define WSAStringToAddress  WSAStringToAddressA
#define WSALookupServiceBegin  WSALookupServiceBeginA
#define WSALookupServiceNext  WSALookupServiceNextA
#define WSAInstallServiceClass  WSAInstallServiceClassA
#define WSAGetServiceClassInfo  WSAGetServiceClassInfoA
#define WSAEnumNameSpaceProviders   WSAEnumNameSpaceProvidersA
#define WSAEnumNameSpaceProvidersEx WSAEnumNameSpaceProvidersExA
#define WSAGetServiceClassNameByClassId  WSAGetServiceClassNameByClassIdA
#define WSASetService  WSASetServiceA
#define SOCK_NOTIFY_REGISTER_EVENT_NONE     0x00
#define SOCK_NOTIFY_REGISTER_EVENT_IN       0x01
#define SOCK_NOTIFY_REGISTER_EVENT_OUT      0x02
#define SOCK_NOTIFY_REGISTER_EVENT_HANGUP   0x04
#define SOCK_NOTIFY_REGISTER_EVENTS_ALL      (SOCK_NOTIFY_REGISTER_EVENT_IN | SOCK_NOTIFY_REGISTER_EVENT_OUT | SOCK_NOTIFY_REGISTER_EVENT_HANGUP)
#define SOCK_NOTIFY_EVENT_IN        SOCK_NOTIFY_REGISTER_EVENT_IN
#define SOCK_NOTIFY_EVENT_OUT       SOCK_NOTIFY_REGISTER_EVENT_OUT
#define SOCK_NOTIFY_EVENT_HANGUP    SOCK_NOTIFY_REGISTER_EVENT_HANGUP
#define SOCK_NOTIFY_EVENT_ERR       0x40
#define SOCK_NOTIFY_EVENT_REMOVE    0x80
#define SOCK_NOTIFY_EVENTS_ALL      (SOCK_NOTIFY_REGISTER_EVENTS_ALL | SOCK_NOTIFY_EVENT_ERR | SOCK_NOTIFY_EVENT_REMOVE)
#define SOCK_NOTIFY_OP_NONE         0x00
#define SOCK_NOTIFY_OP_ENABLE       0x01
#define SOCK_NOTIFY_OP_DISABLE      0x02
#define SOCK_NOTIFY_OP_REMOVE       0x04
#define SOCK_NOTIFY_TRIGGER_ONESHOT    0x01
#define SOCK_NOTIFY_TRIGGER_PERSISTENT 0x02
#define SOCK_NOTIFY_TRIGGER_LEVEL      0x04
#define SOCK_NOTIFY_TRIGGER_EDGE       0x08
#define SOCK_NOTIFY_TRIGGER_ALL      (SOCK_NOTIFY_TRIGGER_ONESHOT | SOCK_NOTIFY_TRIGGER_PERSISTENT | SOCK_NOTIFY_TRIGGER_LEVEL | SOCK_NOTIFY_TRIGGER_EDGE)
#define WSAMAKEASYNCREPLY(buflen,error)     MAKELONG(buflen,error)
#define WSAMAKESELECTREPLY(event,error)     MAKELONG(event,error)
#define WSAGETASYNCBUFLEN(lParam)           LOWORD(lParam)
#define WSAGETASYNCERROR(lParam)            HIWORD(lParam)
#define WSAGETSELECTEVENT(lParam)           LOWORD(lParam)
#define WSAGETSELECTERROR(lParam)           HIWORD(lParam)
#define _WS2TCPIP_H_
#define UDP_NOCHECKSUM  1
#define UDP_CHECKSUM_COVERAGE   20
#define WS2TCPIP_INLINE __inline
#define EAI_AGAIN           WSATRY_AGAIN
#define EAI_BADFLAGS        WSAEINVAL
#define EAI_FAIL            WSANO_RECOVERY
#define EAI_FAMILY          WSAEAFNOSUPPORT
#define EAI_MEMORY          WSA_NOT_ENOUGH_MEMORY
#define EAI_NOSECURENAME    WSA_SECURE_HOST_NOT_FOUND
#define EAI_NONAME          WSAHOST_NOT_FOUND
#define EAI_SERVICE         WSATYPE_NOT_FOUND
#define EAI_SOCKTYPE        WSAESOCKTNOSUPPORT
#define EAI_IPSECPOLICY     WSA_IPSEC_NAME_POLICY_ERROR
#define EAI_NODATA      EAI_NONAME
#define GetAddrInfoA    getaddrinfo
#define GetAddrInfo     GetAddrInfoA
#define GetAddrInfoEx       GetAddrInfoExA
#define SetAddrInfoEx       SetAddrInfoExA
#define FreeAddrInfoA   freeaddrinfo
#define FreeAddrInfo    FreeAddrInfoA
#define FreeAddrInfoExA     FreeAddrInfoEx
#define GetNameInfoA    getnameinfo
#define GetNameInfo     GetNameInfoA
#define InetPtonA       inet_pton
#define InetPton        InetPtonA
#define InetNtop        InetNtopA
#define gai_strerror   gai_strerrorA
#define GAI_STRERROR_BUFFER_SIZE 1024
#define _WS2DEF_
#define WS2DEF_INLINE __inline
#define AF_NETBIOS      17
#define AF_CLUSTER      24
#define AF_12844        25
#define AF_IRDA         26
#define AF_NETDES       28
#define AF_TCNPROCESS   29
#define AF_TCNMESSAGE   30
#define AF_ICLFXBM      31
#define AF_LINK         33
#define AF_HYPERV       34
#define SOL_IP     (SOL_SOCKET-4)
#define SOL_IPV6   (SOL_SOCKET-5)
#define SO_BSP_STATE    0x1009
#define SO_PAUSE_ACCEPT 0x3003
#define SO_COMPARTMENT_ID 0x3004
#define SO_RANDOMIZE_PORT 0x3005
#define SO_PORT_SCALABILITY 0x3006
#define SO_REUSE_UNICASTPORT 0x3007
#define SO_REUSE_MULTICASTPORT 0x3008
#define SO_ORIGINAL_DST 0x300F
#define IP6T_SO_ORIGINAL_DST SO_ORIGINAL_DST
#define SO_RECEIVED_HOPLIMIT 0x3010
#define SO_RECEIVED_PROCESSOR 0x3011
#define WSK_SO_BASE  0x4000
#define SIZEOF_SOCKET_ADDRESS_LIST(AddressCount)      (FIELD_OFFSET(SOCKET_ADDRESS_LIST, Address) +       AddressCount * sizeof(SOCKET_ADDRESS))
#define IOC_UNIX                      0x00000000
#define IOC_PROTOCOL                  0x10000000
#define IOC_WSK                       (IOC_WS2|0x07000000)
#define _WSAIO(x,y)                   (IOC_VOID|(x)|(y))
#define _WSAIOR(x,y)                  (IOC_OUT|(x)|(y))
#define _WSAIORW(x,y)                 (IOC_INOUT|(x)|(y))
#define SIO_ASSOCIATE_HANDLE          _WSAIOW(IOC_WS2,1)
#define SIO_ENABLE_CIRCULAR_QUEUEING  _WSAIO(IOC_WS2,2)
#define SIO_FIND_ROUTE                _WSAIOR(IOC_WS2,3)
#define SIO_FLUSH                     _WSAIO(IOC_WS2,4)
#define SIO_GET_BROADCAST_ADDRESS     _WSAIOR(IOC_WS2,5)
#define SIO_GET_EXTENSION_FUNCTION_POINTER  _WSAIORW(IOC_WS2,6)
#define SIO_GET_QOS                   _WSAIORW(IOC_WS2,7)
#define SIO_GET_GROUP_QOS             _WSAIORW(IOC_WS2,8)
#define SIO_MULTIPOINT_LOOPBACK       _WSAIOW(IOC_WS2,9)
#define SIO_MULTICAST_SCOPE           _WSAIOW(IOC_WS2,10)
#define SIO_SET_QOS                   _WSAIOW(IOC_WS2,11)
#define SIO_SET_GROUP_QOS             _WSAIOW(IOC_WS2,12)
#define SIO_TRANSLATE_HANDLE          _WSAIORW(IOC_WS2,13)
#define SIO_ROUTING_INTERFACE_QUERY   _WSAIORW(IOC_WS2,20)
#define SIO_ROUTING_INTERFACE_CHANGE  _WSAIOW(IOC_WS2,21)
#define SIO_ADDRESS_LIST_QUERY        _WSAIOR(IOC_WS2,22)
#define SIO_ADDRESS_LIST_CHANGE       _WSAIO(IOC_WS2,23)
#define SIO_QUERY_TARGET_PNP_HANDLE   _WSAIOR(IOC_WS2,24)
#define SIO_QUERY_RSS_PROCESSOR_INFO  _WSAIOR(IOC_WS2,37)
#define SIO_ADDRESS_LIST_SORT         _WSAIORW(IOC_WS2,25)
#define SIO_RESERVED_1                _WSAIOW(IOC_WS2,26)
#define SIO_RESERVED_2                _WSAIOW(IOC_WS2,33)
#define SIO_GET_MULTIPLE_EXTENSION_FUNCTION_POINTER _WSAIORW(IOC_WS2,36)
#define IPPROTO_IP              0
#define IPPORT_TCPMUX           1
#define IPPORT_QOTD             17
#define IPPORT_MSP              18
#define IPPORT_CHARGEN          19
#define IPPORT_FTP_DATA         20
#define IPPORT_POP3             110
#define IPPORT_NTP              123
#define IPPORT_EPMAP            135
#define IPPORT_NETBIOS_NS       137
#define IPPORT_NETBIOS_DGM      138
#define IPPORT_NETBIOS_SSN      139
#define IPPORT_IMAP             143
#define IPPORT_SNMP             161
#define IPPORT_SNMP_TRAP        162
#define IPPORT_IMAP3            220
#define IPPORT_LDAP             389
#define IPPORT_HTTPS            443
#define IPPORT_MICROSOFT_DS     445
#define IPPORT_REGISTERED_MIN   IPPORT_RESERVED
#define IPPORT_REGISTERED_MAX   0xbfff
#define IPPORT_DYNAMIC_MIN      0xc000
#define IPPORT_DYNAMIC_MAX      0xffff
#define IN_CLASSA(i)            (((LONG)(i) & 0x80000000) == 0)
#define IN_CLASSA_NET           0xff000000
#define IN_CLASSA_NSHIFT        24
#define IN_CLASSA_HOST          0x00ffffff
#define IN_CLASSA_MAX           128
#define IN_CLASSB(i)            (((LONG)(i) & 0xc0000000) == 0x80000000)
#define IN_CLASSB_NET           0xffff0000
#define IN_CLASSB_NSHIFT        16
#define IN_CLASSB_HOST          0x0000ffff
#define IN_CLASSB_MAX           65536
#define IN_CLASSC(i)            (((LONG)(i) & 0xe0000000) == 0xc0000000)
#define IN_CLASSC_NET           0xffffff00
#define IN_CLASSC_NSHIFT        8
#define IN_CLASSC_HOST          0x000000ff
#define IN_CLASSD(i)            (((long)(i) & 0xf0000000) == 0xe0000000)
#define IN_CLASSD_NET           0xf0000000
#define IN_CLASSD_NSHIFT        28
#define IN_CLASSD_HOST          0x0fffffff
#define IN_MULTICAST(i)         IN_CLASSD(i)
#define INADDR_BROADCAST        (ULONG)0xffffffff
#define INADDR_NONE             0xffffffff
#define SCOPEID_UNSPECIFIED_INIT    { 0 }
#define WSA_CMSGHDR_ALIGN(length)                                        ( ((length) + TYPE_ALIGNMENT(WSACMSGHDR)-1) &                    (~(TYPE_ALIGNMENT(WSACMSGHDR)-1)) )
#define WSA_CMSGDATA_ALIGN(length)                                       ( ((length) + MAX_NATURAL_ALIGNMENT-1) &                         (~(MAX_NATURAL_ALIGNMENT-1)) )
#define CMSGHDR_ALIGN WSA_CMSGHDR_ALIGN
#define CMSGDATA_ALIGN WSA_CMSGDATA_ALIGN
#define WSA_CMSG_FIRSTHDR(msg)      ( ((msg)->Control.len >= sizeof(WSACMSGHDR))                     ? (LPWSACMSGHDR)(msg)->Control.buf                           : (LPWSACMSGHDR)NULL )
#define CMSG_FIRSTHDR WSA_CMSG_FIRSTHDR
#define WSA_CMSG_NXTHDR(msg, cmsg)                               ( ((cmsg) == NULL)                                               ? WSA_CMSG_FIRSTHDR(msg)                                     : ( ( ((PUCHAR)(cmsg) +                                                  WSA_CMSGHDR_ALIGN((cmsg)->cmsg_len) +                        sizeof(WSACMSGHDR) ) >                                   (PUCHAR)((msg)->Control.buf) +                                   (msg)->Control.len )                                 ? (LPWSACMSGHDR)NULL                                         : (LPWSACMSGHDR)((PUCHAR)(cmsg) +                                WSA_CMSGHDR_ALIGN((cmsg)->cmsg_len)) ) )
#define CMSG_NXTHDR WSA_CMSG_NXTHDR
#define WSA_CMSG_DATA(cmsg)                          ( (PUCHAR)(cmsg) + WSA_CMSGDATA_ALIGN(sizeof(WSACMSGHDR)) )
#define WSA_CMSG_SPACE(length)           (WSA_CMSGDATA_ALIGN(sizeof(WSACMSGHDR) + WSA_CMSGHDR_ALIGN(length)))
#define CMSG_SPACE WSA_CMSG_SPACE
#define WSA_CMSG_LEN(length)              (WSA_CMSGDATA_ALIGN(sizeof(WSACMSGHDR)) + length)
#define CMSG_LEN WSA_CMSG_LEN
#define MSG_TRUNC       0x0100
#define MSG_CTRUNC      0x0200
#define MSG_BCAST       0x0400
#define MSG_MCAST       0x0800
#define MSG_ERRQUEUE    0x1000
#define AI_PASSIVE                  0x00000001
#define AI_CANONNAME                0x00000002
#define AI_NUMERICSERV              0x00000008
#define AI_DNS_ONLY                 0x00000010
#define AI_FORCE_CLEAR_TEXT         0x00000020
#define AI_BYPASS_DNS_CACHE         0x00000040
#define AI_RETURN_TTL               0x00000080
#define AI_ALL                      0x00000100
#define AI_ADDRCONFIG               0x00000400
#define AI_V4MAPPED                 0x00000800
#define AI_NON_AUTHORITATIVE        0x00004000
#define AI_SECURE                   0x00008000
#define AI_RETURN_PREFERRED_NAMES   0x00010000
#define AI_FQDN                     0x00020000
#define AI_FILESERVER               0x00040000
#define AI_DISABLE_IDN_ENCODING     0x00080000
#define AI_SECURE_WITH_FALLBACK     0x00100000
#define AI_EXCLUSIVE_CUSTOM_SERVERS 0x00200000
#define AI_RETURN_RESPONSE_FLAGS    0x10000000
#define AI_REQUIRE_SECURE           0x20000000
#define AI_RESOLUTION_HANDLE        0x40000000
#define AI_EXTENDED                 0x80000000
#define ADDRINFOEX_VERSION_2    2
#define ADDRINFOEX_VERSION_3    3
#define ADDRINFOEX_VERSION_4    4
#define ADDRINFOEX_VERSION_5    5
#define ADDRINFOEX_VERSION_6    6
#define ADDRINFOEX_VERSION_7    7
#define AI_DNS_SERVER_TYPE_UDP 0x1
#define AI_DNS_SERVER_TYPE_DOH 0x2
#define AI_DNS_SERVER_TYPE_DOT 0x3
#define AI_DNS_SERVER_UDP_FALLBACK 0x1
#define AI_DNS_RESPONSE_SECURE   0x1
#define AI_DNS_RESPONSE_HOSTFILE 0x2
#define AI_EXTRA_DNSSEC_REQUIRED    0x0000000000000001
#define AI_EXTRA_UNTRUSTED_QUERY    0x0000000000000002
#define NI_NOFQDN       0x01
#define NI_NUMERICHOST  0x02
#define NI_NAMEREQD     0x04
#define NI_NUMERICSERV  0x08
#define NI_DGRAM        0x10
#define NI_MAXHOST      1025
#define NI_MAXSERV      32
#define _WS2IPDEF_
#define WS2IPDEF_ASSERT(exp) ((VOID) 0)
#define IFF_UP              0x00000001
#define IFF_BROADCAST       0x00000002
#define IFF_LOOPBACK        0x00000004
#define IFF_POINTTOPOINT    0x00000008
#define IFF_MULTICAST       0x00000010
#define IP_OPTIONS                 1
#define IP_HDRINCL                 2
#define IP_TOS                     3
#define IP_TTL                     4
#define IP_MULTICAST_IF            9
#define IP_MULTICAST_TTL          10
#define IP_MULTICAST_LOOP         11
#define IP_ADD_MEMBERSHIP         12
#define IP_DROP_MEMBERSHIP        13
#define IP_DONTFRAGMENT           14
#define IP_ADD_SOURCE_MEMBERSHIP  15
#define IP_DROP_SOURCE_MEMBERSHIP 16
#define IP_BLOCK_SOURCE           17
#define IP_UNBLOCK_SOURCE         18
#define IP_PKTINFO                19
#define IP_HOPLIMIT               21
#define IP_RECVTTL                21
#define IP_RECEIVE_BROADCAST      22
#define IP_RECVIF                 24
#define IP_RECVDSTADDR            25
#define IP_IFLIST                 28
#define IP_ADD_IFLIST             29
#define IP_DEL_IFLIST             30
#define IP_UNICAST_IF             31
#define IP_RTHDR                  32
#define IP_GET_IFLIST             33
#define IP_RECVRTHDR              38
#define IP_TCLASS                 39
#define IP_RECVTCLASS             40
#define IP_RECVTOS                40
#define IP_ORIGINAL_ARRIVAL_IF    47
#define IP_ECN                    50
#define IP_RECVECN                50
#define IP_PKTINFO_EX             51
#define IP_WFP_REDIRECT_RECORDS   60
#define IP_WFP_REDIRECT_CONTEXT   70
#define IP_MTU_DISCOVER           71
#define IP_MTU                    73
#define IP_NRT_INTERFACE          74
#define IP_RECVERR                75
#define IP_USER_MTU               76
#define IP_UNSPECIFIED_TYPE_OF_SERVICE -1
#define IP_UNSPECIFIED_USER_MTU MAXULONG
#define IPV6_ADDRESS_BITS RTL_BITS_OF(IN6_ADDR)
#define SS_PORT(ssp) (((PSOCKADDR_IN)(ssp))->sin_port)
#define IN6ADDR_ANY_INIT {{{ 0 }}}
#define IN6ADDR_LOOPBACK_INIT { 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1 }
#define IN6ADDR_ALLNODESONNODE_INIT {      0xff, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,      0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01  }
#define IN6ADDR_ALLNODESONLINK_INIT {      0xff, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,      0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01  }
#define IN6ADDR_ALLROUTERSONLINK_INIT {      0xff, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,      0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02  }
#define IN6ADDR_ALLMLDV2ROUTERSONLINK_INIT {      0xff, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,      0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x16  }
#define IN6ADDR_TEREDOINITIALLINKLOCALADDRESS_INIT {      0xfe, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,      0x00, 0x00, 0xff, 0xff, 0xff, 0xff, 0xff, 0xfe  }
#define IN6ADDR_TEREDOOLDLINKLOCALADDRESSXP_INIT {        0xfe, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,      0x00, 0x00,  'T',   'E',  'R',  'E',  'D',  'O'  }
#define IN6ADDR_TEREDOOLDLINKLOCALADDRESSVISTA_INIT {            0xfe, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,      0x00, 0x00, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff  }
#define IN6ADDR_LINKLOCALPREFIX_INIT { 0xfe, 0x80, }
#define IN6ADDR_MULTICASTPREFIX_INIT { 0xff, 0x00, }
#define IN6ADDR_SOLICITEDNODEMULTICASTPREFIX_INIT {      0xff, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,      0x00, 0x00, 0x00, 0x01, 0xff,  }
#define IN6ADDR_V4MAPPEDPREFIX_INIT {      0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,      0x00, 0x00, 0xff, 0xff,  }
#define IN6ADDR_6TO4PREFIX_INIT { 0x20, 0x02, }
#define IN6ADDR_TEREDOPREFIX_INIT { 0x20, 0x01, 0x00, 0x00, }
#define IN6ADDR_TEREDOPREFIX_INIT_OLD { 0x3f, 0xfe, 0x83, 0x1f, }
#define IN6ADDR_ULAPREFIX_INIT {0xfc }
#define IN6ADDR_SITELOCALPREFIX_INIT {0xfe, 0xc0 }
#define IN6ADDR_6BONETESTPREFIX_INIT { 0x3f, 0xfe }
#define IN6ADDR_LINKLOCALPREFIX_LENGTH 64
#define IN6ADDR_MULTICASTPREFIX_LENGTH 8
#define IN6ADDR_SOLICITEDNODEMULTICASTPREFIX_LENGTH 104
#define IN6ADDR_V4MAPPEDPREFIX_LENGTH 96
#define IN6ADDR_6TO4PREFIX_LENGTH 16
#define IN6ADDR_TEREDOPREFIX_LENGTH 32
#define IN6_ARE_ADDR_EQUAL IN6_ADDR_EQUAL
#define SIO_GET_INTERFACE_LIST     _IOR('t', 127, ULONG)
#define SIO_GET_INTERFACE_LIST_EX  _IOR('t', 126, ULONG)
#define SIO_SET_MULTICAST_FILTER   _IOW('t', 125, ULONG)
#define SIO_GET_MULTICAST_FILTER   _IOW('t', 124 | IOC_IN, ULONG)
#define SIOCSIPMSFILTER            SIO_SET_MULTICAST_FILTER
#define SIOCGIPMSFILTER            SIO_GET_MULTICAST_FILTER
#define SIOCSMSFILTER     _IOW('t', 126, ULONG)
#define SIOCGMSFILTER     _IOW('t', 127 | IOC_IN, ULONG)
#define IDEAL_SEND_BACKLOG_IOCTLS
#define SIO_IDEAL_SEND_BACKLOG_QUERY   _IOR('t', 123, ULONG)
#define SIO_IDEAL_SEND_BACKLOG_CHANGE   _IO('t', 122)
#define MCAST_JOIN_GROUP            41
#define MCAST_LEAVE_GROUP           42
#define MCAST_BLOCK_SOURCE          43
#define MCAST_UNBLOCK_SOURCE        44
#define MCAST_JOIN_SOURCE_GROUP     45
#define MCAST_LEAVE_SOURCE_GROUP    46
#define IP_MSFILTER_SIZE(NumSources)      (sizeof(IP_MSFILTER) - sizeof(IN_ADDR) + (NumSources) * sizeof(IN_ADDR))
#define IPV6_HOPOPTS           1
#define IPV6_HDRINCL           2
#define IPV6_UNICAST_HOPS      4
#define IPV6_MULTICAST_IF      9
#define IPV6_MULTICAST_HOPS   10
#define IPV6_MULTICAST_LOOP   11
#define IPV6_ADD_MEMBERSHIP   12
#define IPV6_JOIN_GROUP       IPV6_ADD_MEMBERSHIP
#define IPV6_DROP_MEMBERSHIP  13
#define IPV6_LEAVE_GROUP      IPV6_DROP_MEMBERSHIP
#define IPV6_DONTFRAG         14
#define IPV6_PKTINFO          19
#define IPV6_HOPLIMIT         21
#define IPV6_PROTECTION_LEVEL 23
#define IPV6_RECVIF           24
#define IPV6_RECVDSTADDR      25
#define IPV6_CHECKSUM         26
#define IPV6_V6ONLY           27
#define IPV6_IFLIST           28
#define IPV6_ADD_IFLIST       29
#define IPV6_DEL_IFLIST       30
#define IPV6_UNICAST_IF       31
#define IPV6_RTHDR            32
#define IPV6_GET_IFLIST       33
#define IPV6_RECVRTHDR        38
#define IPV6_TCLASS           39
#define IPV6_RECVTCLASS       40
#define IPV6_ECN              50
#define IPV6_RECVECN          50
#define IPV6_PKTINFO_EX       51
#define IPV6_WFP_REDIRECT_RECORDS   60
#define IPV6_WFP_REDIRECT_CONTEXT   70
#define IPV6_MTU_DISCOVER           71
#define IPV6_MTU                    72
#define IPV6_NRT_INTERFACE          74
#define IPV6_RECVERR                75
#define IPV6_USER_MTU               76
#define IP_UNSPECIFIED_HOP_LIMIT -1
#define IP_PROTECTION_LEVEL   IPV6_PROTECTION_LEVEL
#define PROTECTION_LEVEL_UNRESTRICTED   10
#define PROTECTION_LEVEL_EDGERESTRICTED 20
#define PROTECTION_LEVEL_RESTRICTED     30
#define PROTECTION_LEVEL_DEFAULT        ((UINT)-1)
#define GROUP_FILTER_SIZE(numsrc)     (sizeof(GROUP_FILTER) - sizeof(SOCKADDR_STORAGE)     + (numsrc) * sizeof(SOCKADDR_STORAGE))
#define TCP_OFFLOAD_NO_PREFERENCE	0
#define TCP_OFFLOAD_NOT_PREFERRED	1
#define TCP_OFFLOAD_PREFERRED		2
#define TCP_EXPEDITED_1122  	 0x0002
#define TCP_KEEPALIVE       	 3
#define TCP_MAXSEG          	 4
#define TCP_MAXRT           	 5
#define TCP_STDURG          	 6
#define TCP_NOURG           	 7
#define TCP_ATMARK          	 8
#define TCP_NOSYNRETRIES    	 9
#define TCP_TIMESTAMPS      	 10
#define TCP_OFFLOAD_PREFERENCE	 11
#define TCP_CONGESTION_ALGORITHM 12
#define TCP_DELAY_FIN_ACK        13
#define TCP_MAXRTMS              14
#define TCP_FASTOPEN             15
#define TCP_KEEPCNT              16
#define TCP_KEEPIDLE             TCP_KEEPALIVE
#define TCP_KEEPINTVL            17
#define TCP_FAIL_CONNECT_ON_ICMP_ERROR 18
#define TCP_ICMP_ERROR_INFO      19
#define UDP_SEND_MSG_SIZE           2
#define UDP_RECV_MAX_COALESCED_SIZE 3
#define UDP_COALESCED_INFO          3
#define in_addr6 in6_addr
#define _S6_un      u
#define _S6_u8      Byte
#define s6_addr     _S6_un._S6_u8
#define s6_bytes    u.Byte
#define s6_words    u.Word
#define FD_SET(fd, set) do {      u_int __i;      for (__i = 0; __i < ((fd_set FAR *)(set))->fd_count; __i++) {          if (((fd_set FAR *)(set))->fd_array[__i] == (fd)) {              break;          }      }      if (__i == ((fd_set FAR *)(set))->fd_count) {          if (((fd_set FAR *)(set))->fd_count < FD_SETSIZE) {              ((fd_set FAR *)(set))->fd_array[__i] = (fd);              ((fd_set FAR *)(set))->fd_count++;          }      }  } while(0)
#define FD_SET(fd, set) do {      u_int __i;      for (__i = 0; __i < ((fd_set FAR *)(set))->fd_count; __i++) {          if (((fd_set FAR *)(set))->fd_array[__i] == (fd)) {              break;          }      }      if (__i == ((fd_set FAR *)(set))->fd_count) {          if (((fd_set FAR *)(set))->fd_count < FD_SETSIZE) {              ((fd_set FAR *)(set))->fd_array[__i] = (fd);              ((fd_set FAR *)(set))->fd_count++;          }      }  } while(0)
#ifdef __cplusplus
}
#endif
#endif

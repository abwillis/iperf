/*
 * os2_addrinfo.h -- IPv4-only getaddrinfo()/freeaddrinfo()/gai_strerror()
 * replacement for OS/2 builds whose C library does not supply them.
 *
 * Implemented on top of gethostbyname()/getservbyname().  All public
 * names are remapped to iperf_os2_* so they cannot collide with any
 * partial declaration or library symbol.
 */
#ifndef __OS2_ADDRINFO_H
#define __OS2_ADDRINFO_H

#ifdef __OS2__

#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <netdb.h>

#define addrinfo        iperf_os2_addrinfo
#define getaddrinfo     iperf_os2_getaddrinfo
#define freeaddrinfo    iperf_os2_freeaddrinfo
#define gai_strerror    iperf_os2_gai_strerror

struct addrinfo {
    int              ai_flags;
    int              ai_family;
    int              ai_socktype;
    int              ai_protocol;
    socklen_t        ai_addrlen;
    char            *ai_canonname;
    struct sockaddr *ai_addr;
    struct addrinfo *ai_next;
};

#ifndef AI_PASSIVE
#define AI_PASSIVE      0x0001
#endif
#ifndef AI_CANONNAME
#define AI_CANONNAME    0x0002
#endif
#ifndef AI_NUMERICHOST
#define AI_NUMERICHOST  0x0004
#endif
#ifndef AI_NUMERICSERV
#define AI_NUMERICSERV  0x0008
#endif

#ifndef EAI_AGAIN
#define EAI_AGAIN       2
#endif
#ifndef EAI_BADFLAGS
#define EAI_BADFLAGS    3
#endif
#ifndef EAI_FAIL
#define EAI_FAIL        4
#endif
#ifndef EAI_FAMILY
#define EAI_FAMILY      5
#endif
#ifndef EAI_MEMORY
#define EAI_MEMORY      6
#endif
#ifndef EAI_NONAME
#define EAI_NONAME      8
#endif
#ifndef EAI_SERVICE
#define EAI_SERVICE     9
#endif
#ifndef EAI_SOCKTYPE
#define EAI_SOCKTYPE    10
#endif

int         getaddrinfo(const char *node, const char *service,
                        const struct addrinfo *hints, struct addrinfo **res);
void        freeaddrinfo(struct addrinfo *ai);
const char *gai_strerror(int ecode);

#endif /* __OS2__ */

#endif /* __OS2_ADDRINFO_H */

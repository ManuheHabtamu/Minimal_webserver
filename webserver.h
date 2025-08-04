#ifndef webserver_h
#define webserver_h
#include <stdio.h>
#include <stdint.h>
#include <winsock2.h>
struct webserver
{
    int domain;
    int protocol;
    int service;
    uint64_t interfaces;
    int port;
    int backlog;
    int sock;
    struct sockaddr_in address;

    void (*launch)(struct webserver* web_server);
};

struct webserver web_server(int domain, int protocol, int service, uint64_t interfaces, int port, int backlog,void(*launch)(struct webserver* ));


#endif
#include <stdio.h>
#include <stdlib.h>
#include "webserver.h"
struct webserver web_server(int domain, int protocol, int service, uint64_t interfaces, int port, int backlog,void(*launch)(struct webserver* server)){
    struct webserver server;
    server.domain = domain;
    server.protocol = protocol;
    server.service = service;
    server.interfaces = interfaces;
    server.port = port;
    server.backlog = backlog;   
    server.sock = socket(domain, protocol, service);
    server.address.sin_family = domain;
    server.address.sin_port = htons(port);
    server.address.sin_addr.s_addr = htonl(interfaces);
    
    if(server.sock==INVALID_SOCKET){
        perror("Failed to connect.....\n");
        exit(1);
    }
    if(bind(server.sock, (struct sockaddr *) & server.address, sizeof(server.address))<0){
            perror("Failed to bind socket......\n");
            exit(1);
    }
    if(listen(server.sock, server.backlog)<0){
        perror("Failed to listen.....\n");
    }
    server.launch= launch;
    return server;
};;
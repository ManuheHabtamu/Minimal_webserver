#include <stdio.h>
#include "webserver.h"
#include <string.h>
#include <winsock2.h>

void launch(struct webserver* web_server){
    char buffer[30000];
    printf("........Wait for connection......\n");
    int addresslength = sizeof(web_server->address); 
    int new_socket = accept(web_server->sock, (struct sockaddr *) &web_server->address,&addresslength);
    int bytes_received = recv(new_socket, buffer, sizeof(buffer) - 1, 0);
    if (bytes_received > 0) {
        buffer[bytes_received] = '\0';
        printf("%s\n", buffer);
    }
    char* hello = "HTTP/1.1 200 OK\r\nContent-Type: text/html\r\n\r\n<html><body><h1>Hello, NewWorld!<br><firsttime></h1></body></html>";
    send(new_socket, hello, strlen(hello),0);
    closesocket(new_socket);
}
int main(){
    WSADATA wsa;
    if (WSAStartup(MAKEWORD(2,2), &wsa) != 0) {
        printf("WSAStartup failed\n");
        return 1;
    }
    struct webserver server = web_server(AF_INET, SOCK_STREAM, 0 , INADDR_ANY, 8080, 10, launch);
    server.launch(&server);
    WSACleanup();
    
}






Minimal_Webserver

A minimal lightweight web server written in C using Winsock on Windows.  


This project demonstrates basic socket programming including socket creation, binding, listening, and accepting client connections.
    
  Features
  
- Simple and easy to understand  
- Built with pure C and Windows Sockets API (Winsock)  
- Suitable for learning basic network programming concepts on Windows

  Prerequisites

- Windows OS  
- GCC compiler with MinGW or similar environment supporting Winsock  
- Basic knowledge of C programming

  Building

Open a terminal in the project folder and run:
```sh
gcc test.c webserver.c -o test.exe -lws2_32
````

  Running
  
Run the compiled executable:

```sh
./test.exe
```
The server will start and wait for client connections.

  File Structure
  
* `test.c` — main entry point, starts the server
* `webserver.c` — implementation of the server functions
* `webserver.h` — header file with structs and function declarations

  Error Handling
The server uses Windows-specific error codes (via `WSAGetLastError()`) to provide helpful debug info.





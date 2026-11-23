#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>    
#include <sys/socket.h>
#include <sys/types.h>
#include <sys/errno.h>
#include <netdb.h>
#include <string.h>
#include <time.h>
/*
-The goal is to be able ask another server to send some files over to our server to read-
    REQUIRMENTS
        -Client
                CreateSocket->Connect()->Send()->Recieve()
        -Server
            Process Flow
                CreateSocket->Connect()->Bind()->Listen()->Accept()->Recv->Send
                I want an open socket that is waiting for a connection. Acccepts connection processes the connection

*/
#define PORT 3572 // Port users will be connecting to.
#define Backlog 2 //How many connections are allowed.

int main(){
//Socket struct
    struct sockaddr_storage their_addr;
    struct sockaddr_in addr;
    //Address
    addr.sin_addr.s_addr = INADDR_ANY;
    //Address type
    addr.sin_family = AF_INET;
    //port
    addr.sin_port = PORT;
    int SockFD;

    SockFD = socket(AF_INET, SOCK_STREAM, 0);

    //Binding Socket to IP and PORT
    if(bind(SockFD, (struct sockaddr *)&addr, sizeof(addr))!=0){ // Should Return 0 else -1
        perror("Binding: Line 43"); 
        exit(1);
    }
    //Listen on PORT for any oncoming request
    if(listen(SockFD, Backlog)!=0){
        perror("Listening: Line 45: %d"); // Should return 0 if everything went right
        exit(1);
    }
    printf("Socket is listening on port: %hu.\n", addr.sin_port);

    // Accepting User that messages the address and port after finishing Three-Way-Handshake
    socklen_t cli_len = sizeof(their_addr);
    int new_fd=accept(SockFD, (struct sockaddr *)&their_addr.ss_family, &cli_len);
    if(new_fd==-1){ // The success return value is a Non-Negative int
        perror("Accecpt: Line 56");
        close(SockFD);
        exit(1);
    } 
    printf("Connected");
    close(SockFD);
    exit(1);

    // When socket is connected this loop will keep the convo going.
    /*hile(new_fd > 0){
        printf("");
    }*/





    

    return 0;
}
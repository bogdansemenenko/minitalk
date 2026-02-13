#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>

//https://www.geeksforgeeks.org/c/signals-c-language/

void signalHandler(int sig){
    printf("Interrupt handled: %d", sig);
    
    // Optionally exit the program after handling
    exit(sig);
}


int main() {

    // Handle signal
    signal(SIGINT, signalHandler);
    while(1){
        write(1, "Hello World\n", 12);
        sleep(1);
    }
    // Automatically generate a signal
    raise(SIGINT);
    return 0;
}
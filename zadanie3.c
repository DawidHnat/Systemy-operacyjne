#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    FILE *f;

    f = fopen("test.txt", "w");
    fprintf(f, "(a) Wpis inicjalizujący od procesu nadrzędnego\n");
    fclose(f); 

    if (fork() == 0) {
        f = fopen("test.txt", "a");
        fprintf(f, "(b) Wpis przetwórczy od procesu podrzędnego\n");
        fclose(f);
        exit(0); 
    }

    wait(NULL); 
    f = fopen("test.txt", "a");
    fprintf(f, "(c) Wpis końcowy od procesu nadrzędnego\n");
        fclose(f);
        
    printf("Zawartość pliku:\n");
    system("cat test.txt");

    return 0;
}
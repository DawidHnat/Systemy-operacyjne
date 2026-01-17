#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(int argc, char *argv[]) {
    int N = atoi(argv[1]); 

    for (int i = 1; i <= N; i++) {
        if (fork() == 0) {
            printf("Potomek %d (PID: %d, Rodzic: %d)\n", i, getpid(), getppid());
            exit(i); 
        }
    }
    int status;
    for (int i = 1; i <= N; i++) {
        int pid_koniec = wait(&status);
        
        int kod = WEXITSTATUS(status);
        printf("Rodzic: Potomek %d zakończony z kodem %d\n", pid_koniec, kod);
    }

    return 0;
}
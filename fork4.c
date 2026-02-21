#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main(){
    pid_t pid;

    pid = fork();
    printf("Meu pid: %d\n", pid);
    if(pid == 0){ 
        execlp("/bin/ls", "ls", NULL);
    }
    else{ 
        wait(NULL);
        printf("Filho Completo");
    }
    return 0;
}
#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main(){
    pid_t pid;

    pid = fork();
    printf("Meu pid: %d\n", pid);
    if(pid == 0){ 
        execlp("/bin/python", "python", "write.py", NULL);
    }
    else{ 
        wait(NULL);
        execlp("/bin/ls", "ls", NULL);
    }
    return 0;
}
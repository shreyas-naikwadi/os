#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>

int main(){

    int pid;

    //Demonstrate Zombie Process
    pid = fork();

    if(pid == 0){
        printf("Child process is terminating \n");
        exit(0);

    }
    else if(pid > 0){

        printf("Parent process is sleeping.\n ");
        sleep(10);

        printf("parent process collected child status. \n");
        wait(NULL);
    }
    sleep(2);

    
    //Demonstrate Orphan process

   // Demonstrate Orphan Process
// Demonstrate Orphan Process
pid = fork();

if (pid == 0)
{
    printf("Child process is running.\n");
    printf("Child PID: %d\n", getpid());
    fflush(stdout);

    

    printf("Child is now an orphan process.\n");
    printf("New parent PID: %d\n", getppid());
    fflush(stdout);
}
else if (pid > 0)
{
    printf("Parent Process is terminating.\n");
    fflush(stdout);
    exit(0);
}
    return(0);





}

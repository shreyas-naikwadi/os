#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>
#include <string.h>

int main()
{
  int fd[2];
  char str[100];
  int count = 0;

  pipe(fd);

  int pid = fork();

  if(pid == 0){

    //child process
    close(fd[1]);
    read(fd[0],str,sizeof(str));

    for (i = 0 ; str[i] != "\0"){

         
            if(str[i]=='a' || str[i]=='e' || str[i]=='i' ||
               str[i]=='o' || str[i]=='u' || str[i]=='A' ||
               str[i]=='E' || str[i]=='I' || str[i]=='O' ||
               str[i]=='U')
            {
                count++;
            }
        
    }
    printf("number if vowel %d\n" , count);

  }
  close(fd[0]);

  else{
    //parent process 
    close(fd[0]);
    fgets(str,sizeof(str),stdin);

    write(fd[1],str,strlen(str) + 1);
    close(fd[1]);
    wait(NULL);
  }

  return 0;


}
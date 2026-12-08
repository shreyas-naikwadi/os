#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    int a[100], n, i, j, temp;
    pid_t pid;

    printf("enter the number of integer")
    scanf("%d", &n);

    printf("enter the number")
    for(i = 0; i < n ; i++)
    {
        scanf("%d", &a[i]);
    }

    //parent sorting interger

    for(i = 0; i < n -1 ; i++)
    {
        for(j = 0; j < n - 1 ; j++){

            if (a[j] > a[j+1]){
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    pid = fork();

    if(pid < 0){
        printf("Fork Creation Failed\n");

    }
    else if(pid == 0){
     printf("\nchild process\n")
     printf("Sorted integer: ");

     for(i = 0 ; i < n ; i++){
        printf("%d " , a[i]);
     }

     printf("\n");


    }
    else
    {
        //parents wait for child
        wait(NULL);
        printf("\nParent process completed\n");
    }
    
  return 0;
    


}


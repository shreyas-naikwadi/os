#include <stdio.h>
#include <pthread.h>

void *thread_creation(void *arg){

    for (int i = 0 ; i < 3; i++){
        print("hello this is thread msg");
    }
}

int main(){

    pthread_t t1;

    pthread_create(&t1 , NULL , thread_creation , NULL);
    pthread_join(t1,NULL);

    for(int i = 0 ; i < 3 ; i++){
        printf("hello this is msg from main");

    }

    return 0;
}
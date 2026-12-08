#include <stdio.h>
#include <pthread.h>

pthread_mutex_t lock;
int shared = 0 ;

void *thread1(void *arg){

    pthread_mutex_lock(&lock);
    shared = 100;
    printf("thread1 shares data %d\n", shared);

    pthread_mutex_unlock(&lock);

    return NULL;
}

void *thread2(void *arg){

    pthread_mutex_lock(&lock);
    printf("thread2 recieves data %d\n" , shared);
    pthread_mutex_unlock(&lock);

    return NULL;
}

int main(){

    pthread_t t1, t2;

    pthread_mutex_init(&lock , NULL);

    pthread_create(&t1 , NULL , thread1 , NULL);
    pthread_join(t1, NULL);

    pthread_create(&t2 , NULL , thread2 , NULL);
    pthread_join(t2, NULL);

    pthread_mutex_detroy(&lock , NULL);

    return 0;
    
}

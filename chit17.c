#include <stdio.h>
#include<pthread.h>
#include<semaphore.h>

sem_t  mutex;
int data = 0;

void *writer(void *arg){

    sem_wait(&mutex);
    data = 100;
    printf("writer write the data %d\n",data);
    sem_post(&mutex);

    return NULL;
}

void *reader(void *arg){

    sem_wait(&mutex);

    printf("reader reading the number %d\n",data);

    sem_post(&mutex);

    return NULL;
}

int main(){

    pthread_t r,w;
    sem_init(&mutex , 0 ,1);

    pthread_create(&w, NULL , writer , NULL);
    pthread_create(&r, NULL , reader , NULL);

    pthread_join(r , NULL);
    pthread_join(w, NULL);

    sem_destroy(&mutex);
    return 0;
}

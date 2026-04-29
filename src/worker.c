#include <stdio.h>
#include <pthread.h>
#include <unistd.h>
#include <stdlib.h>
#include "queue.h"

Queue q;
pthread_mutex_t lock;

void* worker(void *arg) {
    int id = *(int*)arg;

    while (1) {
        pthread_mutex_lock(&lock);

        Task *t = dequeue(&q);

        pthread_mutex_unlock(&lock);

        if (t) {
            printf("Worker %d processed task %d\n", id, t->id);
            free(t);
            sleep(1);
        } else {
            break;
        }
    }

    return NULL;
}

void start_workers(void) {
    pthread_t threads[3];
    int ids[3] = {1,2,3};

    init_queue(&q);
    pthread_mutex_init(&lock, NULL);

    for (int i = 1; i <= 8; i++)
        enqueue(&q, i);

    for (int i = 0; i < 3; i++)
        pthread_create(&threads[i], NULL, worker, &ids[i]);

    for (int i = 0; i < 3; i++)
        pthread_join(threads[i], NULL);

    pthread_mutex_destroy(&lock);
}
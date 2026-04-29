#include <stdlib.h>
#include "queue.h"

void init_queue(Queue *q) {
    q->front = NULL;
    q->rear = NULL;
}

void enqueue(Queue *q, int id) {
    Task *t = create_task(id);

    if (!q->rear) {
        q->front = q->rear = t;
        return;
    }

    q->rear->next = t;
    q->rear = t;
}

Task* dequeue(Queue *q) {
    if (!q->front)
        return NULL;

    Task *tmp = q->front;
    q->front = q->front->next;

    if (!q->front)
        q->rear = NULL;

    return tmp;
}
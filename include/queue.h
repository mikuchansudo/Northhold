#ifndef QUEUE_H
#define QUEUE_H

#include "task.h"

typedef struct {
    Task *front;
    Task *rear;
} Queue;

void init_queue(Queue *q);
void enqueue(Queue *q, int id);
Task* dequeue(Queue *q);

#endif
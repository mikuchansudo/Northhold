#ifndef TASK_H
#define TASK_H

typedef struct Task {
    int id;
    struct Task *next;
} Task;

Task* create_task(int id);

#endif
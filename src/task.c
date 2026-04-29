#include <stdlib.h>
#include "task.h"

Task* create_task(int id) {
    Task *t = malloc(sizeof(Task));
    t->id = id;
    t->next = NULL;
    return t;
}
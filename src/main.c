#include <stdio.h>
#include "utils.h"
#include "worker.h"

void menu(void);

int main() {
    int choice;

    while (1) {
        banner();
        menu();
        printf("Choice: ");
        scanf("%d", &choice);

        if (choice == 2)
            break;

        switch (choice) {
            case 1:
                start_workers();
                break;
            default:
                puts("Invalid choice.");
        }

        puts("");
    }

    return 0;
}
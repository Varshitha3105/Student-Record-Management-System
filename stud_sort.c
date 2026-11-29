#include <stdio.h>
#include <string.h>
#include "student.h"

void sort_students(Student *head)
{
    Student *p, *q;
    char choice, temp_name[50];
    int temp_roll;
    float temp_percentage;

    if (head == NULL || head->next == NULL) {
        printf("Not enough records to sort.\n");
        return;
    }

    printf("N - Sort by name\n");
    printf("P - Sort by percentage (highest first)\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {}

    if (choice != 'n' && choice != 'N' &&
        choice != 'p' && choice != 'P') {
        printf("Invalid choice.\n");
        return;
    }

    for (p = head; p != NULL; p = p->next) {
        for (q = p->next; q != NULL; q = q->next) {
            int swap = 0;

            if ((choice == 'n' || choice == 'N') &&
                strcmp(p->name, q->name) > 0)
                swap = 1;

            if ((choice == 'p' || choice == 'P') &&
                p->percentage < q->percentage)
                swap = 1;

            if (swap) {
                temp_roll = p->rollno;
                p->rollno = q->rollno;
                q->rollno = temp_roll;

                strcpy(temp_name, p->name);
                strcpy(p->name, q->name);
                strcpy(q->name, temp_name);

                temp_percentage = p->percentage;
                p->percentage = q->percentage;
                q->percentage = temp_percentage;
            }
        }
    }

    printf("Records sorted successfully.\n");
}

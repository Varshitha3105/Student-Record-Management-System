#include <stdio.h>
#include "student.h"

void reverse_students(Student **head)
{
    Student *prev = NULL;
    Student *current = *head;
    Student *next;

    if (current == NULL) {
        printf("No records available.\n");
        return;
    }

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    *head = prev;

    printf("List reversed successfully.\n");
}

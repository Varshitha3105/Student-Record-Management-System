#include <stdio.h>
#include "student.h"

void show_students(const Student *head)
{
    const Student *p = head;

    if (p == NULL) {
        printf("No student records available.\n");
        return;
    }

    printf("--------------------------------------------------\n");
    printf("%-10s %-25s %s\n",
           "Roll No.", "Name", "Percentage");
    printf("--------------------------------------------------\n");

    while (p != NULL) {
        printf("%-10d %-25s %.2f%%\n",
               p->rollno, p->name, p->percentage);

        p = p->next;
    }

    printf("--------------------------------------------------\n");
}

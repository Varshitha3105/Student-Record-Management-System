#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"

void add_student(Student **head)
{
    Student *p, *node;
    char name[50];
    float percentage;
    int roll = 1;

    printf("Enter student name: ");

    if (!fgets(name, sizeof(name), stdin))
        return;

    name[strcspn(name, "\n")] = '\0';

    if (name[0] == '\0') {
        printf("Name cannot be empty.\n");
        return;
    }

    printf("Enter percentage (0-100): ");

    if (scanf("%f", &percentage) != 1) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {}
        printf("Invalid percentage.\n");
        return;
    }

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {}

    if (percentage < 0 || percentage > 100) {
        printf("Percentage must be between 0 and 100.\n");
        return;
    }

    while (1) {
        int found = 0;

        for (p = *head; p != NULL; p = p->next) {
            if (p->rollno == roll) {
                found = 1;
                break;
            }
        }

        if (!found)
            break;

        roll++;
    }

    node = malloc(sizeof(Student));

    if (node == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }

    node->rollno = roll;
    strcpy(node->name, name);
    node->percentage = percentage;
    node->next = NULL;

    if (*head == NULL) {
        *head = node;
    } else {
        p = *head;

        while (p->next != NULL)
            p = p->next;

        p->next = node;
    }

    printf("Student added successfully. Roll number: %d\n",
           roll);
}

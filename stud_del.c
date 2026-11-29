#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "student.h"

static int read_roll(int *roll)
{
    if (scanf("%d", roll) != 1) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {}
        return 0;
    }

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {}

    return 1;
}

static void delete_by_roll(Student **head, int roll)
{
    Student *p = *head;
    Student *prev = NULL;

    while (p != NULL && p->rollno != roll) {
        prev = p;
        p = p->next;
    }

    if (p == NULL) {
        printf("Record not found.\n");
        return;
    }

    if (prev == NULL)
        *head = p->next;
    else
        prev->next = p->next;

    free(p);
    printf("Record deleted successfully.\n");
}

void delete_student(Student **head)
{
    char choice, name[50];
    int roll, found = 0;

    if (*head == NULL) {
        printf("No records available.\n");
        return;
    }

    printf("R - Delete by roll number\n");
    printf("N - Delete by name\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {}

    if (choice == 'R' || choice == 'r') {
        printf("Enter roll number: ");

        if (!read_roll(&roll)) {
            printf("Invalid roll number.\n");
            return;
        }

        delete_by_roll(head, roll);
    }
    else if (choice == 'N' || choice == 'n') {
        printf("Enter student name: ");

        if (!fgets(name, sizeof(name), stdin))
            return;

        name[strcspn(name, "\n")] = '\0';

        for (Student *p = *head; p != NULL; p = p->next) {
            if (strcmp(p->name, name) == 0) {
                printf("Roll: %d  Name: %s  Percentage: %.2f\n",
                       p->rollno, p->name, p->percentage);
                found++;
            }
        }

        if (found == 0) {
            printf("Student not found.\n");
            return;
        }

        printf("Enter roll number to delete: ");

        if (!read_roll(&roll)) {
            printf("Invalid roll number.\n");
            return;
        }

        Student *p = *head;

        while (p != NULL &&
               !(p->rollno == roll &&
                 strcmp(p->name, name) == 0))
            p = p->next;

        if (p == NULL) {
            printf("No matching record for that roll number.\n");
            return;
        }

        delete_by_roll(head, roll);
    }
    else {
        printf("Invalid choice.\n");
    }
}

void delete_all_students(Student **head)
{
    Student *p;
    int count = 0;

    while (*head != NULL) {
        p = *head;
        *head = (*head)->next;
        free(p);
        count++;
    }

    printf("%d record(s) deleted from memory.\n", count);
    printf("The saved file student.dat is unchanged.\n");
}

void free_students(Student **head)
{
    Student *p;

    while (*head != NULL) {
        p = *head;
        *head = (*head)->next;
        free(p);
    }
}

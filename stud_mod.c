#include <stdio.h>
#include <string.h>
#include "student.h"

void modify_student(Student *head)
{
    char choice, name[50], new_name[50];
    int roll, found = 0;
    float percentage, new_percentage;
    Student *p, *selected = NULL;

    if (head == NULL) {
        printf("No records available.\n");
        return;
    }

    printf("R - Search by roll number\n");
    printf("N - Search by name\n");
    printf("P - Search by percentage\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {}

    if (choice == 'R' || choice == 'r') {
        printf("Enter roll number: ");

        if (scanf("%d", &roll) != 1) {
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            printf("Invalid roll number.\n");
            return;
        }

        while ((ch = getchar()) != '\n' && ch != EOF) {}

        for (p = head; p != NULL; p = p->next) {
            if (p->rollno == roll) {
                selected = p;
                break;
            }
        }
    }
    else if (choice == 'N' || choice == 'n') {
        printf("Enter student name: ");

        if (!fgets(name, sizeof(name), stdin))
            return;

        name[strcspn(name, "\n")] = '\0';

        for (p = head; p != NULL; p = p->next) {
            if (strcmp(p->name, name) == 0) {
                printf("Roll: %d  Name: %s  Percentage: %.2f\n",
                       p->rollno, p->name, p->percentage);
                found++;
            }
        }

        if (!found) {
            printf("Student not found.\n");
            return;
        }

        printf("Enter roll number to modify: ");

        if (scanf("%d", &roll) != 1) {
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            printf("Invalid roll number.\n");
            return;
        }

        while ((ch = getchar()) != '\n' && ch != EOF) {}

        for (p = head; p != NULL; p = p->next) {
            if (p->rollno == roll &&
                strcmp(p->name, name) == 0) {
                selected = p;
                break;
            }
        }
    }
    else if (choice == 'P' || choice == 'p') {
        printf("Enter percentage to search: ");

        if (scanf("%f", &percentage) != 1) {
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            printf("Invalid percentage.\n");
            return;
        }

        while ((ch = getchar()) != '\n' && ch != EOF) {}

        for (p = head; p != NULL; p = p->next) {
            if (p->percentage == percentage) {
                printf("Roll: %d  Name: %s  Percentage: %.2f\n",
                       p->rollno, p->name, p->percentage);
                found++;
            }
        }

        if (!found) {
            printf("Record not found.\n");
            return;
        }

        printf("Enter roll number to modify: ");

        if (scanf("%d", &roll) != 1) {
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            printf("Invalid roll number.\n");
            return;
        }

        while ((ch = getchar()) != '\n' && ch != EOF) {}

        for (p = head; p != NULL; p = p->next) {
            if (p->rollno == roll &&
                p->percentage == percentage) {
                selected = p;
                break;
            }
        }
    }
    else {
        printf("Invalid choice.\n");
        return;
    }

    if (selected == NULL) {
        printf("Record not found.\n");
        return;
    }

    printf("Enter updated name: ");

    if (!fgets(new_name, sizeof(new_name), stdin))
        return;

    new_name[strcspn(new_name, "\n")] = '\0';

    if (new_name[0] == '\0') {
        printf("Name cannot be empty.\n");
        return;
    }

    printf("Enter updated percentage (0-100): ");

    if (scanf("%f", &new_percentage) != 1) {
        while ((ch = getchar()) != '\n' && ch != EOF) {}
        printf("Invalid percentage.\n");
        return;
    }

    while ((ch = getchar()) != '\n' && ch != EOF) {}

    if (new_percentage < 0 || new_percentage > 100) {
        printf("Percentage must be between 0 and 100.\n");
        return;
    }

    strcpy(selected->name, new_name);
    selected->percentage = new_percentage;

    printf("Record modified successfully.\n");
}

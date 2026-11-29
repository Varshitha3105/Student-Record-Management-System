#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"

int save_students(const Student *head)
{
    FILE *f = fopen("student.dat", "wb");

    if (f == NULL) {
        perror("student.dat");
        return 0;
    }

    while (head != NULL) {
        if (fwrite(&head->rollno, sizeof(head->rollno), 1, f) != 1 ||
            fwrite(head->name, sizeof(head->name), 1, f) != 1 ||
            fwrite(&head->percentage,
                   sizeof(head->percentage), 1, f) != 1) {
            fclose(f);
            return 0;
        }

        head = head->next;
    }

    if (fclose(f) != 0)
        return 0;

    printf("Records saved to student.dat.\n");
    return 1;
}

void load_students(Student **head)
{
    FILE *f = fopen("student.dat", "rb");
    Student *node, *tail = NULL;
    int roll;
    char name[50];
    float percentage;

    if (f == NULL)
        return;

    while (fread(&roll, sizeof(roll), 1, f) == 1) {
        if (fread(name, sizeof(name), 1, f) != 1 ||
            fread(&percentage, sizeof(percentage), 1, f) != 1) {
            printf("Warning: incomplete record in data file.\n");
            break;
        }

        name[49] = '\0';

        if (roll <= 0 || percentage < 0 || percentage > 100)
            continue;

        node = malloc(sizeof(Student));

        if (node == NULL) {
            printf("Memory allocation failed.\n");
            break;
        }

        node->rollno = roll;
        strcpy(node->name, name);
        node->percentage = percentage;
        node->next = NULL;

        if (*head == NULL)
            *head = node;
        else
            tail->next = node;

        tail = node;
    }

    fclose(f);
}

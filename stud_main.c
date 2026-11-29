#include <stdio.h>
#include <ctype.h>
#include "student.h"

int main(void)
{
    Student *head = NULL;
    char choice;

    load_students(&head);

    while (1) {
        printf("\n===== STUDENT RECORD MENU =====\n");
        printf("a/A : Add new record\n");
        printf("d/D : Delete a record\n");
        printf("s/S : Show the list\n");
        printf("m/M : Modify a record\n");
        printf("v/V : Save records\n");
        printf("e/E : Exit\n");
        printf("t/T : Sort the list\n");
        printf("l/L : Delete all records\n");
        printf("r/R : Reverse the list\n");
        printf("Enter your choice: ");

        if (scanf(" %c", &choice) != 1)
            break;

        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {}

        choice = (char)tolower((unsigned char)choice);

        switch (choice) {
            case 'a':
                add_student(&head);
                break;

            case 'd':
                delete_student(&head);
                break;

            case 's':
                show_students(head);
                break;

            case 'm':
                modify_student(head);
                break;

            case 'v':
                if (save_students(head))
                    printf("Records saved successfully.\n");
                else
                    printf("Error saving records.\n");
                break;

            case 't':
                sort_students(head);
                break;

            case 'l':
                delete_all_students(&head);
                break;

            case 'r':
                reverse_students(&head);
                break;

            case 'e': {
                char answer;

                printf("S - Save and exit\n");
                printf("E - Exit without saving\n");
                printf("Enter choice: ");

                if (scanf(" %c", &answer) != 1) {
                    free_students(&head);
                    return 0;
                }

                while ((ch = getchar()) != '\n' && ch != EOF) {}

                answer = (char)tolower((unsigned char)answer);

                if (answer == 's') {
                    if (!save_students(head)) {
                        printf("Save failed. Returning to menu.\n");
                        break;
                    }
                } else if (answer != 'e') {
                    printf("Invalid choice. Returning to menu.\n");
                    break;
                }

                free_students(&head);
                printf("Program terminated.\n");
                return 0;
            }

            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    free_students(&head);
    return 0;
}

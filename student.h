#ifndef STUDENT_H
#define STUDENT_H

typedef struct student {
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
} Student;

void add_student(Student **head);
void delete_student(Student **head);
void show_students(const Student *head);
void modify_student(Student *head);
int save_students(const Student *head);
void load_students(Student **head);
void delete_all_students(Student **head);
void sort_students(Student *head);
void reverse_students(Student **head);
void free_students(Student **head);

#endif

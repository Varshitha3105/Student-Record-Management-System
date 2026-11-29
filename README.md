Student Record Management System in C

Project Overview

The Student Record Management System is a menu-driven application developed using C programming. It manages student details using a Singly Linked List and supports operations such as adding, deleting, displaying, modifying, searching, sorting, reversing, and saving student records.

The project demonstrates dynamic memory allocation, pointers, structures, modular programming, and file handling in C.

Features

* Add Student: Dynamically creates a new student record with a unique roll number.
* Delete Student: Delete records using roll number or student name.
* Display Records: Displays all student details in a tabular format.
* Modify Student: Update student details by searching through roll number, name, or percentage.
* Search Records: Locate student records using different criteria.
* Sort Records: Sort students alphabetically by name or by percentage in descending order.
* Reverse List: Reverse the singly linked list by changing node pointers.
* Delete All Records: Deletes all student nodes and releases allocated memory.
* File Handling: Saves student records in student.dat and restores them when the application restarts.
* Exit Options: Save and exit or exit without saving.

Technologies Used

* Programming Language: C
* Data Structure: Singly Linked List
* Memory Management: malloc() and free()
* File Handling: File operations in C
* Concepts: Structures, Pointers, Functions, Dynamic Memory Allocation, Searching and Sorting
* Platform: Linux / Ubuntu
* Compiler: GCC


Working Principle

1. At startup, the application checks for student.dat and loads previously saved records if the file exists.
2. Student records are maintained using dynamically allocated nodes in a singly linked list.
3. The user interacts with the application through a menu-driven interface.
4. Each menu option invokes its corresponding function from the modular source files.
5. Student records can be modified, deleted, searched, sorted, and reversed.
6. Records can be saved to student.dat for future use.
7. Before termination, all dynamically allocated memory is released.


./student

Sample Menu

*** STUDENT RECORD MENU ***
a/A : Add new record
d/D : Delete a record
s/S : Show the list
m/M : Modify a record
v/V : Save records
e/E : Exit
t/T : Sort the list
l/L : Delete all records
r/R : Reverse the list
Enter your choice:

Concepts Demonstrated

* Singly Linked List Implementation
* Dynamic Memory Allocation and Deallocation
* Pointer Manipulation
* Structures and Modular Programming
* Searching and Sorting Algorithms
* File Handling and Data Persistence
* Memory Leak Prevention

Future Scope

* Add a graphical user interface.
* Implement student login and authentication.
* Add additional student details such as department and contact information.
* Generate student performance reports.
* Implement advanced search and filtering options.

Conclusion
This project provides practical experience in implementing a Student Record Management System using C. It strengthens understanding of linked lists, pointers, dynamic memory allocation, modular programming, and file handling while demonstrating how these concepts can be combined to develop a real-world record management application.
This project provides practical experience in implementing a Student Record Management System using C. It strengthens understanding of linked lists, pointers, dynamic memory allocation, modular programming, and file handling while demonstrating how these concepts can be combined to develop a real-world record management application.

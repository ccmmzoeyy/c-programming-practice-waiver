#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NAME_LENGTH 64

typedef struct Student {
    int id;
    char name[NAME_LENGTH];
    double grade;
    struct Student *next;
} Student;

static Student *create_student(int id, const char *name, double grade) {
    Student *student = malloc(sizeof(Student));
    if (student == NULL) {
        return NULL;
    }

    student->id = id;
    strncpy(student->name, name, NAME_LENGTH - 1);
    student->name[NAME_LENGTH - 1] = '\0';
    student->grade = grade;
    student->next = NULL;
    return student;
}

static void add_student(Student **head, int id, const char *name, double grade) {
    Student *student = create_student(id, name, grade);
    if (student == NULL) {
        puts("Memory allocation failed.");
        return;
    }

    student->next = *head;
    *head = student;
}

static Student *find_student(Student *head, int id) {
    for (Student *current = head; current != NULL; current = current->next) {
        if (current->id == id) {
            return current;
        }
    }

    return NULL;
}

static int remove_student(Student **head, int id) {
    Student *current = *head;
    Student *previous = NULL;

    while (current != NULL) {
        if (current->id == id) {
            if (previous == NULL) {
                *head = current->next;
            } else {
                previous->next = current->next;
            }
            free(current);
            return 1;
        }

        previous = current;
        current = current->next;
    }

    return 0;
}

static void print_students(Student *head) {
    if (head == NULL) {
        puts("No students recorded.");
        return;
    }

    puts("ID\tGrade\tName");
    for (Student *current = head; current != NULL; current = current->next) {
        printf("%d\t%.1f\t%s\n", current->id, current->grade, current->name);
    }
}

static void free_students(Student *head) {
    while (head != NULL) {
        Student *next = head->next;
        free(head);
        head = next;
    }
}

static void show_menu(void) {
    puts("\nStudent Information Manager");
    puts("1. Add student");
    puts("2. Find student");
    puts("3. Remove student");
    puts("4. List students");
    puts("0. Exit");
    printf("Choose an option: ");
}

int main(void) {
    Student *students = NULL;
    int choice = -1;

    while (choice != 0) {
        show_menu();
        if (scanf("%d", &choice) != 1) {
            puts("Invalid menu choice.");
            free_students(students);
            return 1;
        }

        if (choice == 1) {
            int id = 0;
            char name[NAME_LENGTH];
            double grade = 0.0;

            printf("Student ID: ");
            if (scanf("%d", &id) != 1) {
                puts("Invalid ID.");
                continue;
            }
            printf("Student name: ");
            if (scanf(" %63[^\n]", name) != 1) {
                puts("Invalid name.");
                continue;
            }
            printf("Grade: ");
            if (scanf("%lf", &grade) != 1) {
                puts("Invalid grade.");
                continue;
            }

            add_student(&students, id, name, grade);
        } else if (choice == 2) {
            int id = 0;
            printf("Student ID to find: ");
            if (scanf("%d", &id) != 1) {
                puts("Invalid ID.");
                continue;
            }

            Student *student = find_student(students, id);
            if (student == NULL) {
                puts("Student not found.");
            } else {
                printf("Found: %d %.1f %s\n", student->id, student->grade, student->name);
            }
        } else if (choice == 3) {
            int id = 0;
            printf("Student ID to remove: ");
            if (scanf("%d", &id) != 1) {
                puts("Invalid ID.");
                continue;
            }

            puts(remove_student(&students, id) ? "Student removed." : "Student not found.");
        } else if (choice == 4) {
            print_students(students);
        } else if (choice != 0) {
            puts("Unknown option.");
        }
    }

    free_students(students);
    return 0;
}

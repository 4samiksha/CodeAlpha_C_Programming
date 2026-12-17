#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student students[100];
    int count = 0;
    int choice, roll, found, i;

    do {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return 0;
        }

        switch (choice) {
            case 1:
                if (count >= 100) {
                    printf("Student limit reached.\n");
                    break;
                }

                printf("Enter roll number: ");
                scanf("%d", &students[count].roll);

                found = 0;
                for (i = 0; i < count; i++) {
                    if (students[i].roll == students[count].roll) {
                        found = 1;
                        break;
                    }
                }

                if (found) {
                    printf("Roll number already exists.\n");
                    break;
                }

                printf("Enter student name: ");
                scanf(" %49[^\n]", students[count].name);

                printf("Enter marks: ");
                scanf("%f", &students[count].marks);

                count++;
                printf("Student added successfully.\n");
                break;

            case 2:
                if (count == 0) {
                    printf("No student records available.\n");
                } else {
                    printf("\nStudent Records:\n");
                    for (i = 0; i < count; i++) {
                        printf("\nRoll Number: %d\n", students[i].roll);
                        printf("Name: %s\n", students[i].name);
                        printf("Marks: %.2f\n", students[i].marks);
                    }
                }
                break;

            case 3:
                printf("Enter roll number to search: ");
                scanf("%d", &roll);

                found = 0;
                for (i = 0; i < count; i++) {
                    if (students[i].roll == roll) {
                        printf("\nStudent Found!\n");
                        printf("Roll Number: %d\n", students[i].roll);
                        printf("Name: %s\n", students[i].name);
                        printf("Marks: %.2f\n", students[i].marks);
                        found = 1;
                        break;
                    }
                }

                if (!found) {
                    printf("Student not found.\n");
                }
                break;

            case 4:
                printf("Exiting Student Management System.\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }

    } while (choice != 4);

    return 0;
}
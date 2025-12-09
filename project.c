#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int roll;
    char name[30];
    int age;
};

void addStudent() {
    struct Student s;
    FILE *fp = fopen("students.txt", "a");

    printf("\nEnter Roll No: ");
    scanf("%d", &s.roll);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter Age: ");
    scanf("%d", &s.age);

    fprintf(fp, "%d %s %d\n", s.roll, s.name, s.age);
    fclose(fp);

    printf("\n✔ Student Added Successfully!\n");
}

void displayStudents() {
    struct Student s;
    FILE *fp = fopen("students.txt", "r");

    if (!fp) {
        printf("\nNo records found!\n");
        return;
    }

    printf("\n--- Student Records ---\n");
    printf("Roll\tName\tAge\n");

    while (fscanf(fp, "%d %s %d", &s.roll, s.name, &s.age) != EOF) {
        printf("%d\t%s\t%d\n", s.roll, s.name, s.age);
    }

    fclose(fp);
}

void searchStudent() {
    struct Student s;
    FILE *fp = fopen("students.txt", "r");
    int roll, found = 0;

    if (!fp) {
        printf("\nNo records found!\n");
        return;
    }

    printf("\nEnter Roll No to Search: ");
    scanf("%d", &roll);

    while (fscanf(fp, "%d %s %d", &s.roll, s.name, &s.age) != EOF) {
        if (s.roll == roll) {
            printf("\nRecord Found!\n");
            printf("Roll: %d\nName: %s\nAge: %d\n", s.roll, s.name, s.age);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nNo student found with this Roll Number!\n");

    fclose(fp);
}

void deleteStudent() {
    struct Student s;
    FILE *fp = fopen("students.txt", "r");
    FILE *temp = fopen("temp.txt", "w");

    int roll, found = 0;
    if (!fp) {
        printf("\nNo records found!\n");
        return;
    }

    printf("\nEnter Roll No to Delete: ");
    scanf("%d", &roll);

    while (fscanf(fp, "%d %s %d", &s.roll, s.name, &s.age) != EOF) {
        if (s.roll != roll) {
            fprintf(temp, "%d %s %d\n", s.roll, s.name, s.age);
        } else {
            found = 1;
        }
    }

    fclose(fp);
    fclose(temp);

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if (found)
        printf("\n✔ Record Deleted Successfully!\n");
    else
        printf("\n✖ No student found with this Roll Number!\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n===== Student Management System =====\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search Student\n");
        printf("4. Delete Student\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: deleteStudent(); break;
            case 5: exit(0);
            default: printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}
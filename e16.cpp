#include <stdio.h>
#include <stdlib.h>

struct Employee {
    int id;
    char name[30];
    float salary;
};

void addEmployee() {
    FILE *fp = fopen("employee.dat", "ab");
    struct Employee emp;

    if (fp == NULL) {
        printf("File error!\n");
        return;
    }

    printf("Enter Employee ID: ");
    scanf("%d", &emp.id);
    printf("Enter Name: ");
    scanf("%s", emp.name);
    printf("Enter Salary: ");
    scanf("%f", &emp.salary);

    fwrite(&emp, sizeof(emp), 1, fp);
    fclose(fp);

    printf("Record added successfully.\n");
}

void displayAll() {
    FILE *fp = fopen("employee.dat", "rb");
    struct Employee emp;

    if (fp == NULL) {
        printf("No records found.\n");
        return;
    }

    printf("\nEmployee Records:\n");
    while (fread(&emp, sizeof(emp), 1, fp)) {
        printf("ID: %d | Name: %s | Salary: %.2f\n",
               emp.id, emp.name, emp.salary);
    }

    fclose(fp);
}

void searchEmployee() {
    FILE *fp = fopen("employee.dat", "rb");
    struct Employee emp;
    int id, found = 0;

    if (fp == NULL) {
        printf("File not found.\n");
        return;
    }

    printf("Enter Employee ID to search: ");
    scanf("%d", &id);

    while (fread(&emp, sizeof(emp), 1, fp)) {
        if (emp.id == id) {
            printf("Record Found:\n");
            printf("ID: %d | Name: %s | Salary: %.2f\n",
                   emp.id, emp.name, emp.salary);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Record not found.\n");

    fclose(fp);
}

void modifySalary() {
    FILE *fp = fopen("employee.dat", "rb+");
    struct Employee emp;
    int id, found = 0;

    if (fp == NULL) {
        printf("File not found.\n");
        return;
    }

    printf("Enter Employee ID to modify salary: ");
    scanf("%d", &id);

    while (fread(&emp, sizeof(emp), 1, fp)) {
        if (emp.id == id) {
            printf("Current Salary: %.2f\n", emp.salary);
            printf("Enter New Salary: ");
            scanf("%f", &emp.salary);

            fseek(fp, -sizeof(emp), SEEK_CUR);
            fwrite(&emp, sizeof(emp), 1, fp);

            printf("Salary updated successfully.\n");
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Record not found.\n");

    fclose(fp);
}

int main() {
    int choice;

    while (1) {
        printf("\n--- Employee Random Access File ---\n");
        printf("1. Add Employee\n");
        printf("2. Display All\n");
        printf("3. Search Employee\n");
        printf("4. Modify Salary\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addEmployee(); break;
            case 2: displayAll(); break;
            case 3: searchEmployee(); break;
            case 4: modifySalary(); break;
            case 5: exit(0);
            default: printf("Invalid choice!\n");
        }
    }

    return 0;
}


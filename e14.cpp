#include <stdio.h>
#include <string.h>

#define MAX 50

char files[MAX][50];
int fileCount = 0;

void createFile() {
    if (fileCount >= MAX) {
        printf("Directory is full!\n");
        return;
    }

    char name[50];
    printf("Enter file name to create: ");
    scanf("%s", name);

    // Check if file already exists
    for (int i = 0; i < fileCount; i++) {
        if (strcmp(files[i], name) == 0) {
            printf("File already exists!\n");
            return;
        }
    }

    strcpy(files[fileCount], name);
    fileCount++;
    printf("File created successfully.\n");
}

void deleteFile() {
    char name[50];
    printf("Enter file name to delete: ");
    scanf("%s", name);

    for (int i = 0; i < fileCount; i++) {
        if (strcmp(files[i], name) == 0) {
            for (int j = i; j < fileCount - 1; j++) {
                strcpy(files[j], files[j + 1]);
            }
            fileCount--;
            printf("File deleted successfully.\n");
            return;
        }
    }

    printf("File not found!\n");
}

void searchFile() {
    char name[50];
    printf("Enter file name to search: ");
    scanf("%s", name);

    for (int i = 0; i < fileCount; i++) {
        if (strcmp(files[i], name) == 0) {
            printf("File found in directory.\n");
            return;
        }
    }

    printf("File not found!\n");
}

void listFiles() {
    if (fileCount == 0) {
        printf("Directory is empty.\n");
        return;
    }

    printf("Files in directory:\n");
    for (int i = 0; i < fileCount; i++) {
        printf("%d. %s\n", i + 1, files[i]);
    }
}

int main() {
    int choice;

    while (1) {
        printf("\n--- Single Level Directory ---\n");
        printf("1. Create File\n");
        printf("2. Delete File\n");
        printf("3. Search File\n");
        printf("4. List Files\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: createFile(); break;
            case 2: deleteFile(); break;
            case 3: searchFile(); break;
            case 4: listFiles(); break;
            case 5: return 0;
            default: printf("Invalid choice!\n");
        }
    }

    return 0;
}


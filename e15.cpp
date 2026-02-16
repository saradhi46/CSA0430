#include <stdio.h>
#include <string.h>

#define MAX_USERS 10
#define MAX_FILES 20

struct User {
    char username[50];
    char files[MAX_FILES][50];
    int fileCount;
};

struct User users[MAX_USERS];
int userCount = 0;

int findUser(char name[]) {
    for (int i = 0; i < userCount; i++) {
        if (strcmp(users[i].username, name) == 0)
            return i;
    }
    return -1;
}

void createUser() {
    if (userCount >= MAX_USERS) {
        printf("Maximum users reached!\n");
        return;
    }

    char name[50];
    printf("Enter username: ");
    scanf("%s", name);

    if (findUser(name) != -1) {
        printf("User already exists!\n");
        return;
    }

    strcpy(users[userCount].username, name);
    users[userCount].fileCount = 0;
    userCount++;

    printf("User created successfully.\n");
}

void createFile() {
    char uname[50], fname[50];

    printf("Enter username: ");
    scanf("%s", uname);

    int uIndex = findUser(uname);
    if (uIndex == -1) {
        printf("User not found!\n");
        return;
    }

    if (users[uIndex].fileCount >= MAX_FILES) {
        printf("User directory full!\n");
        return;
    }

    printf("Enter file name: ");
    scanf("%s", fname);

    // Check duplicate inside same user
    for (int i = 0; i < users[uIndex].fileCount; i++) {
        if (strcmp(users[uIndex].files[i], fname) == 0) {
            printf("File already exists under this user!\n");
            return;
        }
    }

    strcpy(users[uIndex].files[users[uIndex].fileCount], fname);
    users[uIndex].fileCount++;

    printf("File created successfully.\n");
}

void listFiles() {
    char uname[50];

    printf("Enter username: ");
    scanf("%s", uname);

    int uIndex = findUser(uname);
    if (uIndex == -1) {
        printf("User not found!\n");
        return;
    }

    if (users[uIndex].fileCount == 0) {
        printf("No files for this user.\n");
        return;
    }

    printf("Files of user %s:\n", uname);
    for (int i = 0; i < users[uIndex].fileCount; i++) {
        printf("%d. %s\n", i + 1, users[uIndex].files[i]);
    }
}

void searchFile() {
    char uname[50], fname[50];

    printf("Enter username: ");
    scanf("%s", uname);

    int uIndex = findUser(uname);
    if (uIndex == -1) {
        printf("User not found!\n");
        return;
    }

    printf("Enter file name to search: ");
    scanf("%s", fname);

    for (int i = 0; i < users[uIndex].fileCount; i++) {
        if (strcmp(users[uIndex].files[i], fname) == 0) {
            printf("File found under user %s.\n", uname);
            return;
        }
    }

    printf("File not found.\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- Two Level Directory ---\n");
        printf("1. Create User\n");
        printf("2. Create File\n");
        printf("3. List Files\n");
        printf("4. Search File\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: createUser(); break;
            case 2: createFile(); break;
            case 3: listFiles(); break;
            case 4: searchFile(); break;
            case 5: return 0;
            default: printf("Invalid choice!\n");
        }
    }

    return 0;
}


#include <stdio.h>
#include <windows.h>
#include <process.h>
#include <string.h>

void receiver() {
    HANDLE hMapFile;
    char *pBuf;

    hMapFile = OpenFileMapping(
        FILE_MAP_ALL_ACCESS,
        FALSE,
        "MyMessageQueue"
    );

    if (hMapFile == NULL) {
        printf("Receiver: Shared memory not found.\n");
        return;
    }

    pBuf = (char*) MapViewOfFile(
        hMapFile,
        FILE_MAP_ALL_ACCESS,
        0,
        0,
        1024
    );

    printf("\nReceiver Process\n");
    printf("Message received: %s\n", pBuf);

    UnmapViewOfFile(pBuf);
    CloseHandle(hMapFile);
}

int main(int argc, char *argv[]) {

    // If program is called with argument "child"
    if (argc > 1 && strcmp(argv[1], "child") == 0) {
        receiver();
        return 0;
    }

    HANDLE hMapFile;
    char *pBuf;

    // Create shared memory
    hMapFile = CreateFileMapping(
        INVALID_HANDLE_VALUE,
        NULL,
        PAGE_READWRITE,
        0,
        1024,
        "MyMessageQueue"
    );

    if (hMapFile == NULL) {
        printf("Parent: Shared memory creation failed.\n");
        return 1;
    }

    pBuf = (char*) MapViewOfFile(
        hMapFile,
        FILE_MAP_ALL_ACCESS,
        0,
        0,
        1024
    );

    if (pBuf == NULL) {
        printf("Parent: Mapping failed.\n");
        return 1;
    }

    printf("Parent Process\n");
    printf("Enter message: ");
    fgets(pBuf, 1024, stdin);

    // Launch same program as child
    _spawnl(_P_WAIT, argv[0], argv[0], "child", NULL);

    UnmapViewOfFile(pBuf);
    CloseHandle(hMapFile);

    return 0;
}


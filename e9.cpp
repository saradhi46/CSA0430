#include <stdio.h>
#include <windows.h>

int main() {
    HANDLE hMapFile;
    char *pBuf;

    // Create shared memory
    hMapFile = CreateFileMapping(
        INVALID_HANDLE_VALUE,
        NULL,
        PAGE_READWRITE,
        0,
        1024,
        "MySharedMemory"
    );

    if (hMapFile == NULL) {
        printf("Could not create file mapping\n");
        return 1;
    }

    // Attach to shared memory
    pBuf = (char *) MapViewOfFile(
        hMapFile,
        FILE_MAP_ALL_ACCESS,
        0,
        0,
        1024
    );

    if (pBuf == NULL) {
        printf("Could not map view of file\n");
        CloseHandle(hMapFile);
        return 1;
    }

    // Input from user
    printf("Enter a message: ");
    gets(pBuf);

    printf("Message written to shared memory: %s\n", pBuf);

    // Cleanup
    UnmapViewOfFile(pBuf);
    CloseHandle(hMapFile);

    return 0;
}


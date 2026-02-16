#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd = open("file.txt", O_CREAT|O_WRONLY, 0644);
    write(fd,"Hello OS",8);
    close(fd);
    printf("File Created and Written\n");
    return 0;
}

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>

int main() {
    int fd = open("file.txt",O_RDONLY);
    lseek(fd,2,SEEK_SET);

    struct stat st;
    stat("file.txt",&st);

    printf("File Size: %ld\n",st.st_size);
    close(fd);
    return 0;
}

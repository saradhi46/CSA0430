#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() 
{
    int s, d;
    char c;

    s = open("source.txt", O_RDONLY);
    d = open("destination.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);

    while (read(s, &c, 1) > 0)
        write(d, &c, 1);

    close(s);
    close(d);

    printf("File copied successfully\n");
    return 0;
}

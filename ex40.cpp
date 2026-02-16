#include <stdio.h>
#include <sys/stat.h>

int main() {
    FILE *fp = fopen("perm.txt", "w");
    fclose(fp);

    chmod("perm.txt", 0777);

    printf("Permissions changed to 777\n");
    return 0;
}

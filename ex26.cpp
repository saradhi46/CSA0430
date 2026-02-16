#include <stdio.h>

int main() {
    FILE *fp;

    fp = fopen("sample.txt", "w");
    fprintf(fp, "Operating System Lab");
    fclose(fp);

    printf("File Created and Data Written\n");

    remove("sample.txt");
    printf("File Deleted\n");

    return 0;
}

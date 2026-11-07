#include <stdio.h>

int main() {
    char src[100], dest[100];

    printf("Enter source filename: ");
    if (scanf("%s", src) != 1) {
        return 0;
    }
    printf("Enter destination filename: ");
    if (scanf("%s", dest) != 1) {
        return 0;
    }

    FILE *fsrc = fopen(src, "r");
    if (fsrc == NULL) {
        printf("Error: Cannot open source file!\n");
        return 1;
    }

    FILE *fdest = fopen(dest, "w");
    if (fdest == NULL) {
        printf("Error: Cannot create destination file!\n");
        fclose(fsrc);
        return 1;
    }

    int ch;
    while ((ch = fgetc(fsrc)) != EOF) {
        fputc(ch, fdest);
    }

    fclose(fsrc);
    fclose(fdest);

    printf("File copied successfully.\n");
    return 0;
}

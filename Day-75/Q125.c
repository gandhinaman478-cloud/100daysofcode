#include <stdio.h>
#include <string.h>

int main() {
    char filename[100];
    printf("Enter filename: ");
    if (scanf("%s", filename) != 1) {
        return 0;
    }

    FILE *fp = fopen(filename, "a");
    if (fp == NULL) {
        printf("Error: Could not open file in append mode!\n");
        return 1;
    }

    // Clear newline from buffer before fgets
    getchar();

    char text[256];
    printf("Enter text to append: ");
    if (fgets(text, sizeof(text), stdin) != NULL) {
        fprintf(fp, "%s", text);
    }

    fclose(fp);
    printf("Text appended successfully.\n");
    return 0;
}

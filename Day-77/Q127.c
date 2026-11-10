#include <stdio.h>

int main() {
    FILE *fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error: Cannot open input.txt!\n");
        return 1;
    }

    FILE *fout = fopen("output.txt", "w");
    if (fout == NULL) {
        printf("Error: Cannot open output.txt!\n");
        fclose(fin);
        return 1;
    }

    int ch;
    while ((ch = fgetc(fin)) != EOF) {
        if (ch >= 'a' && ch <= 'z') {
            ch = ch - 32;
        }
        fputc(ch, fout);
    }

    fclose(fin);
    fclose(fout);

    printf("File converted successfully. Saved to output.txt\n");
    return 0;
}

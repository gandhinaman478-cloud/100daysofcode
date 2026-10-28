#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    if (scanf("%s", s) != 1) {
        printf("0\n");
        return 0;
    }

    int n = strlen(s);
    int max_len = 0;

    for (int i = 0; i < n; i++) {
        int visited[256] = {0};
        int current_len = 0;
        for (int j = i; j < n; j++) {
            unsigned char ch = (unsigned char)s[j];
            if (visited[ch]) {
                break;
            }
            visited[ch] = 1;
            current_len++;
        }
        if (current_len > max_len) {
            max_len = current_len;
        }
    }

    printf("%d\n", max_len);
    return 0;
}

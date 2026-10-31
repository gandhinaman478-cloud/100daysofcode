#include <stdio.h>

int main() {
    int m, n;
    if (scanf("%d", &m) != 1) {
        return 0;
    }
    int a[1000];
    for (int i = 0; i < m; i++) {
        scanf("%d", &a[i]);
    }

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int b[1000];
    for (int i = 0; i < n; i++) {
        scanf("%d", &b[i]);
    }

    int c[2000];
    int i = 0, j = 0, k = 0;

    while (i < m && j < n) {
        if (a[i] <= b[j]) {
            c[k++] = a[i++];
        } else {
            c[k++] = b[j++];
        }
    }

    while (i < m) {
        c[k++] = a[i++];
    }

    while (j < n) {
        c[k++] = b[j++];
    }

    for (int p = 0; p < k; p++) {
        if (p > 0) {
            printf(" ");
        }
        printf("%d", c[p]);
    }
    printf("\n");

    return 0;
}

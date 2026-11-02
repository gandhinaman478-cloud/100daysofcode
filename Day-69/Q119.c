#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n < 2) {
        return 0;
    }

    static int seen[100001] = {0};
    int duplicate = -1;

    for (int i = 0; i < n; i++) {
        int val;
        scanf("%d", &val);
        int idx = val + 50000;
        if (idx >= 0 && idx <= 100000) {
            if (seen[idx] == 1) {
                duplicate = val;
            }
            seen[idx] = 1;
        }
    }

    printf("%d\n", duplicate);
    return 0;
}

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n < 1) {
        return 0;
    }

    long long expected_sum = (long long)n * (n + 1) / 2;
    long long actual_sum = 0;

    for (int i = 0; i < n; i++) {
        int val;
        scanf("%d", &val);
        actual_sum += val;
    }

    long long missing = expected_sum - actual_sum;
    printf("%lld\n", missing);

    return 0;
}

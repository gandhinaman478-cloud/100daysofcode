#include <stdio.h>

enum Season {
    SPRING,
    SUMMER,
    AUTUMN,
    WINTER,
    TOTAL_SEASONS
};

int main() {
    const char *names[] = {
        "SPRING",
        "SUMMER",
        "AUTUMN",
        "WINTER"
    };

    for (int i = 0; i < TOTAL_SEASONS; i++) {
        printf("%s = %d\n", names[i], i);
    }

    return 0;
}

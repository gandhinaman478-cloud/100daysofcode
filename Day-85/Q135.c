#include <stdio.h>

enum CustomNumbers {
    FIRST = 10,
    SECOND = 20,
    THIRD = 30,
    FOURTH = 40
};

int main() {
    printf("FIRST = %d\n", FIRST);
    printf("SECOND = %d\n", SECOND);
    printf("THIRD = %d\n", THIRD);
    printf("FOURTH = %d\n", FOURTH);

    return 0;
}

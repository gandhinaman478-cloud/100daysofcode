#include <stdio.h>

enum Priority {
    LOW = 1,
    MEDIUM = 5,
    HIGH = 10
};

int main() {
    enum Priority p1 = LOW;
    enum Priority p2 = MEDIUM;
    enum Priority p3 = HIGH;

    printf("Priority LOW stores: %d\n", p1);
    printf("Priority MEDIUM stores: %d\n", p2);
    printf("Priority HIGH stores: %d\n", p3);

    return 0;
}

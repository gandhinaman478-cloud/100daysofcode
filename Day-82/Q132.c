#include <stdio.h>

enum TrafficLight {
    RED,
    YELLOW,
    GREEN
};

void checkLight(enum TrafficLight light) {
    switch (light) {
        case RED:
            printf("RED -> Stop\n");
            break;
        case YELLOW:
            printf("YELLOW -> Wait\n");
            break;
        case GREEN:
            printf("GREEN -> Go\n");
            break;
    }
}

int main() {
    enum TrafficLight t1 = RED;
    enum TrafficLight t2 = YELLOW;
    enum TrafficLight t3 = GREEN;

    checkLight(t1);
    checkLight(t2);
    checkLight(t3);

    return 0;
}

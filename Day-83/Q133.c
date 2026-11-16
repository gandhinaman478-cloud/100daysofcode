#include <stdio.h>

enum Month {
    JANUARY = 1,
    FEBRUARY,
    MARCH,
    APRIL,
    MAY,
    JUNE,
    JULY,
    AUGUST,
    SEPTEMBER,
    OCTOBER,
    NOVEMBER,
    DECEMBER
};

int main() {
    int m;
    printf("Enter month number (1-12): ");
    if (scanf("%d", &m) != 1) {
        return 0;
    }

    enum Month month = (enum Month)m;

    switch (month) {
        case JANUARY:
        case MARCH:
        case MAY:
        case JULY:
        case AUGUST:
        case OCTOBER:
        case DECEMBER:
            printf("31 days\n");
            break;
        case APRIL:
        case JUNE:
        case SEPTEMBER:
        case NOVEMBER:
            printf("30 days\n");
            break;
        case FEBRUARY:
            printf("28 days\n");
            break;
        default:
            printf("Invalid month number!\n");
            break;
    }

    return 0;
}

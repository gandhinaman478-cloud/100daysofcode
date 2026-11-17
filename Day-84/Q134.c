#include <stdio.h>

enum Status {
    SUCCESS,
    FAILURE,
    TIMEOUT
};

int main() {
    int choice;
    printf("Enter status code (0: SUCCESS, 1: FAILURE, 2: TIMEOUT): ");
    if (scanf("%d", &choice) != 1) {
        return 0;
    }

    enum Status s = (enum Status)choice;

    switch (s) {
        case SUCCESS:
            printf("Operation completed successfully.\n");
            break;
        case FAILURE:
            printf("Operation failed. Please try again.\n");
            break;
        case TIMEOUT:
            printf("Operation timed out. Server did not respond.\n");
            break;
        default:
            printf("Invalid status code.\n");
            break;
    }

    return 0;
}

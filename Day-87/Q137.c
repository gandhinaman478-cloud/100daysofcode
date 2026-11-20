#include <stdio.h>

enum Role {
    ADMIN = 1,
    USER,
    GUEST
};

int main() {
    int choice;
    printf("Select Role (1: ADMIN, 2: USER, 3: GUEST): ");
    if (scanf("%d", &choice) != 1) {
        return 0;
    }

    enum Role r = (enum Role)choice;

    switch (r) {
        case ADMIN:
            printf("Welcome, Admin! Full administrative privileges granted.\n");
            break;
        case USER:
            printf("Welcome, User! Standard account access granted.\n");
            break;
        case GUEST:
            printf("Welcome, Guest! Read-only access granted.\n");
            break;
        default:
            printf("Invalid role selected.\n");
            break;
    }

    return 0;
}

#include <stdio.h>

enum MenuChoice {
    ADD = 1,
    SUBTRACT,
    MULTIPLY
};

int main() {
    int choice;
    double num1, num2;

    printf("Menu:\n");
    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("3. Multiply\n");
    printf("Enter choice (1-3): ");
    if (scanf("%d", &choice) != 1) {
        return 0;
    }

    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &num1, &num2) != 2) {
        return 0;
    }

    enum MenuChoice op = (enum MenuChoice)choice;

    switch (op) {
        case ADD:
            printf("Result: %.2f\n", num1 + num2);
            break;
        case SUBTRACT:
            printf("Result: %.2f\n", num1 - num2);
            break;
        case MULTIPLY:
            printf("Result: %.2f\n", num1 * num2);
            break;
        default:
            printf("Invalid choice!\n");
            break;
    }

    return 0;
}

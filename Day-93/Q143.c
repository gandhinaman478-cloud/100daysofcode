#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    int n;
    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    struct Student students[100];

    for (int i = 0; i < n; i++) {
        printf("Enter name, roll number, and marks for student %d: ", i + 1);
        scanf("%s %d %f", students[i].name, &students[i].roll_no, &students[i].marks);
    }

    int top_index = 0;
    for (int i = 1; i < n; i++) {
        if (students[i].marks > students[top_index].marks) {
            top_index = i;
        }
    }

    printf("\n--- Top Performing Student ---\n");
    printf("Name: %s\n", students[top_index].name);
    printf("Roll Number: %d\n", students[top_index].roll_no);
    printf("Marks: %.2f\n", students[top_index].marks);

    return 0;
}

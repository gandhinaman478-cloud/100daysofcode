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

    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Error: Could not open file for writing!\n");
        return 1;
    }

    struct Student s;
    for (int i = 0; i < n; i++) {
        printf("Enter name, roll number, and marks for student %d: ", i + 1);
        scanf("%s %d %f", s.name, &s.roll_no, &s.marks);
        fprintf(fp, "%s %d %.2f\n", s.name, s.roll_no, s.marks);
    }
    fclose(fp);

    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Error: Could not open file for reading!\n");
        return 1;
    }

    printf("\n--- Reading Student Records from File ---\n");
    while (fscanf(fp, "%s %d %f", s.name, &s.roll_no, &s.marks) == 3) {
        printf("Name: %s | Roll No: %d | Marks: %.2f\n", s.name, s.roll_no, s.marks);
    }
    fclose(fp);

    return 0;
}

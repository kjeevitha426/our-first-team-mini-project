#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    int c;
    int maths;
    int physics;
};

int countPassStudents(struct Student arr[], int n) {
    int count = 0;

    printf("\nStudents who passed all subjects:\n");

    for (int i = 0; i < n; i++) {
        if (arr[i].c >= 50 && arr[i].maths >= 50 && arr[i].physics >= 50) {
            printf("Roll No: %d, Name: %s\n", arr[i].roll, arr[i].name);
            count++;
        }
    }

    return count;
}

int main() {
    int n;
    float percentage;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student students[n];

    for (int i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll Number: ");
        scanf("%d", &students[i].roll);

        printf("Name: ");
        scanf("%s", students[i].name);

        printf("Marks in C: ");
        scanf("%d", &students[i].c);

        printf("Marks in Maths: ");
        scanf("%d", &students[i].maths);

        printf("Marks in Physics: ");
        scanf("%d", &students[i].physics);
    }

    int passed = countPassStudents(students, n);

    percentage = ((float)passed / n) * 100;

    printf("\nTotal Passed Students: %d\n", passed);
    printf("Pass Percentage: %.2f%%\n", percentage);

    return 0;
}

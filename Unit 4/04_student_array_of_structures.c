// Unit 4 - Array of Structures: Details of N Students
#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    int age;
};

int main() {
    struct Student s[50];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &s[i].rollNo);

        printf("Name: ");
        scanf("%49s", s[i].name);

        printf("Age: ");
        scanf("%d", &s[i].age);
    }

    printf("\nStudent Details\n");
    for (i = 0; i < n; i++) {
        printf("\nRoll Number: %d\n", s[i].rollNo);
        printf("Name: %s\n", s[i].name);
        printf("Age: %d\n", s[i].age);
    }

    return 0;
}

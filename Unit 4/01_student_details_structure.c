// Unit 4 - Structure: Student Details
#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    int age;
};

int main() {
    struct Student s;

    printf("Enter roll number: ");
    scanf("%d", &s.rollNo);

    printf("Enter name: ");
    scanf("%49s", s.name);

    printf("Enter age: ");
    scanf("%d", &s.age);

    printf("\nStudent Details\n");
    printf("Roll Number: %d\n", s.rollNo);
    printf("Name: %s\n", s.name);
    printf("Age: %d\n", s.age);

    return 0;
}

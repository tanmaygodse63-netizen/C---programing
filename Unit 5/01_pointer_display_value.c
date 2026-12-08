// Unit 5 - Pointer: Display the Value of a Variable
#include <stdio.h>

int main() {
    int number = 25;
    int *ptr;

    ptr = &number;

    printf("Value of number = %d\n", *ptr);

    return 0;
}

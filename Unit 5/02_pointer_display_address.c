// Unit 5 - Pointer: Display the Address of a Variable
#include <stdio.h>

int main() {
    int number = 25;
    int *ptr;

    ptr = &number;

    printf("Address of number = %p\n", (void *)ptr);

    return 0;
}

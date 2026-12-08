// Unit 4 - String Operation: Find Length Without Built-in Functions
#include <stdio.h>

int main() {
    char str[100];
    int i = 0;

    printf("Enter a word: ");
    scanf("%99s", str);

    while (str[i] != '\0') {
        i++;
    }

    printf("Length of the string = %d\n", i);

    return 0;
}

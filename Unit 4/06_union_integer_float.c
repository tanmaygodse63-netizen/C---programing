// Unit 4 - Union: Integer and Float
#include <stdio.h>

union Data {
    int number;
    float decimal;
};

int main() {
    union Data d;

    printf("Enter an integer: ");
    scanf("%d", &d.number);
    printf("Integer value: %d\n", d.number);

    printf("Enter a decimal number: ");
    scanf("%f", &d.decimal);
    printf("Float value: %.2f\n", d.decimal);

    return 0;
}

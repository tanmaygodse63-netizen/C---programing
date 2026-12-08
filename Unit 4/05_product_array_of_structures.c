// Unit 4 - Array of Structures: Product Details
#include <stdio.h>

struct Product {
    int id;
    char name[50];
    int quantity;
};

int main() {
    struct Product p[50];
    int n, i;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter product %d details\n", i + 1);

        printf("Product ID: ");
        scanf("%d", &p[i].id);

        printf("Product name: ");
        scanf("%49s", p[i].name);

        printf("Quantity: ");
        scanf("%d", &p[i].quantity);
    }

    printf("\nProduct Details\n");
    for (i = 0; i < n; i++) {
        printf("\nID: %d\n", p[i].id);
        printf("Name: %s\n", p[i].name);
        printf("Quantity: %d\n", p[i].quantity);
    }

    return 0;
}

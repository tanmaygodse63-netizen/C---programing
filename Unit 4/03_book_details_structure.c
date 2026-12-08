// Unit 4 - Structure: Book Details
#include <stdio.h>

struct Book {
    int bookID;
    char bookName[50];
    float price;
};

int main() {
    struct Book b;

    printf("Enter book ID: ");
    scanf("%d", &b.bookID);

    printf("Enter book name: ");
    scanf("%49s", b.bookName);

    printf("Enter book price: ");
    scanf("%f", &b.price);

    printf("\nBook Details\n");
    printf("Book ID: %d\n", b.bookID);
    printf("Book Name: %s\n", b.bookName);
    printf("Price: %.2f\n", b.price);

    return 0;
}

#include <stdio.h>

struct Book {
    char title[50];
    char author[50];
    float price;
};

int main() {
    struct Book b[5], *ptr;
    int i;

    ptr = b;

    printf("Enter details of 5 books:\n");
    for (i = 0; i < 5; i++) {
        printf("\nBook %d\n", i + 1);
        printf("Title: ");
        scanf(" %[^\n]", (ptr + i)->title);
        printf("Author: ");
        scanf(" %[^\n]", (ptr + i)->author);
        printf("Price: ");
        scanf("%f", &(ptr + i)->price);
    }

    printf("\n--- Book Details ---\n");
    for (i = 0; i < 5; i++) {
        printf("\nBook %d\n", i + 1);
        printf("Title: %s\n", (ptr + i)->title);
        printf("Author: %s\n", (ptr + i)->author);
        printf("Price: %.2f\n", (ptr + i)->price);
    }

    return 0;
}

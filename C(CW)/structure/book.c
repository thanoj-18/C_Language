#include <stdio.h>
#include <string.h>
int main()
{
    struct Book
    {
        char name[50];
        float price;
        int pages;
    } book1, book2, book3;

    // book1.name[50] = "Men from Mars";  error will be generated
    strcpy(book1.name, "Men from Mars");
    book1.pages = 130;
    book1.price = 90.8;

    printf("%s\n", book1.name);
    printf("%d\n", book1.pages);
    printf("%f\n", book1.price);

    strcpy(book2.name, "Women From Venus ");
    book2.pages = 200;
    book2.price = 299.85;
    printf("%s\n", book2.name);
    printf("%d\n", book2.pages);
    printf("%f\n", book2.price);

    return 0;
}
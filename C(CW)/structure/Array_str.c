#include <stdio.h>
struct product
{
    int id;
    char name[10];
    float price;
};
int main()
{
    struct product arr[2] = {
        {1234, "Mobile", 19000},
        {1235, "Laptop", 89000}};

    for (int i = 0; i < 2; i++)
    {
        printf("ID : %d\nProduct: %s\nPrice: %f\n", arr[i].id, arr[i].name, arr[i].price);
    }

    return 0;
}
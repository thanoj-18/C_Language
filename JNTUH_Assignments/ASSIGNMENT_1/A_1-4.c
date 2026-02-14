#include <stdio.h>
int main()
{
    int x, y, z;
    printf("Enter values of x and y: ");
    scanf("%d %d", &x, &y);
    if (y == 0)
    {
        printf("Error !");
    }
    else
    {
        z = x + 3 * x / y - 4;
        printf("%d",z);
    }
    return 0;
}

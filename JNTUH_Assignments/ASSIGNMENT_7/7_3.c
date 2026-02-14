#include <stdio.h>
int main()
{
    int r, a, x, j = 1, y = 1, z, n, m;
    printf("Enter the first element of a GP : ");
    scanf("%d", &a);
    printf("Enter the ratio of a GP : ");
    scanf("%d", &r);
    printf("Enter the required element of GP :");
    scanf("%d", &z);
    printf("GP :");
    for (int i = 1; i <= 10; i++)
    {
        n = a * y;
        printf("%d\t", n);

        y *= r;
    }
    printf("\n");
    for (int i = 1; i <= 10; i++)
    {
        m = a * j;
        j *= r;
        if (i == z)
        {
            printf("No.%d element is %d.", z, m);
        }
    }
    return 0;
}
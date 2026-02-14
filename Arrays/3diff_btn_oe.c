#include <stdio.h>
int main()
{
    int n, es = 0, os = 0;
    printf("Enter the size : ");
    scanf("%d", &n);
    int a[n];
    printf("Enter the values : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n; i++)
    {
        if ((i + 1) % 2 != 0)
        {
            es += a[i];
        }
        else
        {
            os += a[i];
        }
    }
    printf("Sum of numbers in even indices : %d\n", es);
    printf("Sum of numbers in odd indices : %d\n", os);
    printf("Difference : %d\n", os - es);

    return 0;
}
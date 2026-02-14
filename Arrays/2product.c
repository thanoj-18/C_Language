#include <stdio.h>
int p = 1;
int fun_product(int b[], int m)
{
    for (int i = 0; i < m; i++)
    {
        p *= b[i];
    }
    return p;
}
int main()
{
    int n;
    printf("Enter the size : ");
    scanf("%d", &n);
    int a[n];

    printf("Enter the Numbers : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("The sum of the Numbers is : %d", fun_product(a, n));

    return 0;
}
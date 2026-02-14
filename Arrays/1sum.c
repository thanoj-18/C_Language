#include <stdio.h>
int s = 0;
int fun_add(int b[], int m)
{
    for (int i = 0; i < m; i++)
    {
        s += b[i];
    }
    return s;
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
        scanf("%d",&a[i]);
    }

    printf("The sum of the Numbers is : %d", fun_add(a, n));

    return 0;
}
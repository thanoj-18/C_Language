#include <stdio.h>
int main()
{
    int n;
    printf("Enter the size : ");
    scanf("%d", &n);
    int a[n], b[n];
    printf("Enter the Elements : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n; i++)
    {
        b[i] = a[n - (i + 1)];
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", b[i]);
    }

    return 0;
}
#include <stdio.h>
#include <limits.h>
int main()
{
    int n;
    printf("Enter the size : ");
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int smin, min = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        if (min > a[i])
        {
            smin = min;
            min = a[i];
        }
        else if (smin > a[i] && min != a[i])
        {
            smin = a[i];
        }
    }
    printf("%d", smin);

    return 0;
}
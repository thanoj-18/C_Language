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
    int smax, max = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (max < a[i])
        {
            smax = max;
            max = a[i];
        }
        else if (smax < a[i] && max != a[i])
        {
            smax = a[i];
        }
    }
    printf("%d", smax);

    return 0;
}
#include <stdio.h>
#include <limits.h>
int main()
{
    // int n;
    // printf("Enter the size : ");
    // scanf("%d", &n);
    // int a[n];
    // for (int i = 0; i < n; i++)
    // {
    //     scanf("%d", &a[i]);
    // }
    int a[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int min = INT_MAX;
    for (int i = 0; i < 9; i++)
    {
        if (min > a[i])
        {
            min = a[i];
        }
    }
    printf("%d", min);

    return 0;
}
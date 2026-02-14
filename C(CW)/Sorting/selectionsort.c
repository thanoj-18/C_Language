#include <stdio.h>
#include <limits.h>
int main()
{
    int a[7] = {1,2,3,4,5,6,7};
    int n = 7;
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", a[i]);
    }
    // Selection sort
    for (int i = 0; i < n - 1; i++)
    {
        int min = INT_MAX;
        int min_idx = -1;
        for (int j = i; j < n; j++)
        {
            if (min > a[j])
            {
                min = a[j];
                min_idx = j;
            }
        }
        // swap  the min and first element of unsorted array
        // swap min inx and i

        int temp = a[min_idx];
        a[min_idx] = a[i];
        a[i] = temp;
    }

    printf("\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", a[i]);
    }

    return 0;
}
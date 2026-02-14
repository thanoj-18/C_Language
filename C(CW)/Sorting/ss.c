#include <stdio.h>
#include <limits.h>
int main()
{
    int a[6] = {6,5,4,3,2,1};
    int n = 6;
    // swap the min and first element of an array
    // swap min idx and i

    for (int i = 0; i < n - 1; i++)
    {
        int min = INT_MAX;
        int minidx = -1;

        for (int j = i; j < n; j++)
        {
            if (min > a[j])
            {
                min = a[j];
                minidx = j;
            }
        }
        int temp = a[minidx];
        a[minidx] = a[i];
        a[i] = temp;
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", a[i]);
    }
    return 0;
}
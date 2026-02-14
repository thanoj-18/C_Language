#include <stdio.h>
#include <limits.h>
int main()
{
    int arr[7] = {1, 3, 4, 6, 32, 67, 78};
    int max = INT_MIN;
    for (int i = 0; i <= 6; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
    }
    printf("%d", max);

    return 0;
}
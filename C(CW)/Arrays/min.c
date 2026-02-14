#include <stdio.h>
#include <limits.h>
int main()
{
    int arr[7] = {1, 3, 4, 6, 32, 67, 78};
    int min = INT_MAX;
    for (int i = 0; i <= 6; i++)
    {
        if (min >  arr[i])
        {
            min = arr[i];
        }
    }
    printf("%d", min);

    return 0;
}
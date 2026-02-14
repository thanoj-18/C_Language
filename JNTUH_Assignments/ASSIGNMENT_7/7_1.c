#include <stdio.h>
int main()
{
    int a[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int b[9] = {2, 11, 13, 6, 1, 15, 20, 5, 12};
    printf("Common elements are : ");

    for (int n = 0; n < 9; n++)
    {
        for (int i = 0; i < 9; i++)
        {
            if (a[n] == b[i])
                printf("%d ", b[i]);
        }
    }

    return 0;
}

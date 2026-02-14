#include <stdio.h>
#include <stdbool.h>
int main()
{
    int arr[7] = {1, 2, 3, 4, 5, 6, 7};
    int n = 7;
    int idx = -1;
    bool flag = false;
    for (int i = 0; i <= 6; i++)
    {
        if (arr[i] == n)
        {
            flag = true;
            idx = i;
            break;
        }
    }

    if (flag == false)
    {
        printf("%d is Not present", n);
    }
    else
    {
        printf("%d is present in index %d", n,idx);
    }
    return 0;
}
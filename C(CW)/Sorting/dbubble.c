#include <stdio.h>
#include <stdbool.h>
int main()
{
    int a[5] = {3, 2, 5, 1, 4};
    int n = 5;
    for (int i = 0; i < n - 1; i++)
    {
        bool flag = true;

        for (int j = 0; j < n - 1 - i; j++)
        {
            if (a[j] < a[1 + j])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                flag = false;
            }
        }
        if (flag == true)
            break;
    }
    for (int i = 0; i < n; i++)
        printf("%d\t", a[i]);

    return 0;
}
#include <stdio.h>
int main()
{
    int a[5] = {5,2,3,1,4};
    int n = 5;
    for (int i = 1; i < n; i++)
    {

        int j = i;
        while (j >= 1 && a[j] < a[j - 1])
        {
            int temp = a[j];
            a[j] = a[j - 1];
            a[j - 1] = temp;
            j--;
        }
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", a[i]);
    }

    return 0;
}
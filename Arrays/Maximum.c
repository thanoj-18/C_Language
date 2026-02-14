#include <stdio.h>
#include <math.h>
int main()
{
    int n;
    printf("Enter the size : ");
    scanf("%d", &n);
    int a[n];
    printf("Enter the Numbers :");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int x = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > x)
        {
            x = a[i];
        }
    }
    printf("The maximum Number is %d", x);

    return 0;
}
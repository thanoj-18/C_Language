#include <stdio.h>
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= (2 * n - 1); j++)
        {
            if (i + j <= (2 * n) && i + j >= (n + 1))
                printf(" * ");
            else
                printf("   ");
        }
        printf("\n");
    }

    return 0;
}
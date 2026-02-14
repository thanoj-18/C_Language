#include <stdio.h>
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);
    if (n % 2 != 0)
    {

        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                if (i == j || i == n + 1 - j)
                    printf("* ");
                else
                    printf("  ");
            }
            printf("\n");
        }
    }
    else
    {
        printf("Number Must Be Odd !");
    }

    return 0;
}
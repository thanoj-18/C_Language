#include <stdio.h>
int main()
{
    int n;
    printf("Enter Number of Rows : ");
    scanf("%d", &n);

    int v;
    printf("Enter Number of Columns : ");
    scanf("%d", &v);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= v; j++)
        {
            if (i == 1 || i == n || j == 1 || j == v)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }

    return 0;
}
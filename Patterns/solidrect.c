#include <stdio.h>
int main()
{
    int n;
    printf("Enter No of Rows : ");
    scanf("%d", &n);
    int m;
    printf("Enter No of Columns : ");
    scanf("%d", &m);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            printf(" * ");
        }
        printf("\n");
    }

    return 0;
}
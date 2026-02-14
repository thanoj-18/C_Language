#include <stdio.h>
int main()
{
    // first matrix
    int m;
    printf("Enter No of Rows of 1st matrix :");
    scanf("%d", &m);
    int n;
    printf("Enter No of Columns 1st matrix :");
    scanf("%d", &n);
    int a[m][n];
    printf("Enter the Elements of 1st matrix :\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    // second matrix
    int p;
    printf("Enter No of Rows of 2nd matrix :");
    scanf("%d", &p);
    int q;
    printf("Enter No of Columns of 2nd matrix :");
    scanf("%d", &q);
    int b[p][q];
    printf("Enter the Elements of 2nd matrix :\n");
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    int r[m][q];
    

    // resultant
    if (n == p)
    {
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                r[i][j] = 0;
                for (int k = 0; k < n; k++)
                {
                    r[i][j] += a[i][k] * b[k][j];
                }
            }
        }

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                printf("%d  ", r[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("Matrices cannot be multiplied ! ");
    }

    return 0;
}
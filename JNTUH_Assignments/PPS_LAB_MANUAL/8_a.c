#include <stdio.h>
int main()
{

    int r1, c1;
    printf("Enter r_1 & c_1: ");
    scanf("%d %d", &r1, &c1);
    int r2, c2;
    printf("Enter r_2 & c_2: ");
    scanf("%d %d", &r2, &c2);
    int m1[r1][c1];
    int m2[r2][c2];
    printf("Enter the Elements of Matrix 1 :\n");

    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {
            scanf("%d", &m1[i][j]);
        }
    }
    printf("Enter the Elements of Matrix 2 :\n");
    for (int i = 0; i < r2; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            scanf("%d", &m2[i][j]);
        }
    }
    int result[c1][r2];
    if (c1 == r2)
    {

        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                result[i][j] = 0;
                for (int k = 0; k < c1; k++)
                {
                    result[i][j] += m1[i][k] * m2[k][j];
                }
            }
        }
    }
    else
    {
        printf("Multiplication cannot be performed !");
    }
    for (int i = 0; i < c1; i++)
    {
        for (int j = 0; j < r2; j++)
        {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}
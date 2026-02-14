#include <stdio.h>
int main()
{
    int r;
    printf("Enter No of Rows :");
    scanf("%d", &r);
    int c;
    printf("Enter No of Columns :");
    scanf("%d", &c);
    int arr[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    int k = c - 1;
    // wave print
    for (int i = 0; i < r; i++)
    {
        if (i % 2 == 0)
        {
            for (int j = 0; j < c; j++)
            {
                printf("%d ", arr[i][j]);
            }
        }
        else
        {
            // right to left
            for (int j = c - 1; j >= 0; j--)
            {
                printf("%d ", arr[i][j]);
            }
        }
        printf("\n");
    }

    return 0;
}
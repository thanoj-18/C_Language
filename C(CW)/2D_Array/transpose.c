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
            scanf("%d",&arr[i][j]);
        }
    }


    int brr[c][r];
    printf("\n");
    for (int i = 0; i < c; i++)
    {
        for (int j = 0; j < r; j++)
        {
            // printf("%d  ",arr[j][i]);
            brr[i][j]=arr[j][i];
        }
        printf("\n");
    }
    // printing brr

    for (int i = 0; i < c; i++)
    {
        for (int j = 0; j < r; j++)
        {
            printf("%d  ",brr[i][j]);
            
        }
        printf("\n");
    }

    return 0;
}
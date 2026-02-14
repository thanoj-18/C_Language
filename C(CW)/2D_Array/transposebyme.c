#include <stdio.h>
int main()
{

    int n;
    printf("Enter no.of Rows and Columns : ");
    scanf("%d", &n);
    printf("Enter the elemets of a matrix : ");

    // taking input
    int arr[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    // new matrix brr
    int brr[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            brr[i][j] = arr[j][i];
        }
    }

    // printing brr

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", brr[i][j]);
        }
        printf("\n");
    }
    
    // rotate by 90

    

    return 0;
}
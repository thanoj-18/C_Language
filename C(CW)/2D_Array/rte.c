#include <stdio.h>
int main()
{
    int n;
    printf("Enter no.of Rowns & Columns :");
    scanf("%d", &n);
    printf("Enter the Elements of matrix :\n");
    // taking input
    int arr[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    // transpose
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }
    // rotate
    for (int i = 0; i < n; i++)
    {
        int k = n - 1;
        for (int j = 0; j < k; j++)
        {
            int temp = arr[i][j];
            arr[i][j] = arr[i][k];
            arr[i][k] = temp;
            k--;
        }
    }

    // printing
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d  ", arr[i][j]);
        
        }
        printf("\n");
    }

    return 0;
}
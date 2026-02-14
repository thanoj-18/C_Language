#include <stdio.h>
int main()
{
    int sum = 0;
    int r;
    printf("Enter No of Rows :");
    scanf("%d", &r);
    int c;
    printf("Enter No of Columns :");
    scanf("%d", &c);
    printf("Enter all THe Elements ");
    int arr[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d ", &arr[i][j]);
        }
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            sum += arr[i][j];
        }
    }
    printf("The sum of elements is %d",sum);

    return 0;
}
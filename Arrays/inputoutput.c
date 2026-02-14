#include <stdio.h>
int main()
{
    int a[4];
    printf("Enter the Marks of 4 members : ");
    for (int i = 0; i < 4; i++)
    {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < 4; i++)
    {
        if (a[i] < 35)
        {

            printf("Roll number is %d and marks are %d \n", (i+1), a[i]);
        }
    }

    return 0;
}
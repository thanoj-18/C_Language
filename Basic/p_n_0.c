#include <stdio.h>
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);

    if (n == 0)
    {
        printf("The number is Zero  ");
    }
    else if (n < 0)
    {
        printf("The number is -ve ");
    }
    else
        {
            printf("The number is +ve ");
        }

    return 0;
}
#include <stdio.h>
int main()
{
    int a;
    printf("Enter the 1st Number : ");
    scanf("%d", &a);
    int b;
    printf("Enter the 2nd Number : ");
    scanf("%d", &b);

    if ((a ^ b) >= 0)
    {
        int x = a + b;
        printf("Sum = %d", x);
    }
    else
    {
        printf("Numbers have different signs.");
    }

    return 0;
}
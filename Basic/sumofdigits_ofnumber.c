#include <stdio.h>
int main()
{
    int n, x, sum = 0;
    printf("Enter a Number : ");
    scanf("%d", &n);

    for (int i = 1; n != 0; i++)
    {

        x = n % 10;
        n = n / 10;
        sum = sum + x;
    }
    printf("%d",sum);

    return 0;
}
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);
    int i = 1;

    do
    {
        printf("%d ", n + i - 1);
        i--;
    } while (n + i - 1 > 0);

    return 0;
}
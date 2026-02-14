#include <stdio.h>
int main()
{
    short int n;
    printf("Enter 1st Number : ");
    scanf("%hd", &n);
    short int m;
    printf("Enter 2nd Number : ");
    scanf("%hd", &m);

    short int sum = (n + m);

    printf("The sum is %hd", sum);

    return 0;
}
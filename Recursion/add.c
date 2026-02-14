#include <stdio.h>
int s = 0;
int fun(int a)
{

    if (a == 0)
        return s;
    else
        s = s + (a % 10);
    return fun(a / 10);
}
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);
    printf("sum = %d", fun(n));
    return 0;
}
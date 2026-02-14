#include <stdio.h>
int factorial(int n)
{
    int fact = 1;
    for (int i = 2; i <= n; i++)
    {
        fact = fact * i;
    }
    return fact;
}
int combination(int n, int r)
{
    int ncr = factorial(n) / (factorial(r) * factorial(n - r));
    return ncr;
}

int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);
    int r;
    printf("Enter a Number : ");
    scanf("%d", &r);
    int ncr = combination(n, r);

    printf("The no.of combinations are %d ", ncr);

    return 0;
}
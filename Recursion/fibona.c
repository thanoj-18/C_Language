#include <stdio.h>
int fibo(int n)
{
    if (n == 1 || n == 2)
        return 1;
    int x = fibo(n - 1) + fibo(n - 2);
    return x;
}
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);
    printf("No.%d fibonacci number is : ", n);
    printf("%d", fibo(n));

    return 0;
}
#include <stdio.h>
int fibo(int n)
{
    if (n == 1 || n == 2)
    {
        return n - 1;
    }
    else
    {
        return fibo(n - 1) + fibo(n - 2);
    }
}
int main()
{
    int a;
    printf("Enter the required term : ");
    scanf("%d", &a);
    int f = fibo(a);

    printf("Term %d --> %d ", a, f);
    return 0;
}
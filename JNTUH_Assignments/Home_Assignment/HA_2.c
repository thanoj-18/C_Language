#include <stdio.h>
int main()
{
    int x, n, m;
    printf("Enter 1st Number : ");
    scanf("%d", &n);
    printf("Enter 2nd Number : ");
    scanf("%d", &m);
    char o;
    printf("Enter the Operator : ");
    scanf(" %c", &o);

    switch (o)
    {
    case '+':
        x = m + n;
        break;
    case '-':
        x = m - n;
        break;
    case '*':
        x = m * n;
        break;
    case '/':
        x = m / n;
        break;
    case '%':
        x = m % n;
        break;
    }
    printf("Answer is %d", x);

    return 0;
}
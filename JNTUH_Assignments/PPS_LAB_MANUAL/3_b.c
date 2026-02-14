#include <stdio.h>
int main()
{
    
    int n;
    printf("Enter a Number 1 : ");
    scanf("%d", &n);
    int m;
    printf("Enter a Number 2 : ");
    scanf("%d", &m);
    char ch;
    printf("Enter the Operator :");
    scanf(" %c", &ch);

    switch (ch)
    {
    case '+':
        printf("%d", n + m);
        break;
    case '-':
        printf("%d", n - m);
        break;
    case '*':
        printf("%d", n * m);
        break;
    default:
        printf("Not Valid");
    }

    return 0;
}
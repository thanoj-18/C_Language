#include <stdio.h>
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);

    switch (n)
    {
    case 10:
        printf("%d", n + 1);
        break;
    case 11:
        printf("%d", n + 2);
        break;
    case 12:
        printf("%d", n + 3);
        break;
    case 13:
        printf("%d", n + 4);
        break;
    case 14:
        printf("%d", n + 5);
        break;
    default:
        printf("%d", n - n);
        break;
    }

    return 0;
}
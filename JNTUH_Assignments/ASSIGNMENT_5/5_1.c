#include <stdio.h>
int tri()
{
    int a, b, c;
    printf("Enter 1 side: ");
    scanf("%d", &a);
    printf("Enter 2 side: ");
    scanf("%d", &b);
    printf("Enter 3 side: ");
    scanf("%d", &c);

    if (a + b >= c && b + c >= a && c + a >= b)
    {
        if (a == b && b == c && c == a)
        {
            printf("E");
        }
        else if ((a == b && b != c && c != a) || (a != b && b == c && c != a) || (a != b && b != c && c == a))
        {
            printf("I");
        }
        else if (a != b && b != c && c != a)
        {
            printf("S");
        }
    }
    else
    {
        printf("N");
    }
}
int main()
{
    tri();
    return 0;
}

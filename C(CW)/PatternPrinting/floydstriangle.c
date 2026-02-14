#include <stdio.h>
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);
    int a = 1;
    for (int i = 1; i <= n; i++)
    {
        // int d = 64 + a;

        for (int j = 1; j <= i; j++)
        {
            // char ch = (char)d;
            printf("%d ", a);
            a++;
        }
        printf("\n");
    }

    return 0;
}
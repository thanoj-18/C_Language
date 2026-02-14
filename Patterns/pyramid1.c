#include <stdio.h>
int main()
{
    char ch='.';
    int n;
    printf("Enter No of Rows : ");
    scanf("%d", &n);
    // no of spaces = k
    // space count = s
    int k = n - 1, s;

    for (int i = 1; i <= n; i++)
    {
        for (s = k; s > 0; s--)
        {
            printf(" ");
        }

        for (int j = 1; j <= i; j++)
        {
            printf("%2c",ch);
        }
        printf("\n");
        k--;
    }
    return 0;
}
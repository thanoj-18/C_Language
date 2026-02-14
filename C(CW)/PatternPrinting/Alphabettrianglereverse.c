#include <stdio.h>
int main()
{
    int n;
    printf("Enter a NUmber : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        int a = 1;

        for (int j = 1; j <= n; j++)
        {

            int x = 64 + a;
            char ch = (char)x;
            if (i + j >= n + 1)
                printf(" %c ", ch);
            else
                printf("   ");
            a++;
        }
        printf("\n");
    }

    return 0;
}
#include <stdio.h>

int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);
    int nsp = n;

    for (int i = 0; i <= n; i++)
    {
        for (int k = 1; k <= nsp; k++)
        {
            printf(" ");
        }
        nsp--;

        int first = 1;
        // printf("%d ", first);

        for (int j = 0; j <= i; j++)
        {
            printf("%d ", first);
            first = first * (i - j) / (j + 1);
                }
        printf("\n");
    }

    return 0;
}
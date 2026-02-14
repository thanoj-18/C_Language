#include <stdio.h>
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);
    int nsp = n -1;
    for (int i = 1; i <= n; i++)
    {
        int a = i - 1;
        for (int k = 1; k <= nsp; k++)
        {
            printf(" ");
           
        }
         nsp--;

        for (int j = 1; j <= i; j++)
        {
            
            printf("%d", j);
        }
        for (int d = 1; d <= i - 1; d++)
        {
            printf("%d",a);
            a--;
        }
        printf("\n");
    }

    return 0;
}
#include <stdio.h>
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);
    
    for (int i = 1; i <= n; i++)
    {
        
        for (int k = 1; k <= n - i; k++)
        {
            // for spaces
            printf("   ");
        }
        int a=1;
        
        for (int j = 1; j <= (2 * i - 1); j++)
        {
            
            int d = 64+a;
            char ch=(char)d;
            printf(" %c ",ch);
            a++;
        }
        printf("\n");
    }

    return 0;
}
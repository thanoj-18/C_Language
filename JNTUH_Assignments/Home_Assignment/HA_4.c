#include <stdio.h>
int main()
{
    int n, r, ans;
    printf("Enter the Number of a required table : ");
    scanf("%d", &n);

    printf("Enter the Number of rows required : ");
    scanf("%d", &r);
    printf("Table :\n");
    for (int i = 1; i <= r; i++)
    {
        ans = n * i;
        
        printf("%d * %d = %d\n", n, i, ans);
    }

    return 0;
}
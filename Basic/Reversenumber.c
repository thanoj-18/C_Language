#include <stdio.h>
int main()
{
    int x, rev =0, y ;
    printf("Enter a Number : ");
    scanf("%d", &x);
    int temp = x;
    for (int i = 1; x != 0; i++)
    {
        y = x % 10;
        rev = rev* 10 + y;
        x = x / 10;
    }
    printf("%d is the reverse number of %d", rev, temp);

    return 0;
}
#include <stdio.h>

void swp(int x, int y)
{
    int temp = x;
    x = y;
    y = temp;
    printf("After swapping :\nm --> %d\nn--> %d\n", x, y);
}

int main()
{
    int m = 35, n = 46;
    swp(m, n);
   printf("\nOriginal function :\nm --> %d\nn--> %d",m,n);

    return 0;
}

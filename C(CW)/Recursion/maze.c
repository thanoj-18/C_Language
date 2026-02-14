#include <stdio.h>
int maze(int cr, int cc, int er, int ec)
{
    int right_ways = 0;
    int down_ways = 0;
    if (cr == er && cc == ec)
        return 1;
    if (cr == er)
    {
        // only right
        right_ways += maze(cr, cc + 1, er, ec);
    }
    if (cc == ec)
    {
        // only down
        down_ways += maze(cr + 1, cc, er, ec);
    }
    if (cr < er && cc < ec)
    {
        right_ways = maze(cr, cc + 1, er, ec);
        down_ways = maze(cr + 1, cc, er, ec);
    }

    
    int total_ways = right_ways + down_ways;
}

int main()
{
    int a;
    printf("Enter Rows : ");
    scanf("%d", &a);

    int b;
    printf("Enter Columns : ");
    scanf("%d", &b);

    int ways = maze(1, 1, a, b);
    printf("%d", ways);

    return 0;
}
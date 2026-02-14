#include <stdio.h>
int maze(int n, int m)
{
    int rightways = 0;
    int downways = 0;
    if (n == 1 && m == 1)
        return 1;
    if (n == 1)
    {
        // cant go down
        rightways += maze(n, m - 1);
    }
    if (m == 1)
    {
        // cant go right
        downways += maze(n - 1, m);
    }
    if (n > 1 && m > 1)
    {
        rightways += maze(n, m - 1);
        downways += maze(n - 1, m);
    }

    int total_ways = rightways + downways;
    return total_ways;
}

int main()
{
    int n;
    printf("Enter Rows : ");
    scanf("%d", &n);

    int m;
    printf("Enter Columns : ");
    scanf("%d", &m);

    int ways = maze(n,m);
    printf("%d", ways);

    return 0;
}
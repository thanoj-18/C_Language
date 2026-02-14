#include <stdio.h>
int main()
{
    int i, j = 1, sum = 0;
    for (i = 1; i <= 10; i++)
    {
        sum += j * j;
        j += 1;
    }
    printf("%d", sum);

    return 0;
}
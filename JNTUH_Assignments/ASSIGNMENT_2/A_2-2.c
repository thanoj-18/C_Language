#include <stdio.h>
int f2(int n)
{
    int j = 1;
    int i = 1;
    do
    {
        j = j * i;
        i++;

    } while (i <= n);

    return j;
}
int main()
{
    int x = f2(6);
    printf("%d", x);
}

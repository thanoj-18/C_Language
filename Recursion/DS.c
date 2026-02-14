#include <stdio.h>
void DS(int n)
{
    if (n > 1)
        DS(n - 1);
    for (int i = 0; i < n; i++)
        printf("*");
    printf("\n");
}
int main()
{
    DS(5);

    return 0;
}
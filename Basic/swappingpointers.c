#include <stdio.h>
void swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
    return;
}
int main()
{
    int a = 4, b = 7;
    swap(&a, &b);
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}
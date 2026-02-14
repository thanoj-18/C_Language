#include <stdio.h>
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int x = 14, y = 2;

    swap(&x, &y);
    printf("X is %d\nY is %d", x, y);

    return 0;
}


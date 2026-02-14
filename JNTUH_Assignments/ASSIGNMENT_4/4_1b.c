#include <stdio.h>
int main()
{
    int mask = 8;
    int value = 15;
    printf("%d\n", value & mask == 8);

    return 0;
}
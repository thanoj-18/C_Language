#include <stdio.h>
int main()
{

    int min;
    int a = 5, b = 9, c = 21;
    if (a > b)
    {
        min = b;
        if (b > c)
        {
            min = c;
        }
    }
    else
    {
        min = a;
        if (a > c)
        {
            min = c;
        }
    }
    printf("Minimum Number is %d among %d , %d , %d .", min, a, b, c);

    return 0;
}
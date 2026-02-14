#include <stdio.h>
int f1(int a, int b)
{
    int result;
    if (a < b)
        result = a;
    else
        result = b;
    for (int i = 1; result > 0; result--)
    {
        if ((a % result) == 0 && (b % result) == 0)
        {
            break;
        }
    }
    return result;
}

int main()
{
    int x = f1(18, 45);
    printf("%d", x);

    return 0;
}
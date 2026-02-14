#include <stdio.h>
int main()
{
    int marks[10] = {95, 50, 6, 48, 30, 26, 28, 18, 69, 18};
    for (int i = 0; i <= 9; i++)
    {
        if (marks[i] < 35)
        {
            printf("%d\n", i);
        }
    }

    return 0;
}
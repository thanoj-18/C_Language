#include <stdio.h>
int call_count = 0;
// 0 1 1 2 3 5 8 13 21 34
int fb(int n)
{
    call_count++;
    if (n == 1 || n == 2)
    {
        return n - 1;
    }
    else
    {

        return fb(n - 1) + fb(n - 2);
    }
}
int main()
{
    int i;
    printf("Enter the required fibonacci number : ");
    scanf("%d", &i);

    int x = fb(i);

    printf("%d\n", x);
    printf("%d", call_count);

    return 0;
}
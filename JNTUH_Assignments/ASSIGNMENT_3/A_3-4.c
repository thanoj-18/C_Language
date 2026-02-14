#include <stdio.h>

int main()
{
    int n;
    printf("Enter a hexadecimal value : ");
    scanf("%x", &n);
    if (n >= 0 && n <= 127)
    {
        printf("Equivalent ASCII Character is %c", (char)n);
    }
    else
    {
        printf("Value %X is not in standard ASCII range ", n);
    }

    return 0;
}

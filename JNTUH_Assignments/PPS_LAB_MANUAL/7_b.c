#include <stdio.h>
int main()
{
    int n, x, y = 0, sum = 0;
    printf("Enter a Number : ");
    scanf("%d", &n);
    int temp = n;

    // Reverse
    for (int i = 1; n != 0; i++)
    {
        x = n % 10;
        sum += x;
        y = 10 * y + x;
        n = n / 10;
    }
    printf("Reverse : %d\n", y);
    // Sum
    printf("Sum : %d\n", sum);
    // Palindrome
    if (y == temp)
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not a Palindrome !\n");
    }

    return 0;
}
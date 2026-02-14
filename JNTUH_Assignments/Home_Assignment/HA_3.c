#include <stdio.h>
int ans = 0, sum = 0;
void sum_fun(int a)
{

    while (a != 0)
    {
        sum = sum + (a % 10);
        a /= 10;
    }
    printf("The sum of the digits in the given Number is %d\n", sum);
    return;
}
void palindrome(int x)
{
    int m, temp;
    temp = x;
    while (x != 0)
    {

        m = x % 10;
        ans = ans * 10 + m;
        x /= 10;
    }
    if (temp == ans)
        printf("Yes, the Entered Number is Palindrome Number");
    else
        printf("No, the Entered Number is not Palindrome Number");
    return;
}
int main()
{
    int n, temp, ans = 0, sum = 0;
    printf("Enter a Number : ");
    scanf("%d", &n);
    sum_fun(n);
    palindrome(n);

    return 0;
}
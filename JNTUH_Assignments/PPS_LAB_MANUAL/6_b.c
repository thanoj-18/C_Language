#include <stdio.h>
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);
    int prime = 1;

    if (n == 0 || n == 1)
    {
        printf("Not a prime number");
    }
    else
    {

        for (int i = 2; i <= n / 2; i++)
        {
            if (n % i == 0)
            {
                prime = 0;
            }
        }
    }
    if (prime)
    {
        printf("Yes, It is a prime Number !");
    }
    else
    {
        printf("Not a prime Number ");
    }

    return 0;
}
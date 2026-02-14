// sum of cubes of digits in a number must be equal to  that number
#include <stdio.h>
#include<math.h>
int main()
{
    int n, sum, x, temp;
    printf("Amstrong numbers between 1 and 100 are : ");
    // scanf("%d", &n);

    for (int n = 1; n <= 100; n++)
    {
        temp = n;
        sum = 0;


        while (temp != 0)
        {
            x = temp % 10;
            sum = sum + (x*x);   // pow(x,p)*p
            temp = temp / 10;
        }
        if (sum == n)
        {
            printf(" %d ", n);
        }
    }

    return 0;
}
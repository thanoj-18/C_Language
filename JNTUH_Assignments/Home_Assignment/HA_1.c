#include <stdio.h>
#include <math.h>
int main()
{
    float x, result;

    printf("Enter a Number(Fractional value): ");
    scanf("%f", &x);
    result = 1 - pow(x, 1) / 2 + pow(x, 2) / 4 - pow(x, 3) / 6;
    printf(" Answer : %.3f ", result);

    return 0;
}
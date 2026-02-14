#include <stdio.h>
int main()
{
    float n;
    printf("Enter Principle Amount : ");
    scanf("%f", &n);
    float m;
    printf("Enter Time period in Yrs : ");
    scanf("%f", &m);
    float o;
    printf("Enter rate of interest : ");
    scanf("%f", &o);

    float x = (n * m * o) / 100;
    printf("SI = %f", x);

    return 0;
}
#include <stdio.h>
int gcd (int a,int b){
    for(int i=1;i<=minimum(a,b);i++)























    

}
int minimum(int a, int b)
{
    int min;
    if (a < b)
        min = a;
    else
        min = b;
        return min;
}
int main()
{
    int a;
    printf("Enter 1st Number : ");
    scanf("%d", &a);
    int b;
    printf("Enter 2nd Number : ");
    scanf("%d", &b);
    int hcf = gcd(a, b);
    printf("The HCF of %d and %d is  %d ", a, b, hcf);

    return 0;
}
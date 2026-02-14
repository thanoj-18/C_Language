#include<stdio.h>
int main()
{
    int n;
    printf("Enter 1st Number : ");
    scanf("%d",&n);

    int r;
    printf("Enter 2nd Number : ");
    scanf("%d",&r);

    n=n+r;
    r=n-r;
    n=n-r;

    printf("The value of a is %d\n",n);
    printf("The value of b is %d\n",r);


    
    return 0;
}
#include<stdio.h>
int main()
{
    int a;
    printf("Enter 1st Number : ");
    scanf("%d",&a);
    int b;
    printf("Enter 2nd Number : ");
    scanf("%d",&b);

    int temp = a;
    a=b;
    b=temp;
    printf("a = %d\n",a);
    printf("b = %d\n",b);

    
    return 0;
}
#include<stdio.h>
int main()
{
    int a;
    printf("Enter 1st Number : ");
    scanf("%d",&a);
    int b;
    printf("Enter 2nd Number : ");
    scanf("%d",&b);

    if(a>b) printf("%d",a);
    else printf("%d",b);

    
    return 0;
}
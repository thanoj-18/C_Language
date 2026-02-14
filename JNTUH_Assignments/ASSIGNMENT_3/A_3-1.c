#include<stdio.h>
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d",&n);

    if(n & 1 == 0) printf("%d is an Even Number ",n);
    else printf("%d is an Odd Number ",n);

    
    return 0;
}   
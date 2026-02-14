#include<stdio.h>
int sum(int n){
    if(n==1 || n==0) return 1;
    int x=n+sum(n-1);
    return x;
}
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d",&n);
    int y =sum(n);
    printf("%d",y);
    

    
    return 0;
}
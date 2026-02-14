#include <stdio.h>
int add(int x,int y){
    return x+y;
}
int main()
{
    int n;
    printf("Enter 1st Number : ");
    scanf("%d", &n);

    int m;
    printf("Enter 2nd Number : ");
    scanf("%d", &m);
    int sum = add(m,n);
    printf("%d", sum);

    return 0;
}
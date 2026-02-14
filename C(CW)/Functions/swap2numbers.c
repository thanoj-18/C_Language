#include <stdio.h>
void swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
    return;
}
int main()
{
    int n;
    printf("Enter a : ");
    scanf("%d", &n);

    int r;
    printf("Enter b : ");
    scanf("%d", &r);
    swap(n, r);
    // int temp=n;
    // n=r;
    // r=temp;
    printf("The value of a is %d\n", n);
    printf("The value of b is %d\n", r);

    return 0;
}
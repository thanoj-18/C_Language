#include <stdio.h>
int n;
void rev(int a[])
{
    for (int i = 0, j = n; i < j; i++, j--)
    {
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }
    return;
}
int main()
{

    printf("Enter the size : ");
    scanf("%d", &n);
    int a[n];
    printf("Enter the elements : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    rev(a);
    for (int i = 1; i < n; i++)
    {
        printf("%d  ", a[i]);
    }
    return 0;
}
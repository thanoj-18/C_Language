#include <stdio.h>
void rev(int a[], int j)
{
    
    int k = j+1;
    for (int i = 0; i < j; i++, j--)
    {
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }
    for (int i = 0; i < k; i++)
    {
        printf("%d\t", a[i]);
    }

    return;
}
int main()
{
    int n;
    printf("Enter the size : ");
    scanf("%d", &n);
    int a[n];
    printf("Enter the Elements : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    rev(a, n-1);

    return 0;
}
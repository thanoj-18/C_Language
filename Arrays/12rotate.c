#include <stdio.h>
void rev_rot(int a[], int fi, int li)
{
    for (int i = fi, j = li; i < j; i++, j--)
    {
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }
    return;
}
int main()
{
    // Array declaration
    int n;
    printf("Enter the size : ");
    scanf("%d", &n);
    int a[n];
    printf("Enter the Elements : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    // Reversing array
    rev_rot(a, 0, n - 1);
    // Rotating array by K steps
    int k;
    printf("Enter the no.of steps to be rotated : ");
    scanf("%d", &k);
    // step 1
    rev_rot(a, 0, k - 1);
    // step 2
    rev_rot(a, k, n - 1);

    for (int i = 0; i < n; i++)
    {
        printf("%d\t", a[i]);
    }

    return 0;
}
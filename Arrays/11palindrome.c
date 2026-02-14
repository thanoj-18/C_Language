#include <stdio.h>
void rev(int a[], int j)
{

    int k = j + 1;
    int b[k];
    for (int i = 0; i < k; i++)
    {
        b[i] = a[i];
    }

    for (int i = 0; i < j; i++, j--)
    {
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }
    for (int i = 0; i < k; i++) // palindrome
    {
        if (a[i] != b[i])
        {
            printf("The number is not a Palindrome");
        }
        else
        {
            printf("Yes ! The number is palindrome.");
        }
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
    rev(a, n - 1);

    return 0;
}
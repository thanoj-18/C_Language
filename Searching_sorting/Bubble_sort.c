#include <stdio.h>
int main()
{

    int n, key, found = 0;
    printf("Enter the size : ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the integers :\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }
    // Buble sort
    for (int i = 0; i <=n-2; i++)
    {
        for (int j = 0; j <= n - 2; j++)
        {
            if (arr[j] > arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("\nAfter sorting :\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }

    return 0;
}
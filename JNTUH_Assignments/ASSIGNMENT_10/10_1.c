#include <stdio.h>
int search(int arr[], int n, int key)
{
    int low = 0;
    int high = n - 1;

    for (int i = 0; low <= high; i++)
    {
        int mid = (low + high) / 2;
        if (arr[mid] == key)
        {
            return mid;
        }
        else if (arr[mid] > key)
        {
            high = mid - 1;
        }
        else if (arr[mid] < key)
        {
            low = mid + 1;
        }
    }
    return -1;
}
int main()
{
    int n, key;
    printf("Enter the size : ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the Elements : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }
    printf("\n");
    printf("Enter the key :");
    scanf("%d", &key);
    printf("\n");
    int result = search(arr, n, key);
    if (result != -1)
    {
        printf("Key is found at index %d ", result);
    }

    else
    {
        printf("Key not found !");
    }
    return 0;
}
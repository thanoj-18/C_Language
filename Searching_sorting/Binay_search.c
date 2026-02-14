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
    printf("Enter the key : ");
    scanf("%d", &key);
    int low = 0, high = n - 1, mid;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (arr[mid] == key)
        {
            found = 1;
            break;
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

    if (found)
    {
        printf("Key found at index %d", mid);
    }
    else
    {
        printf("Key not found !");
    }

    return 0;
}
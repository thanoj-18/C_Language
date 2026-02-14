#include <stdio.h>
int main()
{

    int n, key, found=0;
    printf("Enter the size : ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the integers :\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the key : ");
    scanf("%d",&key);
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            printf("key(%d) is found at index %d.", key, i);
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        printf("Key not Found !");
    }

    return 0;
}
#include <stdio.h>

int main()
{
    int a = 5;
    int b = 5;

    int arr[a] = {1, 2, 3, 4, 5};
    int brr[b] = {6, 7, 8, 9, 0};

    int crr[a + b];   // merged array
    int i, j;

    // Copy elements of arr into crr
    for (i = 0; i < a; i++)
    {
        crr[i] = arr[i];
    }

    // Copy elements of brr into crr
    for (j = 0; j < b; j++)
    {
        crr[i + j] = brr[j];
    }

    // Print merged array
    printf("Merged Array:\n");
    for (i = 0; i < a + b; i++)
    {
        printf("%d ", crr[i]);
    }

    return 0;
}

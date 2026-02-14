#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n, i, *ptr;
    printf("Enter No.of Values : ");
    scanf("%d", &n);
    ptr = (int *)malloc(n * sizeof(int));
    printf("Enter Values : ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", (ptr + i));
    }

    printf("Entered Values are : ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", *(ptr + i) + 5);
    }
    free(ptr);

    return 0;
}
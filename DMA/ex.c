#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n, n1;
    printf("Enter a Number : ");
    scanf("%d", &n);

    int *ptr = (int *)calloc(5,sizeof(int));

    for (int i = 0; i < n; i++)
    {
        // printf("%d\n", ptr[i]);
        ptr[i] = 5 * (i + 1);
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d\n", ptr[i]);
    }
    n1 = n / 2;
    printf("After reallocation:\n");
    ptr = realloc(ptr, n1 * sizeof(int));
    if (ptr == NULL)
    {
        printf("Memory reallocation failed\n");
        return 1;
    }
    for (int i = 0; i < n1; i++)
    {
        // printf("%d\n", ptr[i]);
        ptr[i] = 5 * (i + 1);
    }
    for (int i = 0; i < n1; i++)
    {
        printf("%d\n", ptr[i]);
    }

    free(ptr);

    return 0;
}

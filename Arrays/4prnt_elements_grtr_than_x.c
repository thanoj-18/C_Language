#include <stdio.h>
int main()
{

    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);
    int a[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    printf("The numbers greater than %d are :\n", n);
    for (int i = 0; i < 10; i++)
    {
        // printf("%d", a[i]);
        if (a[i] > n)
        {
            printf("%d\t", a[i]);
        }
    }

    return 0;
}
#include <stdio.h>
int main()
{
    int a[9] = {5, 7, 9, 11, 13, 15, 17, 19, 21};
    int n;
    printf("No.of elements in AP :");
    scanf("%d", &n);
    int b[n];

    printf("Enter the elements of AP :");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &b[i]); // 5 7 11 13 15 17 19 21 23.......
    }
    for (int i = 0; i < n; i++)
    {

        if (a[i] != b[i])
        {
            printf("Missing Element is %d\n", a[i]);
            break;
        }
    }

    return 0;
}
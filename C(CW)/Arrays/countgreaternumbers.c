#include <stdio.h>
// #include <limits.h>
int main()
{
    int n;
    printf("Enter a Nmber : ");
    scanf("%d", &n);

    int arr[7] = {1, 3, 4, 6, 32, 67, 78};
    

    int c = 0;
    for (int i = 0; i <= 6; i++)
    {
        if (n < arr[i]){
            c++;
        }
    }
    printf("%d", c);

    return 0;
}

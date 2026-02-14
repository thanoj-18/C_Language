#include <stdio.h>
#include <limits.h>
int *x;
int arraySum(int *arr, int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {

        sum = sum + *arr;
        arr++;
    }
    return sum;
}
void findMax(int *arr, int size)
{
    int max = INT_MIN;
    for (int i = 0; i < size; i++)
    {
        if (*arr > max)
        {
            max = *arr;
            x = arr;
        }
        arr++;
    }
    return;
}
int main()
{

    int a[6] = {2, 4, 6, 8, 10, 12};
    printf("Sum of elements in array is %d\n", arraySum(a, 6));
    findMax(a, 6);
    printf("Maximum element in an array is %d", *x);
    return 0;
}
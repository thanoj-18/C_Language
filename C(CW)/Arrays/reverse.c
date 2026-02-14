#include <stdio.h>
#include <limits.h>
int main()
{
    int arr[7] = {2, 3, 4, 15, 16, 7, 1};
    int brr[7];
    for (int i=0;i<=6;i++){
        brr[i]=arr[6-i];
    }
     for (int i=0;i<=6;i++){
        printf("%d ",brr[i]);
    }


    return 0;
}
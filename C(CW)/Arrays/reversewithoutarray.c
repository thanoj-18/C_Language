#include <stdio.h>
void reverse(int arr[]){
    int i=0;
    int j=6;
    while(i<=j){
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        i++;
        j--;
    }
    return;
}
int main()
{
    int arr[7] = {2, 3, 4, 15, 16, 7, 1};
    reverse(arr);
     for (int i=0;i<=6;i++){
        printf("%d ",arr[i]);
    }


    return 0;
}



// Another method

#include <stdio.h>
void reverse(int arr[], int si, int ei)
{
    for (int i = si, j = ei; i <= j; i++, j--)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    return;
}
int main()
{
    int arr[7] = {2, 3, 4, 15, 16, 7, 1};
    reverse(arr);
    for (int i = 0; i <= 6; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
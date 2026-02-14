#include<stdio.h>
int main()
{
    int arr[2][2]={2,4,1,5};
    int brr[2][2]={2,4,1,5};
    
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            brr[i][j]=arr[i][j]+brr[i][j];
            printf("%d  ",brr[i][j]);
        }
        printf("\n");
    }

    
    return 0;
}
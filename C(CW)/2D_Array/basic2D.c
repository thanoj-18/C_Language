#include<stdio.h>
int main()
{
    int arr[][2]={2,4,1,5,6,7,8,7};
    for(int i=0;i<4;i++){
        for(int j=0;j<2;j++){
            printf("%d  ",arr[i][j]);
        }
        printf("\n");
    }

    
    return 0;
}
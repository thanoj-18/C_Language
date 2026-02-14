#include<stdio.h>
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d",&n);

    int nfact=1;
    for(int i=2;i<=n;i++){
        nfact = nfact*i;
    }
    printf("%d",nfact);

    
    return 0;
}
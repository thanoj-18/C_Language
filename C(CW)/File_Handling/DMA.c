#include <stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr =(int*) calloc(100,sizeof(int));
    printf("%d",*ptr);

    return 0;
}
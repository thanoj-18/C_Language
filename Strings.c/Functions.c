#include <stdio.h>
#include <string.h>
int main()

{
    char a[10] = "MOM";
    char b[] = "MOM";
    if(strrev(b)==a){
        printf("Yes !");
    }
    return 0;
}
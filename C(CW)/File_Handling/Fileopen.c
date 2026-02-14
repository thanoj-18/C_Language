#include<stdio.h>
int main()
{
    FILE *ptr = fopen("Pw.txt","w");   
    char str[]="My good name is Thanoj sai krishna" ;
    fputs(str,ptr);
    fclose(ptr);
    return 0;
}
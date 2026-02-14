#include <stdio.h>
int main()
{

    int num;
    char ch;
    FILE *fp = fopen("Pw.txt", "r");
    if (fp == NULL)
    {
        printf("Error opening a file!");
        return 1;
    }

    fseek(fp, 0, SEEK_SET);

    ch = fgetc(fp);
    // printf("%c", ch);

    fseek(fp,5,SEEK_SET);
    fseek(fp,5,SEEK_CUR);
    fseek(fp,11,SEEK_CUR);
    num = ftell(fp);
    ch = fgetc(fp);
    printf("%c\n", ch);
    printf("%d\n", num);
    rewind(fp);
    num = ftell(fp);
    ch = fgetc(fp);
    printf("%c\n", ch);
    printf("%d\n", num);
    return 0;
}
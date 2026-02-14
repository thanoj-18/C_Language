#include <stdio.h>
#include <ctype.h>
int main()
{
    FILE *f1, *f2;
    f1 = fopen("sample1.txt", "r");
    if (f1 == NULL)
    {
        printf("Error: Could not open source file.\n");
        return 1;
    }
    f2 = fopen("sample2.txt", "w");
    if (f2 == NULL)
    {
        printf("Error: Could not open Dest file.\n");
        return 1;
    }

    char ch;
    while ((ch = fgetc(f1)) != EOF)
    {
        fputc(toupper(ch), f2);
    }
    printf("Successfully copied!");

    fclose(f1);
    fclose(f2);

    return 0;
}
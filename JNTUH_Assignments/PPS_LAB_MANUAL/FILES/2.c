#include <stdio.h>
#include <ctype.h>
int main()
{
    FILE *f1, *f2, *fn;
    f1 = fopen("sample1.txt", "r");
    if (f1 == NULL)
    {
        printf("Error: Could not open source file.\n");
        return 1;
    }
    f2 = fopen("sample2.txt", "r");
    if (f2 == NULL)
    {
        printf("Error: Could not open Dest file.\n");
        return 1;
    }
    fn = fopen("Merged.txt", "w");
    if (fn == NULL)
    {
        printf("Error: Could not create merged.txt.\n");
        fclose(f1);
        fclose(f2);
        return 1;
    }

    char ch;
    while ((ch = fgetc(f1)) != EOF)
    {
        fputc(ch, fn);
    }

    while ((ch = fgetc(f2)) != EOF)
    {
        fputc(ch, fn);
    }
    printf("Successfully Merged !");

    fclose(f1);
    fclose(f2);

    return 0;
}
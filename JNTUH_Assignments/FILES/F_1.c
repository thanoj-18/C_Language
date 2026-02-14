#include <stdio.h>
int main()
{
    FILE *f;
    char ch;
    f = fopen("file1.txt", "r");

    if (f == NULL)
    {
        printf("File not Found!\n");
        return 0;
    }

    while ((ch = fgetc(f)) != EOF)
    {
        putchar(ch);
    }

    fclose(f);

    return 0;
}
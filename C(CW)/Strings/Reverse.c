#include <stdio.h>
int main()
{
    char name[30];
    printf("Enter String:");
    scanf("%[^\n]s", name);
    // puts(name);
    int size = 0;
    for (int i = 0; name[i] != '\0'; i++)
    {
        size++;
    }
    for (int i = 0, j = size - 1; i <= j; i++, j--)
    {
        char temp = name[i];
        name[i] = name[j];
        name[j] = temp;
    }

    puts(name);

    return 0;
}
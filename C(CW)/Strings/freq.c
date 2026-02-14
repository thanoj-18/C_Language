#include <stdio.h>
int main()
{
    char name[30] = "My name is thanoj sai KRiSHNA";
    int freq[256] = {0};
    for (int i = 0; name[i] != '\0'; i++)
    {
        char ch = name[i];
        freq[(unsigned char)ch]++;
    }

    for (int i = 0; i < 256; i++)
    {
        if (freq[i] != 0)
        {
            printf(" %c --> %d times\n", i, freq[i]);
        }
    }

    return 0;
}
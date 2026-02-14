#include <stdio.h>
#include <string.h>
int main()
{
    char str1[20] = "dada";
    char str2[20] = "addd";
    int freq[256] = {0};

    if (strlen(str1) == strlen(str2))
    {
        for (int i = 0; str1[i] != '\0'; i++)
        {
            freq[(unsigned char)str1[i]]++;
            freq[(unsigned char)str2[i]]--;
        }

        for (int i = 0; i < 256; i++)
        {
            if (freq[i] != 0)
            {
                printf("They are not Anagrams !!");
                return 1;
            }
        }
        printf("Anagrams");
    }
    else
    {
        printf("They are not Anagrams !!");
    }

    return 0;
}
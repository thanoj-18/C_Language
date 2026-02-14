#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char a[] = "medical";
    char b[] = "decimal";
    int freq[256] = {0};

    if (strlen(a) == strlen(b))
    {
        for (int i = 0; i < strlen(a); i++)
        {
            freq[tolower(a[i])]++;
            freq[tolower(b[i])]--;
        }
        for (int i = 0; i < 256; i++)
        {
            if (freq[i])
            {
                printf("They are not Anagrams !");
                return 0;
            }
        }
        printf("Anagrams !! ");
    }
    else
    {
        printf("They are not Anagrams !");
    }

    return 0;
}

/*
#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char a[] = "add";
    for (int i = 0; i < strlen(a); i++)
    {
        a[i] = tolower(a[i]);
    }

    char b[] = "daa";
    for (int i = 0; i < strlen(a); i++)
    {
        b[i] = tolower(b[i]);
    }
    int similar = 0;

    if (strlen(a) == strlen(b))
    {
        int n = strlen(a);
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (a[i] == b[j])
                {
                    similar++;
                    break;
                }
            }
        }
        if (similar == n)
        {

            printf("They are Anagrams !");
        }
        else
        {
            printf("They are not Anagrams !");
        }
    }
    else
    {
        printf("They are not Anagrams !");
    }

    return 0;
}
    */
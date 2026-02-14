#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main()
{
    char str[100] = "I am Thanoj . I am 17 years Old !!";
    int vowels = 0, consonants = 0, digits = 0, words = 0, special = 0;

    int freq[256] = {0};
    printf("Input: \"%s\"\n\n", str);

    for (int i = 0; str[i] != '\0'; i++)
    {
        char ch = str[i];
        freq[(unsigned char)ch]++;

        if (isalpha(ch))
        {
            char lower = tolower(ch);
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u')
            {
                vowels++;
            }
            else
            {
                consonants++;
            }
        }
        else if (isdigit(ch))
        {
            digits++;
        }
        else if (isspace(ch))
        {
            words++;
        }
        else
        {
            special++;
        }
    }

    if (strlen(str) > 0)
        words++;

    printf("Statistics:\n");
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Words: %d\n", words);
    printf("Special Characters: %d\n", special);

    printf("Character Frequency :\n");
    for (int i = 0; i < 256; i++)
    {
        if (isalpha(i) && freq[i] > 0)
        {
            printf("%c --> %d times\n", i, freq[i]);
        }
    }
    return 0;
}
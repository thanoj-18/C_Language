#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[100] = "Hello World! This is a Test 123.";  // Static array (can modify)
    int vowels = 0, consonants = 0, digits = 0, words = 0, specials = 0;
    int freq[256] = {0}; // Frequency of each ASCII character
    int i;

    printf("Input: \"%s\"\n\n", str);

    for (i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        freq[(unsigned char)ch]++;

        if (isalpha(ch)) {
            char lower = tolower(ch);
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u')
                vowels++;
            else
                consonants++;
        }
        else if (isdigit(ch))
            digits++;
        else if (isspace(ch))
            words++;
        else
            specials++;
    }

    // Words = spaces + 1 (if string not empty)
    if (strlen(str) > 0)
        words++;

    printf("Statistics:\n");
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Words: %d\n", words);
    printf("Special Characters: %d\n", specials);

    printf("\nCharacter Frequency:\n");
    for (i = 0; i < 256; i++) {
        if (isalpha(i) && freq[i] > 0)
            printf("%c: %d times\n", i, freq[i]);
    }

    printf("\nLetter Frequency Distribution:\n");
    for (i = 'a'; i <= 'z'; i++) {
        if (freq[i] > 0 || freq[i - 32] > 0) // handle both cases
            printf("%c/%c: %d\n", toupper(i), i, freq[i] + freq[i - 32]);
    }

    // Convert case
    printf("\nCase Conversion:\n");
    printf("Uppercase: ");
    for (i = 0; str[i] != '\0'; i++)
        printf("%c", toupper(str[i]));

    printf("\nLowercase: ");
    for (i = 0; str[i] != '\0'; i++)
        printf("%c", tolower(str[i]));

    printf("\n");

    return 0;
}

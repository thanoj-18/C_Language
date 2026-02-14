#include <stdio.h>
#include <string.h>
int main()
{
    char s1[20];
    printf("Enter 1st string :");
    scanf("%[^\n]s", s1);
    char s2[20];
    printf("Enter 2nd string :");
    scanf(" %[^\n]s", s2);

    // strcat(s1,s2);
    int len = strlen(s1);
    for (int i = 0; s2[i] != '\0'; i++)
    {
        s1[len + i] = s2[i];
    }
    puts(s1);

    return 0;
}
#include <stdio.h>
#include <string.h>
int main()
{
    char p[30];
    printf("Enter string :");
    scanf("%[^\n]s", p);
    int j = strlen(p);
    int flag = 1;
    for (int i = 0; i < j / 2; i++)
    {
        if (p[i] != p[j - 1])
        {
            flag = 0;
            break;
        }
    }
    if (flag == 1)
    {
        printf("Palindrome !");
    }
    else
    {
        printf("Not a Palindrome !");
    }

    return 0;
}
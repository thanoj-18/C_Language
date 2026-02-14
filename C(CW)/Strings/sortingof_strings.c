#include <stdio.h>
#include <string.h>
int main()
{
    char str[10][20];
    char temp[20];
    int n;
    printf("No.of Strings :");
    scanf("%d", &n);

    printf("Enter the strings :");
    for (int i = 0; i < n; i++)
    {
        scanf(" %[^\n]", str[i]);
    }
    printf("Given Strings :\n ");
    for (int i = 0; i < n; i++)
    {
        puts(str[i]);
        // printf("\n");
    }
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (strcmp(str[i], str[j]) > 0)
            {
                strcpy(temp, str[i]);
                strcpy(str[i], str[j]);
                strcpy(str[j], temp);
            }
        }
    }

    printf("Strings in Alphabetical Order :\n");
    for (int i = 0; i < n; i++)
    {
        puts(str[i]);
    }

    return 0;
}
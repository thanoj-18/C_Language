#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char pass[100];
    int u = 0, l = 0, d = 0, s = 0;

    printf("Enter your password: ");
    scanf("%[^\n]s", pass);

    int len = strlen(pass);

    if (len >= 8)
        printf("(Y) Minimum 8 Characters.\n");
    else
        printf("(N) Password must contain Minimum 8 Characters!\n");

    for (int i = 0; i < len; i++)
    {
        if (isupper(pass[i])) u = 1;
        else if (islower(pass[i])) l = 1;
        else if (isdigit(pass[i])) d = 1;
        else if (ispunct(pass[i])) s = 1;
    }

    if (u)
        printf("(Y) Has Upper case.\n");
    else
        printf("(N) Password must contain an Upper case character.\n");

    if (l)
        printf("(Y) Has Lower case.\n");
    else
        printf("(N) Password must contain a Lower case character.\n");

    if (d)
        printf("(Y) Has a Digit.\n");
    else
        printf("(N) Password must contain a Digit.\n");

    if (s)
        printf("(Y) Has Special character.\n");
    else
        printf("(N) Password must contain a Special character.\n");

    if (len >= 8 && u && l && d && s)
        printf("Password is Strong!\n");
    else
        printf("Password is Weak!\n");

    return 0;
}

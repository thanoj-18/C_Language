#include <stdio.h>
#include <ctype.h>

void check(char c)
{
    if (isupper(c))
    {
        printf("%c -> Uppercase Alphabet", c);
    }
    else if (islower(c))
    {
        printf("%c -> Lowercase Alphabet", c);
    }
    else if (isdigit(c))
    {
        printf("%c -> Digit", c);
    }
    else if (c == '+' || c == '-' || c == '*' || c == '/' || c == '%')
    {
        printf("%c -> Arithmetic Operator", c);
    }
    else if (c == '!' || c == '&&' || c == '||')
    {
        printf("%c -> Boolean Operator ", c);
    }
    else if (c == '&' || c == '|' || c == '^' || c == '~' || c == '<<' || c == '>>')
    {
        printf("%c -> Bitwise Operator ", c);
    }
    else
    {
        printf("%c is not categorized", c);
    }
}

int main()
{
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);

    check(ch);

    return 0;
}

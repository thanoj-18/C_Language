#include <stdio.h>
int main()
// the difference between the ASCII code of lowercase and Uppercase alphabets is 32
{
    char n;
    printf("Enter a character : ");
    scanf("%c", &n);

    printf("%d is the ASCII Value of Uppercase alphabet.", n-32);

    return 0;
}
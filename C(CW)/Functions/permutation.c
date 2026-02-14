#include <stdio.h>
int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d", &n);
    int r;
    printf("Enter a Number : ");
    scanf("%d", &r);

    int nfact = 1, nrfact = 1;
    int x;
    for (int i = 2; i <= n; i++)
    {
        nfact = nfact * i;
    }
    for (int i = 2; i <= (n - r); i++)
    {
        nrfact = nrfact * i;
    }
    x = nfact / nrfact;
    printf("The no.of Permutations are %d", x);

    return 0;
}
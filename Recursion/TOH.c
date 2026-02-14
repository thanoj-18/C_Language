#include <stdio.h>
int disc_mov;
void T(int d, char L, char M, char R)
{
    if (d >= 1)
    {

        T(d - 1, L, R, M);
        printf("Move the Disc from %c to %c. \n", L, R);
        disc_mov++;
        T(d - 1, M, L, R);
    }
}
int main()
{
    int n;
    printf("Enter No.of Discs : ");
    scanf("%d", &n);
    T(n, 'L', 'M', 'R');
    printf("Disc movements : %d", disc_mov);

    return 0;
}
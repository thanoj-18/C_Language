#include <stdio.h>
int main()
{
    int m, n, o;
    printf("Enter Numbers : ");
    scanf("%d %d %d", &m, &n, &o);
    if (m >= n && m >= o)
    {
        if (n >= o)
        {
            printf("Asc order is %d %d %d \n.", o, n, m);
            printf("Dec order is %d %d %d .", m, n, o);
        }
        else
        {
            printf("Asc order is %d %d %d\n .", n, o, m);
            printf("Dec order is %d %d %d .", m, o, n);
        }
    }
    else if (n >= o && n >= m)
    {
        if (o >= m)
        {
            printf("Asc order is %d %d %d \n .", m, o, n);
            printf("Dec order is %d %d %d .", n, o, m);
        }
        else
        {
            printf("Asc order is %d %d %d\n .", o, m, n);
            printf("Dec order is %d %d %d .", n, m, o);
        }
    }
    else
    {
        if (m >= n)
        {
            printf("Asc order is %d %d %d \n.", n, m, o);
            printf("Dec order is %d %d %d .", o, m, n);
        }
        else
        {
            printf("Asc order is %d %d %d \n.", n, o, m);
            printf("Dec order is %d %d %d .", m, o, n);
        }
    }

    return 0;
}
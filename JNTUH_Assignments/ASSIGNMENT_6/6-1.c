#include <stdio.h>
#include <math.h>
float sum = 0, sum_s = 0, x, y, n, z;
void mean(float a[])
{

    for (int i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }
    x = (sum / n);
    printf("MEAN --> %f\n", x);

    return;
}
void std_dtn(float y)
{

    z = sqrt(y);
    printf("STANDARD DEVIATION --> %f\n", z);

    return;
}
void vnc(float a[])
{

    for (int i = 0; i < n; i++)
    {
        sum_s = sum_s + ((a[i] - x) * (a[i] - x));
    }
    y = sum_s / n;
    printf("VARIANCE --> %f \n", y);
    return;
}
int main()
{
    int n;

    printf("Enter the size : ");
    scanf("%d", &n);
    float a[n];

    printf("Enter the Data : ");
    for (int i = 0; i < n; i++)
    {

        scanf("%f", &a[i]);
    }
    mean(a);
    vnc(a);
    std_dtn(y);

    return 0;
}
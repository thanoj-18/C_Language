#include <stdio.h>
int main()
{

    int arr[3][4] = {1, 0, 1, 1, 0, 1, 0, 1, 1, 1, 1, 1};

    int Maxcount = 0;
    int Ind = -1;
    for (int i = 0; i < 3; i++)
    {
        int count = 0;
        for (int j = 0; j < 4; j++)
        {
            if (arr[i][j] == 1)
                count++;
        }
        if (Maxcount < count)
        {
            Maxcount = count;
            Ind = i;
        }
        printf("\n");
    }
    printf("Maximum no.of 1's : %d & index is %d", Maxcount, Ind);

    return 0;
}
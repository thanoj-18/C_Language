#include <stdio.h>
int main()
{
    int n;
    int fail = 0;
    int x = 0, ag = 0, bg = 0, cg = 0, dg = 0, fg = 0;
    float avg;
    int count = 0;

    int highest = -1, lowest = 101;
    int invalid = 0;
    for (int i = 1;; i++) // subjects can entered as per their wish
    {
        printf("Enter the marks in Subject %d (or Enter -111 to stop entries ):", i);
        scanf("%d", &n);

        if (n == -111)
            break;
        if (invalid >= 5) // If 5 invalid → stop
        {
            printf("Too many invalid entries. Aborting.\n");
            return -1;
        }

        // INVALID CHECK
        if (n < 0 || n > 100)
        {
            printf("Grade of Subject %d : Invalid\n", i);
            invalid++; 
            continue;  //it skips invalid grade
        }

        x += n;  // sum of valid grades
        count++; //count valid 

        if (n > highest)
            highest = n;
        if (n < lowest)
            lowest = n;

        if (n >= 90 && n <= 100)
        {
            printf("Grade of Subject %d : A\n", i);
            ag++;
            fail = 0;
        }
        else if (n >= 80 && n < 90)
        {
            printf("Grade of Subject %d : B\n", i);
            bg++;
            fail = 0;
        }
        else if (n >= 70 && n < 80)
        {
            printf("Grade of Subject %d : C\n", i);
            cg++;
            fail = 0;
        }
        else if (n >= 60 && n < 70)
        {
            printf("Grade of Subject %d : D\n", i);
            dg++;
            fail = 0;
        }
        else if (n < 60 && n > 0)
        {

            printf("Grade of Subject %d : F\n", i);
            fg++;
            fail++;
            if (fail > 3)
            {
                printf("More than 3 consecutive failing grades. Aborting.\n");
                return -1;
            }
        }

        
    }
    avg = (float)x / count;
    printf("Average of Valid Grades : %f \n", avg);
    printf("Highest Grade : %d\n", highest);
    printf("Lowest Grade  : %d\n", lowest);
    printf("A grades : %d\n",ag);
    printf("B grades : %d\n",bg);
    printf("C grades : %d\n",cg);
    printf("D grades : %d\n",dg);
    printf("F grades : %d\n",fg);

    return 0;
}
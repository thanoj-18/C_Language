#include <stdio.h>
#include <string.h>
int tot(float marks[])
{
    float sum = 0;
    for (int i = 0; i < 5; i++)
    {
        sum += marks[i];
    }
    return sum;
}
int avg(float marks[])
{
    float sum = 0;
    for (int i = 0; i < 5; i++)
    {
        sum += marks[i];
    }
    return sum / 5;
}
struct student
{
    char name[20];
    int roll_no;
    float marks[5];
    float total;
    float avg;
};
int main()
{
    struct student s1;

    strcpy(s1.name, "name_1");
    s1.roll_no = 1;
    s1.marks[0] = 75;
    s1.marks[1] = 73;
    s1.marks[2] = 74;
    s1.marks[3] = 76;
    s1.marks[4] = 79;
    s1.total = tot(s1.marks);
    s1.avg = avg(s1.marks);

    struct student s2;

    strcpy(s2.name, "name_2");
    s2.roll_no = 2;
    s2.marks[0] = 79;

    struct student s3;

    strcpy(s3.name, "name_3");
    s3.roll_no = 3;
    s3.marks[0] = 87;
    s3.marks[1] = 73;
    s3.marks[2] = 74;
    s3.marks[3] = 76;
    s3.marks[4] = 79;
    s3.total = tot(s3.marks);

    printf("Candidate 1 : %s, %d, %.1f\n", s1.name, s1.roll_no, s1.avg);
    printf("Candidate 2 : %s, %d, %.1f\n", s2.name, s2.roll_no, s2.marks);
    printf("Candidate 3 : %s, %d, %.1f\n", s3.name, s3.roll_no, s3.total);

    return 0;
}
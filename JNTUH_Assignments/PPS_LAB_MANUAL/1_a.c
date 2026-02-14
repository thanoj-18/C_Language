#include<stdio.h>
#include<string.h>
int main()
{
    struct student{
        char name[50];
        int class;
        int Rollno;
        
    }s1,s2,s3;
    

    strcpy(s1.name,"Tsk");
    s1.class = 10;
    s1.Rollno = 21;

    printf("%s\n",s1.name);
    printf("%d",s1.class);
    
    return 0;
}
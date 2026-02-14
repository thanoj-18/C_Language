#include <stdio.h>
int main()
{
    struct test
    {

        int a;
        char ch;
    }result;

    result.a=5;
    result.ch='e';
    
    struct test t ={14,'a'};
    result u={14,'a'};

    return 0;
}
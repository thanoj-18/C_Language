#include <stdio.h>
int main()
{
    int a[5] = {1, 2, 3, 4, 5};
    char b[5] = {'a', 'b', 'c', 'd', 'e'};
    float c[5] = {1.1, 2.2, 3.3, 4.4, 5.5};
    int *ptr1 = a;
    char *ptr2 = b;
    float *ptr3 = c;

    //  Accessing
    printf("Elements of first index :\n");
    printf("%d\n", *ptr1);
    printf("%c\n", *ptr2);
    printf("%f\n", *ptr3);
    // Address
    printf("Base address of each array :\n");
    printf("%d\n", ptr1);
    printf("%d\n", ptr2);
    printf("%d\n", ptr3);
    printf("Address of array after inceasing pointer by 1 :\n");
    printf("%d\n", ++ptr1);
    printf("%d\n", ++ptr2);
    printf("%d\n", ++ptr3);

    printf("Address of array after inceasing pointer by 2 :\n");
    printf("%d\n", ++ptr1);
    printf("%d\n", ++ptr2);
    printf("%d\n", ++ptr3);
    printf("Address of array after inceasing pointer by 3 :\n");
    printf("%d\n", ++ptr1);
    printf("%d\n", ++ptr2);
    printf("%d\n", ++ptr3);
    // Calculate and display the difference in bytes and Print sizeof() each data type

    printf("\nSize of each datatype:\n");
    printf("sizeof(int) = %lu bytes\n", sizeof(int));
    printf("sizeof(char) = %lu bytes\n", sizeof(char));
    printf("sizeof(float) = %lu bytes\n", sizeof(float));
    return 0;
}
#include<stdio.h>
int main() { 
int num, i; 
printf("Enter a positive number between 0 and 255: "); 
scanf("%d",&num); 
if (num < 0 || num > 255) { 
printf("Number is out of range.\n"); 
return 1; 
} 
printf("The binary equivalent of %d is: ", num); 
// An integer from 0-255 fits in 8 bits. 
for (i = 7; i >= 0; i--) { 
// Right shift the number by i bits and bitwise AND with 1 
int bit = (num >> i) & 1; 
printf("%d", bit); 
} 
printf("\n"); 
return 0; 
}
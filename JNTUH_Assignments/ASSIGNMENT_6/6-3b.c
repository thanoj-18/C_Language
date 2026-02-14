#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("After Swapping\nx --> %d\ny --> %d\n", *a,*b);
}

int main() {
    int x = 34, y = 45;
    swap(&x, &y);
    printf("\nOriginal function :\nm --> %d\nn--> %d",x,y);
    
    return 0;
}

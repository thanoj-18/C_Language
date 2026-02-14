#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int *numbers;
    int count = 5;
    
    // Dynamic memory allocation
    numbers = (int*)malloc(count * sizeof(int));
    
    if (numbers == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    
    // Seed random number generator
    srand(time(NULL));
    
    printf("Random numbers: ");
    for (int i = 0; i < count; i++) {
        numbers[i] = rand() % 100;
        printf("%d ", numbers[i]);
    }
    
    // Free allocated memory
    free(numbers);
    
    return 0;
}

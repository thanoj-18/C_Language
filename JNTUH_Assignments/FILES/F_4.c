#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE *fp;
    int arr[10];
    int index, newValue;

    if (argc != 12) {
        printf("Usage: %s <filename> 10 integers\n", argv[0]);
        return 1;
    }

    // Convert strings to integers
    for (int i = 0; i < 10; i++) {
        arr[i] = atoi(argv[i + 2]);
    }

    // Create binary file and write integers
    fp = fopen(argv[1], "wb+");
    fwrite(arr, sizeof(int), 10, fp);

    // Ask user for index & new value
    printf("Enter index (0-9): ");
    scanf("%d", &index);

    printf("Enter new value: ");
    scanf("%d", &newValue);

    // Move file pointer to `index`
    fseek(fp, index * sizeof(int), SEEK_SET);

    // Replace value
    fwrite(&newValue, sizeof(int), 1, fp);

    fclose(fp);

    printf("Value updated successfully!\n");
    return 0;
}

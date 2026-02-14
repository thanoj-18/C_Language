#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *src, *dest;
    char source[100], target[100];
    char ch;

    printf("Enter source file: ");
    scanf("%s", source);

    printf("Enter destination file: ");
    scanf("%s", target);

    src = fopen(source, "r");
    dest = fopen(target, "w");

    if (src == NULL || dest == NULL) {
        printf("File error.\n");
        return 1;
    }

    while ((ch = fgetc(src)) != EOF) {
        fputc(toupper(ch), dest);
    }

    fclose(src);
    fclose(dest);

    printf("Copied successfully ");
    return 0;
}

#include <stdio.h>
#include <ctype.h>

int main(int argc, char *argv[]) {
    FILE *fp;
    char ch, target;
    int count = 0;

    if (argc != 3) {
        printf("Usage: %s <filename> <character>\n", argv[0]);
        return 1;
    }

    fp = fopen(argv[1], "r");
    if (fp == NULL) {
        printf("Cannot open file: %s\n", argv[1]);
        return 1;
    }

    target = argv[2][0];

    while ((ch = fgetc(fp)) != EOF) {
        if (tolower(ch) == tolower(target))  // case-insensitive
            count++;
    }

    fclose(fp);

    printf("Character '%c' occurs %d times\n", target, count);
    return 0;
}

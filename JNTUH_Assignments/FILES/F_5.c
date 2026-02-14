#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp1,*fp2,*fp3;
    char ch,f1[100],f2[100],f3[100];

    printf("Enter first file name: ");
    scanf("%s", f1);
    printf("Enter second file name: ");
    scanf("%s", f2);
    printf("Enter destination file name: ");
    scanf("%s", f3);

    fp1 = fopen(f1, "r");
    if (!fp1) return printf("Cannot open %s\n", f1),1;

    fp2 = fopen(f2, "r");
    if (!fp2) return printf("Cannot open %s\n", f2), fclose(fp1),1;

    fp3 = fopen(f3, "w");
    if (!fp3) return printf("Cannot create %s\n", f3), fclose(fp1), fclose(fp2),1;

    while ((ch = fgetc(fp1)) != EOF) fputc(ch, fp3);
    while ((ch = fgetc(fp2)) != EOF) fputc(ch, fp3);

    printf("Files merged successfully.\n");

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);
    return 0;
}

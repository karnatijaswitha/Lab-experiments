#include <stdio.h>
int main() {
    FILE *fp;
    int n, ch;
    long fileSize;
    fp = fopen("test.txt", "w");
    if (fp != NULL) {
        fprintf(fp, "Hello World");
        fclose(fp);
    }
    fp = fopen("test.txt", "r");
    if (fp == NULL) {
        printf("Error: Could not open file.\n");
        return 1;
    }
    printf("Enter n: ");
    scanf("%d", &n);
    fseek(fp, 0, SEEK_END);
    fileSize = ftell(fp);
    if (n > fileSize) {
        n = fileSize;
    }
    fseek(fp, -n, SEEK_END);
    while ((ch = fgetc(fp)) != EOF) {
        printf("%c", ch);
    }
    printf("\n");

    fclose(fp);
    return 0;
}

#include <stdio.h>

int main() {
    FILE *fp;
    int ch;
    int lines = 0, words = 0, chars = 0, inWord = 0;

    // 1. Create and write sample text to test.txt so it exists
    fp = fopen("test.txt", "w");
    if (fp == NULL) {
        printf("Error creating file.\n");
        return 1;
    }
    fprintf(fp, "Hello world\nC programming");
    fclose(fp);

    // 2. Open test.txt for reading
    fp = fopen("test.txt", "r");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n') {
            lines++;
        }
        if (ch == ' ' || ch == '\n' || ch == '\t') {
            if (inWord) {
                words++;
                inWord = 0;
            }
        } else {
            inWord = 1;
        }
    }

    if (inWord) {
        words++;
    }

    // Only count lines if the file is not empty
    if (chars > 0) {
        lines++;
    }

    printf("Lines: %d\nWords: %d\nChars: %d\n", lines, words, chars);
    fclose(fp);
    return 0;
}

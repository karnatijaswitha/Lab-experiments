#include <stdio.h>
#include <stdlib.h>
void copystr(char *, char *);
int main()
{
    char *str1 = (char *)malloc(20 * sizeof(char));
    char *str2 = (char *)malloc(20 * sizeof(char));

    printf("Enter a string: ");
    fgets(str1, 20, stdin); 
    copystr(str2, str1);
    printf("Copied string: %s", str2); 
    free(str1);
    free(str2);
    return 0;
}
void copystr(char *dest, char *src)
{
    while (*src != '\0')
    {
        *dest = *src;
        src++;
        dest++;
    }
    *dest = '\0';
}

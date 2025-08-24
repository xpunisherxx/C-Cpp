#include <stdio.h>

int main() {
    char str[] = "Welcome to Jenny's lectures";
    char *ptr = str;

    printf("%c\n", *ptr);                                // First output
    printf("%c\n", *(ptr++ + 1));                        // Second output
    printf("%c\n", *((ptr-- + 5) - 1) + 3);              // Third output
    printf("%c\n", *(++ptr + 10) - 32);                  // Fourth output
    printf("%c %c %c\n", *ptr, *++ptr, *--ptr);          // Fifth output set

    return 0;
}

#include <stdio.h>

int main() {
    int a, i;
    int fact = 1;

    printf("Enter the number whose factorial you want to find: ");
    scanf("%d", &a);

    for(i = 1; i <= a; i++) {
        fact = fact * i;
    }

    printf("Therefore the factorial is %d\n", fact);

    return 0;
}

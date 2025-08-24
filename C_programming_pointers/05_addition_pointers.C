#include <stdio.h>

int main() {
    // You cannot simply declare a pointer and use the + operator without understanding how pointer arithmetic works.
    // When you add 1 to a pointer, it moves forward by the size of the data type it points to.
    // For example: if an int is 4 bytes, then p + 1 moves 4 bytes ahead in memory.
    // So, if p points to address 1000, then p + 1 will point to 1004 (not 1001).

    int a[5] = {0, 1, -1, 10, 11};
    int *p = &a[0];
    printf("%d\n", *p);
    p = p+2;
    printf("%d" , *p);

    // we cant change the value of a casue it would always be the constant pointer
    // w can onl y change the value of p cause it was assigned. 
    // we can access the array elements using pointers 
    return 0;
}

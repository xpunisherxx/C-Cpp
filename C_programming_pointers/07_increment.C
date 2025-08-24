#include <stdio.h>

int main() {
    // p++ / ++p
    // p-- / --p
    int a[] = {3, 2, 6, 7, 0, 56};
    int *p;

    p = a;  // pointer points to first element of array
    // p is moving to one location forward. ...
    // since one unint consist of 4 bytes therefore the address would get shifted fronm 1000 to 
    // 1004
    printf("%d\n" , *p);
    printf("%d\n" , *p++);
    printf("%d\n" , *++p);
    printf("%d\n" , *p--);
    printf("%d\n" , *--p);
    
    return 0;
}

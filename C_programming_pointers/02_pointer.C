#include <stdio.h>
int main(){
    // declaring a pointer
    int a = 10 , b=9;
    int c;
    int *p , *q;
    p=&a;
    q=&b;
    c= *q;
    printf("Value of a = %d\n" , a);
    printf("a= %d\n" , p);
    printf("address of a= %x\n" , &a);
    printf("address of a = %x\n" , p);
    printf("the address of c = %d" , c);

    // x is used to give output in hexadecimal form
    return 0;
}
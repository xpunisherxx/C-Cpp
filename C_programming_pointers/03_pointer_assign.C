#include <stdio.h>
int main(){
    int a =10 , b= 11;
    int *q , *p;
    p=&a ;
    q=&b;
    *q = *p;
    printf("a = %d %d %d ",a , *p , *q);
    return 0;
}
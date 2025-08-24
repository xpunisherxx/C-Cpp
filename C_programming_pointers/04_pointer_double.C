#include <stdio.h>
int main(){
    int a =10;
    int * p =&a;
    int **q;&p;
    printf("a= %d %d %d ", a , *p , *q);
    // similarly a three level *** pointer can take 4 level pointer ****
    return 0;
}
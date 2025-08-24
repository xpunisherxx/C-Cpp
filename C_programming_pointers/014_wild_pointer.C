#include <stdio.h>
int main(){
    int *p;
    // WILD POINTER :- which is not assigned the address
    // *p is uninisialised pointer as there is no address stored
    // since p has a garbage value stored therefore the output is random
    // dont do this as this would give some nasty bugs in your program .

    // to avoid this we use null pointer
    printf("%d" ,*p);
    return 0;
}
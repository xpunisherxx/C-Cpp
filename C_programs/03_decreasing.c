// #include <stdio.h>

// void greeting(int n){

//     // we use this because we just need one print and we dont actually need an output
//     for (int i =1 ; i<=n ;i++){
//         printf("good morning\n");
//     }
//     return;
// }

// int main(){
//     int n ;
//     printf("enter a number here:");
//     scanf("%d" , &n);
//     greeting(n);
//     return 0;
// }


// NOW TO DO THIS RECURSIVELY WE DO IT LIE :-



#include <stdio.h>

void greeting(int n){
    printf("GoodMorning\n");
    greeting(n-1);
    return;
}

int main(){
    int n;
    printf("enter the number here");
    scanf("%d" ,&n);
    greeting(n);
    return 0;
}
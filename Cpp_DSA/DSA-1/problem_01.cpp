// check whether the given number is posiitve or negative

#include <iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter the number to check what sign it has";
    cin>>a;

    if(a>0){
        cout<<"the given number is positive";
    }
    else if (a<0){
       cout<<"the given number is negative";
    }
    else{
        cout<<"the given numbr is zero";
    }
    
};

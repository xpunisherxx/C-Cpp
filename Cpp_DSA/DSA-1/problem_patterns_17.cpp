// ABC
// BCD
// CDE


#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    char ch= 'A';

    int row=1 ;
    while(row<=n){
        int col=1;
        while(col<=n){
            cout<<ch;
            ch =ch - row + 1;
            col+=1;
        }
        cout<<endl;
        row+=1;
    }
    return 0;
}
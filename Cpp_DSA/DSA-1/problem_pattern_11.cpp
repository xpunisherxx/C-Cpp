// 1
// 22
// 333
// 4444




#include <iostream>
using namespace std;
int main(){
    int row, column ,n;
    cout<<"enter the number of rows here";
    cin>>n;


    row = 1;
    while(row<=n){

        column = 1;
        while(column<= row){
            cout<<row<<" ";
            ++column;
        }
        cout<<endl;
        row++;

    }

    return 0;
}
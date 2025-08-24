// ******
// ******
// ******
// ******
// ******
// ******



// with the help of While loop


#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;

    int i = 1;
    while(i <= n) {
        int j = 1;
        while(j <= n) {
            cout << "*";
            j++;      
        }
        cout << endl;
        i++;      
    }

    return 0;
}






// with the help of FOR loop 



// #include <iostream>
// using namespace std;
// int main(){
//     int i ,j;
//     for(i=0 ;i<=5;i++){
//         for(j=0 ; j<=5; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     return 0;
// }
// check wheteher the given nnumber is capital , smoll or number


#include <iostream>
using namespace std;
#include <cctype>   // for isdigit, isupper, islower

int main() {
    char a;
    cout << "Enter a character: ";
    cin >> a;

    if (isupper(a)) {          
        cout << "Caps" << endl;
    } 
    else if (islower(a)) {     
        cout << "It is small" << endl;
    } 
    else if (isdigit(a)) {      
        cout << "Number" << endl;
    } 
    else {                      
        cout << "Other character" << endl;
    }

    return 0;
}

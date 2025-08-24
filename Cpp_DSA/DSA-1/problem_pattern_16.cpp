

// A B C
// D E F
// G H I



#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;

    char letter = 'A';  

    int row = 1;
    while (row <= n) {
        int col = 1;
        while (col <= n) {
            cout << letter << " ";
            letter++;  
            col++;
        }
        cout << endl;
        row++;
    }

    return 0;
}

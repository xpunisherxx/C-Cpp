// check whether the gievn number is prime or not

#include <iostream>
using namespace std;

int main() {
    int a;
    cout << "Enter the number: ";
    cin >> a;

    if (a <= 1) {
        cout << "The given number is neither prime nor composite" << endl;
        return 0;
    }

    int divisors = 0;
    for (int i = 1; i <= a; i++) {
        if (a % i == 0) {
            divisors++;
        }
    }

    if (divisors == 2) {
        cout << "The given number is prime" << endl;
    } else {
        cout << "The given number is composite" << endl;
    }

    return 0;
}

//
// Created by Shahzodaxon Anvarova on 16/09/25.
//

#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter the year: " << endl;
    cin >> n;

    if (n % 4 == 0 && n % 100 != 0 || n % 400 == 0 ) {
        cout << n << " is a leap year" << endl;
    }
    else {
        cout << n << " is not a leap year" << endl;
    }
    return 0;
}
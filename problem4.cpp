//
// Created by Shahzodaxon Anvarova on 16/09/25.
//

#include <iostream>
using namespace std;
int main() {
    int x, y;
    cout << "Enter first number: ";
    cin >> x;
    cout << "Enter second number: ";
    cin >> y;

    if (x % 2 == 0) {
        cout << x << " is divisible by " << y << endl;
    } else {
        cout << x << " is not divisible by " << y << endl;
    }

}
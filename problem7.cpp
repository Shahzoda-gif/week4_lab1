//
// Created by Shahzodaxon Anvarova on 16/09/25.
//

#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cout << "Enter three angles of a triangle: ";
    cin >> a >> b >> c;

    if (a + b + c == 180 && a > 0 && b > 0 && c > 0 ) {
        cout << "The angles are valid to form a triangle" << endl;
    }
    else {
        cout << "The angles are valid to form a triangle" << endl;
    }
    return 0;
}
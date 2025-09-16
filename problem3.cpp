//
// Created by Shahzodaxon Anvarova on 16/09/25.
//

#include <iostream>
using namespace std;
int main() {
    int x, y, z;
    cout << "Enter the numbers" << endl;
    cin >> x >> y >> z;

    if (x > y && x > z) {
        cout << x << " is the greatest number" << endl;
    } else if (y > x && y > z) {
        cout << y << " is the greatest number" << endl;
    } else {
        cout << z << " is the greatest number" << endl;
    }
    return 0;

}
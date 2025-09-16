//
// Created by Shahzodaxon Anvarova on 16/09/25.
//

#include <iostream>
using namespace std;
int main() {
    int speed;
    cout << "Enter the number of speed: ";
    cin >> speed;

    if (speed < 20) {
        cout << "too slow" << endl;
    } else if (speed > 80) {
        cout << "too fast" << endl;
    } else {
        cout << "right speed" << endl;
    }
    return 0;
}
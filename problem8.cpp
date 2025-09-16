//
// Created by Shahzodaxon Anvarova on 16/09/25.
//

#include <iostream>
using namespace std;
int main() {
    char element;
    cout << "Enter the character: ";
    cin >> element;

    if (element >= 'a' && element <= 'z') {
        cout << element << "lowercase character" << endl;
    } else if (element >= 'A' && element <= 'Z') {
        cout << element << "uppercase character" << endl;
    } else {
        cout << element << "It is not an alphabet" << endl;
    } return 0;
}
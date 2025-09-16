#include <iostream>
using namespace std;
int main() {
    int x;
    cout << "Enter the number: " << endl;
    cin >>  x;

    if (x >= 0) {
        cout << "positive" << endl;
    } else {
        cout << "negative" << endl;
    }
    return 0;
}
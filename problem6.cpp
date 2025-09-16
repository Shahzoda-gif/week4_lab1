//
// Created by Shahzodaxon Anvarova on 16/09/25.
//

#include <iostream>
using namespace std;
int main() {
    double a, b, c;
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter the second number: ";
    cin >> b;
    cout << "Enter the third number: ";
    cin >> c;

    if (a <= 0) {
        cout << "Equation is not quadratic" << endl;
    }
    else {
        double x1 = (- b + sqrt(b * b - 4 * a * c))/(2*a);
        double x2 = (- b - sqrt(b * b - 4 * a * c))/(2*a);

        cout << "Roots of the equation: " << x1 << "\n" << x2 << endl;
    }
    return 0;

}
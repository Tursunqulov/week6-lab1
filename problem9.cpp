#include <iostream>
using namespace std;

double sum(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}

int main() {
    double a, b;
    string option;
    cout << "Enter numbers: ";
    cin >> a >> b;
    cout << "Enter the operator(sum, product, subtract or division): ";
    cin >> option;
    if (option == "sum") {
        cout << sum(a, b) << endl;
    } else if (option == "product") {
        cout << multiply(a, b) << endl;
    } else if (option == "subtract") {
        cout << subtract(a, b) << endl;
    } else if (option == "division") {
        cout << divide(a, b) << endl;
    }

    return 0;
}
#include <iostream>
using namespace std;

void swapping(double &a, double &b) {
    a = a + b;
    b = a - b;
    a = a - b;
}

int main() {
    double a, b;
    cout << "Enter the numbers to swap: ";
    cin >> a >> b;

    swapping(a, b);

    cout << a << " " << b << endl;
    return 0;
}

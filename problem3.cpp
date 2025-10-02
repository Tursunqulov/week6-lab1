#include <iostream>
using namespace std;

void fun(double r) {
    const double PI = 3.141592653589793;
    double circumference = 2 * PI * r;
    double area = PI * r * r;

    cout << "The area is " << area << endl;
    cout << "The circumference is " << circumference << endl;
}

int main() {
    double r;
    cout << "Enter the radius of the circle: ";
    cin >> r;
    fun(r);

    return 0;
}
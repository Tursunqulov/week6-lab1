#include <iostream>
using namespace std;

void fun(double r) {
    const double PI = 3.141592653589793;
    double circumference = 2 * PI * r;
    double area = PI * r * r;

    cout << "The area is " << area << endl;
    cout << "The circumference is " << circumference << endl;
}

void fun(double a, double b) {
    double perim = 2 * a + b;
    double area = a * b;
    cout << "The area is " << area << "\n" << "The perimeter is " << perim << endl;
}

int main() {
    double a, b;
    cout << "Enter the sides of the rectangle: ";
    cin >> a >> b;
    fun(a, b);

    double r;
    cout << "Enter the radius of the circle: ";
    cin >> r;
    fun(r);

    return 0;
}
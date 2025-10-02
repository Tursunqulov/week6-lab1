#include <iostream>
using namespace std;

int max(int a, int b, int c) {
    if (a > b && a > c) {
        return a;
    } else if (b > a && b > c) {
        return b;
    } else if (c > a && c > b) {
        return c;
    }
}

int min(int a, int b, int c) {
    if (a < b && a < c) {
        return a;
    } else if (b < a && b < c) {
        return b;
    } else if (c < a && c < b) {
        return c;
    }
}

int main() {
    cout << "Enter numbers: ";
    int a, b, c;
    cin >> a >> b >> c;
    cout << "The maximum is " << max(a, b, c) << endl;
    cout << "The minimum is " << min(a, b, c) << endl;

    return 0;
}
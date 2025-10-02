#include <cmath>
#include <iostream>
#include <math.h>
using namespace std;

int CubeOfDigits(int number) {
    string s = to_string(number);
    int sum = 0;
    for (auto it = s.begin(); it != s.end(); it++) {
        int digit = *it - '0';
        sum += pow(digit, 3);
    }
    return sum;
}

bool isArmstrong(int sum, int number) {
    if (number == sum) return true; else; return false;
}

int main() {
    cout << "Enter a number: ";
    int number;
    cin >> number;
    cout << isArmstrong(CubeOfDigits(number), number) << endl;

    return 0;
}
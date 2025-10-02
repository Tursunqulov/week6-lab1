#include <iostream>
using namespace std;

void displayEven(int number) {
    string s = to_string(number);
    for (char c : s) {
        int digit = c - '0';
        if (digit % 2 == 0) {
            cout << digit << " ";
        }
    }
    cout << endl;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    displayEven(number);

    return 0;
}
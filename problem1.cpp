#include <iostream>
using namespace std;

int productOfnumbers(int n, int b) {
    return n * b;
}

int main() {
    int a, b;
    cin >> a >> b;
    cout << productOfnumbers(a, b) << endl;

    return 0;
}
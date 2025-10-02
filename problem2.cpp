#include <iostream>
using namespace std;

float linear_acceleration(float v1, float v2, float t) {
    return (v2-v1)/t;
}

int main() {
    float v1, v2, t;
    cout << "Enter v1, v2 for the velocities and t for time: ";
    cin >> v1 >> v2 >> t;
    float a = linear_acceleration(v1, v2, t);
    cout << "The acceleration is " << a << endl;

    return 0;
}
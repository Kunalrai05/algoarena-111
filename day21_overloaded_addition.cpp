#include <iostream>
using namespace std;

// same function name, resolved by parameter types
int add(int a, int b) {
    return a + b;
}

float add(float a, float b) {
    return a + b;
}

int main() {
    int i1, i2;
    float f1, f2;
    cin >> i1 >> i2 >> f1 >> f2;

    cout << "Int sum: " << add(i1, i2) << "\n";
    cout << "Float sum: " << add(f1, f2) << "\n";
    return 0;
}

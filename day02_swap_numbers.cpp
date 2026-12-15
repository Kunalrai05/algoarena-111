#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    cout << "Before swap: a = " << a << ", b = " << b << "\n";

    // save 'a' in temp before overwriting it with 'b'
    int temp = a;
    a = b;
    b = temp;

    cout << "After swap: a = " << a << ", b = " << b << "\n";
    return 0;
}

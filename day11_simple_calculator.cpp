#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    cin >> a >> b >> op;

    switch (op) {
        case '+':
            cout << a << " + " << b << " = " << (a + b) << "\n";
            break;
        case '-':
            cout << a << " - " << b << " = " << (a - b) << "\n";
            break;
        case '*':
            cout << a << " * " << b << " = " << (a * b) << "\n";
            break;
        case '/':
            if (b == 0) {
                cout << "Error: Division by zero\n";
            } else {
                cout << a << " / " << b << " = " << (a / b) << "\n";
            }
            break;
        case '%': {
            // modulo only works on integers
            long long x = static_cast<long long>(a);
            long long y = static_cast<long long>(b);
            if (y == 0) {
                cout << "Error: Modulo by zero\n";
            } else {
                cout << x << " % " << y << " = " << (x % y) << "\n";
            }
            break;
        }
        default:
            cout << "Error: Invalid operator\n";
            break;
    }

    return 0;
}

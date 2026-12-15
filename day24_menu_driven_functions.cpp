#include <iostream>
using namespace std;

long long factorial(int n) {
    long long res = 1;
    for (int i = 2; i <= n; i++) {
        res *= i;
    }
    return res;
}

bool isEven(int n) {
    return n % 2 == 0;
}

// binary exponentiation in O(log exp)
long long fastPower(long long base, int exp) {
    long long res = 1;
    while (exp > 0) {
        if (exp & 1) res *= base;
        base *= base;
        exp >>= 1;
    }
    return res;
}

int main() {
    int choice;

    while (true) {
        cout << "\n1. Factorial\n2. Check Even/Odd\n3. Power (base^exp)\n4. Exit\n";
        if (!(cin >> choice)) break; // exit cleanly on EOF

        if (choice == 4) {
            cout << "Exiting\n";
            break;
        }

        if (choice == 1) {
            int n;
            cin >> n;
            if (n < 0 || n > 20) {
                cout << "Enter n between 0 and 20\n";
            } else {
                cout << "Factorial: " << factorial(n) << "\n";
            }
        } else if (choice == 2) {
            int n;
            cin >> n;
            cout << n << (isEven(n) ? " is Even\n" : " is Odd\n");
        } else if (choice == 3) {
            long long base;
            int exp;
            cin >> base >> exp;
            if (exp < 0) {
                cout << "Exponent must be non-negative\n";
            } else {
                cout << "Result: " << fastPower(base, exp) << "\n";
            }
        } else {
            cout << "Invalid choice\n";
        }
    }

    return 0;
}

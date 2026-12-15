#include <iostream>
using namespace std;

int main() {
    long long sum = 0;
    int val;

    while (cin >> val) {
        if (val <= 0) break; // stop immediately on zero or negative
        sum += val;
    }

    cout << "Sum before break: " << sum << "\n";
    return 0;
}

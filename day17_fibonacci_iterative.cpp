#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n <= 0) return 0;

    long long a = 0, b = 1;
    for (int i = 1; i <= n; i++) {
        if (i > 1) cout << " ";
        cout << a;

        // shift window forward for next term
        long long next = a + b;
        a = b;
        b = next;
    }
    cout << "\n";

    return 0;
}

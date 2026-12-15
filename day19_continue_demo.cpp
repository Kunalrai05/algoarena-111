#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    bool first = true;
    for (int i = 1; i <= n; i++) {
        if (i % 3 == 0) continue; // skip multiples of 3

        if (!first) cout << " ";
        cout << i;
        first = false;
    }
    cout << "\n";

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int i = n;
    while (i >= 1) {
        if (i < n) cout << " "; // avoid trailing space
        cout << i;
        i--;
    }
    cout << "\n";

    return 0;
}

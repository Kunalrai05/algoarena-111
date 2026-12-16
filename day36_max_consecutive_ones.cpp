#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << "Max consecutive ones: 0\n";
        return 0;
    }

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int curr = 0, best = 0;
    for (int x : arr) {
        if (x == 1) {
            curr++;
            if (curr > best) best = curr;
        } else {
            curr = 0; // streak broken
        }
    }

    cout << "Max consecutive ones: " << best << "\n";
    return 0;
}

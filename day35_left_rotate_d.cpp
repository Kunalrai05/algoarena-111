#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << "Invalid array size\n";
        return 0;
    }

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    long long d;
    cin >> d;

    // normalize d into [0, n - 1]
    int shift = static_cast<int>(((d % n) + n) % n);

    // 3-step reversal gives O(n) time and O(1) extra space
    reverse(arr.begin(), arr.begin() + shift);
    reverse(arr.begin() + shift, arr.end());
    reverse(arr.begin(), arr.end());

    for (int i = 0; i < n; i++) {
        if (i > 0) cout << " ";
        cout << arr[i];
    }
    cout << "\n";

    return 0;
}

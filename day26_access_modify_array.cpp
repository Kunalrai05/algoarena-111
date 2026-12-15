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

    int idx, newVal;
    cin >> idx >> newVal;

    // guard against out-of-bounds access
    if (idx < 0 || idx >= n) {
        cout << "Index out of bounds\n";
        return 0;
    }

    cout << "Element at index " << idx << " before update: " << arr[idx] << "\n";
    arr[idx] = newVal;

    cout << "Updated array: ";
    for (int i = 0; i < n; i++) {
        if (i > 0) cout << " ";
        cout << arr[i];
    }
    cout << "\n";

    return 0;
}

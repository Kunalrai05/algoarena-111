#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n < 2) {
        cout << "No pair found\n";
        return 0;
    }

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int target;
    cin >> target;

    // map value -> index seen so far for O(n) lookup
    unordered_map<int, int> seen;
    for (int i = 0; i < n; i++) {
        int need = target - arr[i];
        auto it = seen.find(need);
        if (it != seen.end()) {
            cout << "Indices: " << it->second << " " << i << "\n";
            return 0;
        }
        seen[arr[i]] = i;
    }

    cout << "No pair found\n";
    return 0;
}

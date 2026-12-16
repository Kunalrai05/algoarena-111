#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n > 0 ? n : 0);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int m;
    cin >> m;
    vector<int> b(m > 0 ? m : 0);
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }

    // store elements of first array for O(1) average lookup
    unordered_set<int> inA(a.begin(), a.end());
    vector<int> result;

    for (int x : b) {
        if (inA.erase(x) > 0) { // erase ensures each common element appears once
            result.push_back(x);
        }
    }

    if (result.empty()) {
        cout << "No common elements\n";
    } else {
        for (size_t i = 0; i < result.size(); i++) {
            if (i > 0) cout << " ";
            cout << result[i];
        }
        cout << "\n";
    }

    return 0;
}

#include <iostream>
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

    vector<int> uni;
    int i = 0, j = 0;

    auto pushUnique = [&](int val) {
        if (uni.empty() || uni.back() != val) {
            uni.push_back(val);
        }
    };

    // two-pointer merge skipping duplicates
    while (i < n && j < m) {
        if (a[i] <= b[j]) {
            pushUnique(a[i++]);
        } else {
            pushUnique(b[j++]);
        }
    }
    while (i < n) pushUnique(a[i++]);
    while (j < m) pushUnique(b[j++]);

    for (size_t k = 0; k < uni.size(); k++) {
        if (k > 0) cout << " ";
        cout << uni[k];
    }
    cout << "\n";

    return 0;
}

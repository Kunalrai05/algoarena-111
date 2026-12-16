#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << "\n";
        return 0;
    }

    vector<long long> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<long long> res(n);
    int left = 0, right = n - 1;
    int pos = n - 1;

    // largest squares sit at the ends; fill output from back to front
    while (left <= right) {
        long long lSq = arr[left] * arr[left];
        long long rSq = arr[right] * arr[right];

        if (lSq > rSq) {
            res[pos--] = lSq;
            left++;
        } else {
            res[pos--] = rSq;
            right--;
        }
    }

    for (int i = 0; i < n; i++) {
        if (i > 0) cout << " ";
        cout << res[i];
    }
    cout << "\n";

    return 0;
}

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n < 2) {
        cout << "Need at least 2 elements\n";
        return 0;
    }

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int largest = arr[0];
    int secondLargest = arr[0];
    bool foundSecond = false;

    // single O(n) pass tracking top two distinct values
    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
            foundSecond = true;
        } else if (arr[i] < largest) {
            if (!foundSecond || arr[i] > secondLargest) {
                secondLargest = arr[i];
                foundSecond = true;
            }
        }
    }

    if (!foundSecond) {
        cout << "No distinct second largest element\n";
    } else {
        cout << "Second largest element: " << secondLargest << "\n";
    }

    return 0;
}

#include <iostream>
#include <vector>
using namespace std;

// bundle multiple return values into one small struct
struct ArrayStats {
    int minVal;
    int maxVal;
    long long sum;
};

ArrayStats computeStats(const vector<int>& nums) {
    ArrayStats res{nums[0], nums[0], 0};

    for (int x : nums) {
        if (x < res.minVal) res.minVal = x;
        if (x > res.maxVal) res.maxVal = x;
        res.sum += x;
    }
    return res;
}

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << "Array size must be positive\n";
        return 0;
    }

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    ArrayStats stats = computeStats(nums);
    cout << "Min: " << stats.minVal << "\n";
    cout << "Max: " << stats.maxVal << "\n";
    cout << "Sum: " << stats.sum << "\n";

    return 0;
}

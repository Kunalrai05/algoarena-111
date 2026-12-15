#include <iostream>
using namespace std;

// works on a local copy, caller's variable stays untouched
void modifyByValue(int x) {
    x += 10;
    cout << "Inside modifyByValue: " << x << "\n";
}

// alias to the caller's variable, changes persist
void modifyByReference(int& x) {
    x += 10;
    cout << "Inside modifyByReference: " << x << "\n";
}

int main() {
    int num;
    cin >> num;

    cout << "Original: " << num << "\n";

    modifyByValue(num);
    cout << "After modifyByValue: " << num << "\n";

    modifyByReference(num);
    cout << "After modifyByReference: " << num << "\n";

    return 0;
}

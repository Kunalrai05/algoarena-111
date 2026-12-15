#include <iostream>
using namespace std;

int main() {
    int state;
    cin >> state;

    bool isActive = (state != 0);
    cout << boolalpha;
    cout << "Initial: " << isActive << "\n";

    isActive = !isActive; // flip true <-> false
    cout << "Toggled: " << isActive << "\n";

    return 0;
}

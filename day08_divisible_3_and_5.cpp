#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    bool div3 = (n % 3 == 0);
    bool div5 = (n % 5 == 0);

    // check combined case before individual ones
    if (div3 && div5) {
        cout << "Divisible by both 3 and 5\n";
    } else if (div3) {
        cout << "Divisible only by 3\n";
    } else if (div5) {
        cout << "Divisible only by 5\n";
    } else {
        cout << "Not divisible by 3 or 5\n";
    }

    return 0;
}

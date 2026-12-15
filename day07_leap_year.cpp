#include <iostream>
using namespace std;

int main() {
    int year;
    cin >> year;

    // century years need % 400, normal years just need % 4
    bool isLeap = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);

    if (isLeap) {
        cout << year << " is a Leap Year\n";
    } else {
        cout << year << " is not a Leap Year\n";
    }

    return 0;
}

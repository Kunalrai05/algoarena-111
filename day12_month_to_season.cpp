#include <iostream>
using namespace std;

int main() {
    int month;
    cin >> month;

    // group months via fall-through (no break until the end of each season)
    switch (month) {
        case 12:
        case 1:
        case 2:
            cout << "Season: Winter\n";
            break;
        case 3:
        case 4:
        case 5:
            cout << "Season: Spring\n";
            break;
        case 6:
        case 7:
        case 8:
            cout << "Season: Summer\n";
            break;
        case 9:
        case 10:
        case 11:
            cout << "Season: Autumn/Monsoon\n";
            break;
        default:
            cout << "Invalid Month\n";
            break;
    }

    return 0;
}

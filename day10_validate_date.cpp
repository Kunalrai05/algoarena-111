#include <iostream>
using namespace std;

int main() {
    int day, month, year;
    cin >> day >> month >> year;

    if (year <= 0) {
        cout << "INVALID DATE (Year must be positive)\n";
        return 0;
    }

    if (month < 1 || month > 12) {
        cout << "INVALID DATE (Month must be between 1 and 12)\n";
        return 0;
    }

    int maxDays = 31;
    if (month == 2) {
        bool leap = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
        maxDays = leap ? 29 : 28; // Feb depends on leap year
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        maxDays = 30;
    }

    if (day < 1 || day > maxDays) {
        cout << "INVALID DATE (Day out of range for this month)\n";
    } else {
        cout << "VALID DATE\n";
    }

    return 0;
}

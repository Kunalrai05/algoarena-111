#include <iostream>
using namespace std;

int main() {
    int totalDays;
    cin >> totalDays;

    if (totalDays < 0) {
        cout << "Invalid input\n";
        return 0;
    }

    int years = totalDays / 365;
    int remaining = totalDays % 365; // leftover days after counting full years
    int months = remaining / 30;
    int days = remaining % 30;       // final leftover days

    cout << years << " years, " << months << " months, " << days << " days\n";
    return 0;
}

#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    double accountBalance;
    int withdrawalAmount;
    cin >> accountBalance >> withdrawalAmount;

    const double fee = 2.0;

    // must be positive, multiple of 100, and cover amount + $2 fee
    bool isValid = (withdrawalAmount > 0) &&
                   (withdrawalAmount % 100 == 0) &&
                   (accountBalance >= withdrawalAmount + fee);

    cout << boolalpha;
    cout << "Transaction Valid: " << isValid << "\n";

    if (isValid) {
        double remaining = accountBalance - withdrawalAmount - fee;
        cout << fixed << setprecision(2);
        cout << "Remaining Balance: " << remaining << "\n";
    }

    return 0;
}

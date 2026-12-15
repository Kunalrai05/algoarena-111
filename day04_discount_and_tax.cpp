#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    double originalPrice, discountPercent, taxPercent;
    cin >> originalPrice >> discountPercent >> taxPercent;

    // apply discount first, then tax on the reduced price
    double discountAmount = originalPrice * (discountPercent / 100.0);
    double discountedPrice = originalPrice - discountAmount;
    double taxAmount = discountedPrice * (taxPercent / 100.0);
    double finalPrice = discountedPrice + taxAmount;

    cout << fixed << setprecision(2);
    cout << "Discounted Price: " << discountedPrice << "\n";
    cout << "Final Price: " << finalPrice << "\n";
    return 0;
}

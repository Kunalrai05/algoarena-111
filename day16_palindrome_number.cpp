#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    if (n < 0) {
        cout << "Not Palindrome\n"; // negative numbers can't be palindromes
        return 0;
    }

    long long original = n;
    long long rev = 0;

    // build reversed number digit by digit
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }

    if (rev == original) {
        cout << "Palindrome\n";
    } else {
        cout << "Not Palindrome\n";
    }

    return 0;
}

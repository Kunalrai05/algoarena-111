#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    bool isPrime = (n > 1);
    // only need to check up to sqrt(n)
    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            isPrime = false;
            break;
        }
    }

    if (isPrime) {
        cout << n << " is a Prime Number\n";
    } else {
        cout << n << " is not a Prime Number\n";
    }

    return 0;
}

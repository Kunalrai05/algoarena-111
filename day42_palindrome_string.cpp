#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    if (!s.empty() && s.back() == '\r') s.pop_back();

    // compare characters from outside moving inward
    int left = 0, right = static_cast<int>(s.size()) - 1;
    bool isPal = true;

    while (left < right) {
        if (s[left] != s[right]) {
            isPal = false;
            break;
        }
        left++;
        right--;
    }

    cout << (isPal ? "Palindrome" : "Not Palindrome") << "\n";
    return 0;
}

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    if (!s.empty() && s.back() == '\r') s.pop_back();

    // fixed 256-bucket table gives O(n) time and O(1) space
    int freq[256] = {0};
    for (unsigned char ch : s) {
        freq[ch]++;
    }

    // walk the string again so we return the earliest unique char
    for (unsigned char ch : s) {
        if (freq[ch] == 1) {
            cout << static_cast<char>(ch) << "\n";
            return 0;
        }
    }

    cout << "No non-repeating character\n";
    return 0;
}

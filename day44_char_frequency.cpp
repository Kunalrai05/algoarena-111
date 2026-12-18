#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    if (!s.empty() && s.back() == '\r') s.pop_back();

    if (s.empty()) {
        cout << "Empty string\n";
        return 0;
    }

    // fixed 256-bucket table gives O(n) time and O(1) space
    int freq[256] = {0};
    for (unsigned char ch : s) {
        freq[ch]++;
    }

    // print frequencies in order of first appearance
    for (unsigned char ch : s) {
        if (freq[ch] > 0) {
            cout << static_cast<char>(ch) << ": " << freq[ch] << "\n";
            freq[ch] = 0; // avoid printing the same character again
        }
    }

    return 0;
}

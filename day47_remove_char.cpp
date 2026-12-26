#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    if (!s.empty() && s.back() == '\r') s.pop_back();

    // read target on its own line so spaces can be removed too
    string targetLine;
    if (!getline(cin, targetLine) || targetLine.empty()) {
        cout << s << "\n";
        return 0;
    }

    char target = targetLine[0];

    // overwrite kept characters in-place for O(n) time and O(1) space
    size_t write = 0;
    for (size_t read = 0; read < s.size(); read++) {
        if (s[read] != target) {
            s[write++] = s[read];
        }
    }
    s.resize(write);

    cout << s << "\n";
    return 0;
}

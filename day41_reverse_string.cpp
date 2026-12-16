#include <iostream>
#include <string>
#include <utility>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    // handle CRLF line endings if input comes from a Windows text file
    if (!s.empty() && s.back() == '\r') s.pop_back();

    // reverse in-place with two pointers
    int left = 0, right = static_cast<int>(s.size()) - 1;
    while (left < right) {
        swap(s[left], s[right]);
        left++;
        right--;
    }

    cout << s << "\n";
    return 0;
}

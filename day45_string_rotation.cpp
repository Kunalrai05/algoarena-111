#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1, s2;
    getline(cin, s1);
    getline(cin, s2);

    if (!s1.empty() && s1.back() == '\r') s1.pop_back();
    if (!s2.empty() && s2.back() == '\r') s2.pop_back();

    // lengths must match for one string to be a rotation of the other
    if (s1.size() != s2.size()) {
        cout << "Not a Rotation\n";
        return 0;
    }

    // every rotation of s1 shows up as a substring inside s1 + s1
    string doubled = s1 + s1;
    bool isRotation = (doubled.find(s2) != string::npos);

    cout << (isRotation ? "Rotation" : "Not a Rotation") << "\n";
    return 0;
}

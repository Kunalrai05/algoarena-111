#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    if (!s.empty() && s.back() == '\r') s.pop_back();

    int vowels = 0, consonants = 0, digits = 0, spaces = 0;

    for (unsigned char ch : s) {
        if (isalpha(ch)) {
            char lower = static_cast<char>(tolower(ch));
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
                vowels++;
            } else {
                consonants++; // only letters outside a,e,i,o,u count as consonants
            }
        } else if (isdigit(ch)) {
            digits++;
        } else if (ch == ' ') {
            spaces++;
        }
    }

    cout << "Vowels: " << vowels << "\n";
    cout << "Consonants: " << consonants << "\n";
    cout << "Digits: " << digits << "\n";
    cout << "Spaces: " << spaces << "\n";

    return 0;
}

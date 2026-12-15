#include <iostream>
#include <string>
using namespace std;

// custom type grouping related student fields
struct Student {
    string name;
    int rollNo;
    double marks;
};

int main() {
    Student s;
    cin >> s.name >> s.rollNo >> s.marks;

    cout << "Name: " << s.name << "\n";
    cout << "Roll No: " << s.rollNo << "\n";
    cout << "Marks: " << s.marks << "\n";

    return 0;
}

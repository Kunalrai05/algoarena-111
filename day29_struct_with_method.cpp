#include <iostream>
using namespace std;

class Rectangle {
public:
    double length;
    double width;

    // methods operating directly on the object's fields
    double area() const {
        return length * width;
    }

    double perimeter() const {
        return 2.0 * (length + width);
    }
};

int main() {
    Rectangle rect;
    cin >> rect.length >> rect.width;

    if (rect.length < 0 || rect.width < 0) {
        cout << "Dimensions cannot be negative\n";
        return 0;
    }

    cout << "Area: " << rect.area() << "\n";
    cout << "Perimeter: " << rect.perimeter() << "\n";

    return 0;
}

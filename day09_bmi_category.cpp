#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    double weight, height;
    cin >> weight >> height;

    if (weight <= 0 || height <= 0) {
        cout << "Invalid weight or height\n";
        return 0;
    }

    double bmi = weight / (height * height);
    string category;

    // nested classification per WHO thresholds
    if (bmi < 18.5) {
        category = "Underweight";
    } else {
        if (bmi < 25.0) {
            category = "Normal weight";
        } else {
            if (bmi < 30.0) {
                category = "Overweight";
            } else {
                category = "Obese";
            }
        }
    }

    cout << fixed << setprecision(2);
    cout << "BMI: " << bmi << "\n";
    cout << "Category: " << category << "\n";
    return 0;
}

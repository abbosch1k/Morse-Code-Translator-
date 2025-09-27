#include <iostream>
using namespace std;

int main() {
    double w,h;
    cout << "Weight (kg): "; cin >> w;
    cout << "Height (m): "; cin >> h;
    double bmi=w/(h*h);
    cout << "BMI: " << bmi << "\n";
}

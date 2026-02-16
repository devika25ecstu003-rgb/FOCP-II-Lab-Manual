#include <iostream>
using namespace std;
double fahrenheitToCelsius(double f) {
    return (f - 32) * 5.0 / 9.0;
}
double celsiusToFahrenheit(double c) {
    return (c * 9.0 / 5.0) + 32;
}
int main() {
    double temp;
    int choice;
    cout << "Temperature Conversion Program\n";
    cout << "1. Fahrenheit to Celsius\n";
    cout << "2. Celsius to Fahrenheit\n";
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;
    if (choice == 1) {
        cout << "Enter temperature in Fahrenheit: ";
        cin >> temp;
        cout << "Temperature in Celsius: " << fahrenheitToCelsius(temp) << " °C\n";
    } else if (choice == 2) {
        cout << "Enter temperature in Celsius: ";
        cin >> temp;
        cout << "Temperature in Fahrenheit: " << celsiusToFahrenheit(temp) << " °F\n";
    } else {
        cout << "Invalid choice!\n";
    }
    return 0;
}
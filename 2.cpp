#include <iostream>
using namespace std;
int main() {
    float r, a;
    const float PI = 3.14159;
    cout << "Enter the radius of the circle: ";
    cin >> r;
    a = PI *r*r;
    cout << "Area of the circle = " << a << endl;
    return 0;
}
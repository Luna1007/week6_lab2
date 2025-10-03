#include <iostream>
#include <cmath>
using namespace std;
double area(int n, double side) {
    return (n * side * side) / (4 * tan(M_PI / n));
}

int main() {
    int n;
    double side;

    cout << "Enter the number of sides: ";
    cin >> n;
    cout << "Enter the side length: ";
    cin >> side;

    double result = area(n, side);

    cout << "The area of the polygon is " << result << endl;

    return 0;
}
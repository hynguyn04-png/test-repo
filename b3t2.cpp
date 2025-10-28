#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c;
    cin >> a >> b >> c;
    if (a == 0) {
        if (b == 0) {
            cout << "No solutions";
        } else {
            double x = -c / b;
            cout << x;
        }
    } 
    else {
        double delta = b * b - 4 * a * c;
        if (delta < 0) {
            cout << "No solutions";
        } 
        else if (delta == 0) {
            double x = -b / (2 * a);
            cout << x;
        } 
        else {
            double x1 = (-b + sqrt(delta)) / (2 * a);
            double x2 = (-b - sqrt(delta)) / (2 * a);
            cout << x1 << " " << x2;
        }
    }
    cout << endl;
    return 0;
}
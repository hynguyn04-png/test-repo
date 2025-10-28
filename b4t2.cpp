#include <iostream>

using namespace std;

int main() {
    long long a, b, c;
    cin >> a >> b >> c;
    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
        cout << "Not a triangle";
    } else if (a == b && b == c) {
        cout << "Equilateral triangle";
    } else if (a == b || b == c || a == c) {
        if (a*a + b*b == c*c || a*a + c*c == b*b || b*b + c*c == a*a)
            cout << "Right isosceles trianglecpp";
        else
            cout << "Isosceles triangle";
    } else if (a*a + b*b == c*c || a*a + c*c == b*b || b*b + c*c == a*a) {
        cout << "Right triangle";
    } else {
        cout << "Regular triangle";
    }
    return 0;
}
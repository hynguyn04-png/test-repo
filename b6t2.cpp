#include <iostream>

using namespace std;

int main() {
    double x;
    int k;
    cin >> x >> k;

    double a = 1.0;
    double b = 1.0; 
    for (int i = 1; i <= k; i++) {
        b *= x / i;
        a += b;
    }
    cout << a << endl;

    return 0;
}
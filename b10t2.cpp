#include <iostream>
using namespace std;

int main() {
    long n;
    cin >> n;
    if (n < 0) n = -n;
    int smallest = 9;
    int biggest = 0;
    long temp = n;
    while (temp > 0) {
        int digit = temp % 10; 
        if (digit < smallest || digit == smallest) smallest = digit;
        if (digit > biggest || digit == biggest) biggest = digit;
        temp /= 10;
    }
    cout << smallest << " " << biggest;
    return 0;
}
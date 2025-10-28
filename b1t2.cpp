#include <iostream>

using namespace std;

int main() {
    double x;
    cin >> x;
    char grade;
    if (x >= 8.0 && x <= 10)
        grade = 'A';
    else if (x >= 6.0)
        grade = 'B';
    else if (x >= 5.0)
        grade = 'C';
    else if (x >= 3.0)
        grade = 'D';
    else
        grade = 'F';

    cout << grade << endl;

    return 0;
}
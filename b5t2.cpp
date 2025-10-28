#include <iostream>

using namespace std;
bool isLeapYear(int year) {
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}
int daysInMonth(int month, int year) {
    switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            return 31;
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return isLeapYear(year) ? 29 : 28;
        default:
            return 0;
    }
}
int main() {
    int day, month, year;
    cin >> day >> month >> year;
    int a = daysInMonth(month, year);
    if (month < 1 || month > 12 || day < 1 || day > a) {
        cout << "Not a valid date";
        return 0;
    }
    day++;cpp
    if (day > a) {
        day = 1;
        month++;
        if (month > 12) {
            month = 1;
            year++;
        }
    }
    cout << day << " " << month << " " << year;
    return 0;
}
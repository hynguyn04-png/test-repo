#include <iostream>

using namespace std;

bool namnhuan(int nam) {
    return (nam % 400 == 0) || (nam % 4 == 0 && nam % 100 != 0);
}
int songaytrongthang(int thang, int nam) {
    switch (thang) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            return 31;
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return namnhuan(nam) ? 29 : 28;
    }
    return 0;
}
long long tongngay(int ngay, int thang, int nam) {
    long long tong = 0;
    for (int i = 1; i < nam; i++)
        tong += namnhuan(i) ? 366 : 365;
    for (int i = 1; i < thang; i++)
        tong += songaytrongthang(i, nam);
    tong += ngay;
    return tong;
}

int main() {
    int d1, m1, y1, d2, m2, y2;
    cin >> d1 >> m1 >> y1 >> d2 >> m2 >> y2;
    long long tong1 = tongngay(d1, m1, y1);
    long long tong2 = tongngay(d2, m2, y2);
    cout << abs(tong2 - tong1);
    return 0;
}
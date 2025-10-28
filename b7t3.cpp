#include <iostream>

using namespace std;

int dem (int n) {
    if (n == 0) return 1;
    if (n < 0) n = -n;
    int a = 0;
    while (n > 0){
        n /= 10;
        a++;
    }
    return a;
}
int main (){
    int n;
    cin >> n;
    cout << dem(n);
    return 0;
}

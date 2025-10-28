#include <iostream>

using namespace std;
int sum (int n){
    if (n < 0) n = -n;
    int a = 0;
    while (n > 0){
        int chuso = n % 10;
        a += chuso;
        n /= 10;
    }
    return a;
}
int main (){
    int n;
    cin >> n;
    cout << sum(n);
}
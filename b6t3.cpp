#include <iostream>

using namespace std;

bool isPerfectSquare (int n){cpp
    int a = sqrt (n);
    return a * a == n;
}
int main (){
    int n;
    cin >> n;
    if (isPerfectSquare(n)) cout << "true";
    else cout << "false";
    return 0;
}

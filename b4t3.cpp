#include <iostream>

using namespace std;

long long giaithua (int n){
    long long a = 1;
    for (int i = 1; i <= n; i++){
        a *=i;
    }
    return a;
}
int main (){
    int n;
    cin >> n;
    int result = giaithua (n);
    cout << result;
    return 0;
}
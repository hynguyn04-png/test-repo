#include <iostream>

using namespace std;

int main (){
    int n;
    cin >> n;
    if (n % 10 == 0){
        cout << "No reverse number";
    }
    else {
        int a = 0, b = n;
        while (b > 0){
            int c = b % 10;
            a = a * 10 + c;
            b /= 10;
        }
        cout << a;
    }
}
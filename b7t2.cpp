#include <iostream>
#include <cmath>
using namespace std;

int main () {
    int n;
    cin >> n;
    if (n < 2)
    {
        cout << "Not Prime" << endl;
    }
    else 
    {
        int nguyento = 1;
        for (int i = 2; i <= sqrt(n); i++){
            if (n % i == 0) {
                nguyento = 0;
                break;
            }
        }
        if (nguyento == 1)
        cout << "Prime" << endl;
        else
        cout << "Not Prime" << endl;
    }
}
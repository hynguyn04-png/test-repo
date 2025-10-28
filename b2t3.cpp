#include <iostream>

using namespace std;
double calculateBMI(double W, double H){
    return W / (H * H);
}
int main (){
    double weight, height;
    cin >> weight >> height;
    cout << calculateBMI(weight, height);
    return 0;
}
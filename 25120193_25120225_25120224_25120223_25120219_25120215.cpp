#include<iostream>
#define N 1000

using namespace std;

void nhapbai1(int &n, int a[])
{
    cout << "Moi thay nhap n: " << endl;
    cin >> n;
    cout << "Moi thay nhap mang: " << endl;
    for(int i = 0; i < n; i++) cin >> a[i];
}

void tinhtoan1a(int &n, int a[], int &kq)
{
    for(int i = 0; i < n; i++) if(a[i] % 2 == 0) kq += a[i];
}

void tinhtoan1b(int &n, int a[], int &kq)
{
    for(int i = 0; i < n; i++) if(i % 2 != 0) kq *= a[i];
}

void xuatbai1(int t1, int t2)
{
    cout << "Ket qua cho bai 2 la: " << t1 << endl << "Ket qua cho bai 3 la: " << t2 << endl; 
}

void nhapbai2(int &n, int a[][1000])
{
    cout << "Moi thay nhap n: " << endl;
    cin >> n;
    cout << "Moi thay nhap ma tran: " << endl;
    for(int i = 0; i < n; i++) for(int j = 0; j < n; j++) cin >> a[i][j];
}

void tinhtoan2(int &n, int a[][1000], int b[][1000]){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(i == 0 && j != n - 1){
                b[i][j] = a[i][j + 1];
            }
            else if(i == n - 1 && j != 0){
                b[i][j] = a[i][j - 1];
            }
            else if(j == 0 && i != 0){
                b[i][j] = a[i - 1][j];
            }
            else if(j == n - 1 && i != n - 1){
                b[i][j] = a[i + 1][j];
            }
            else b[i][j] = a[i][j];
        }
    }
}

void xuatbai2(int &n, int a[][1000])
{
    cout << "Vay ma tran sau khi tinh toan la: " << endl;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++) cout << a[i][j] << " ";
        cout << endl;
    }
}

int main()
{
    int n, a[N], kq1 = 0, kq2 = 1;
    nhapbai1(n,a);
    tinhtoan1a(n,a,kq1);
    tinhtoan1b(n,a,kq2);
    xuatbai1(kq1,kq2);
    int m, b[N][N], c[N][N];
    nhapbai2(m,b);
    tinhtoan2(m,b,c);
    xuatbai2(m,c);
}
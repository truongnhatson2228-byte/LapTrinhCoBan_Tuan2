#include <iostream>
using namespace std;
int main() {
    int q;
    float p;
    float S, VAT, T;
    cout << "Nhap so luong q va don gia p: ";
    cin >> q >> p;
    S = q * p;
    VAT = 0.08 * S;
    T = S + VAT;
    cout << "Tam tinh (S): " << S << endl;
    cout << "VAT: " << VAT << endl;
    cout << "Tong thanh toan (T): " << T << endl;
    return 0;
}
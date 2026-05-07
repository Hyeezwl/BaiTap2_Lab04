#include <iostream>
#include "PhanSo.h"

using namespace std;

int main() {
    PhanSo phanso1(5);
    cout << "Phan so 1 duoc khoi tao tu so nguyen 5: ";
    phanso1.Xuat();
    cout << endl;

    PhanSo phanso2;
    cout << "\nNhap phan so 2:\n";
    phanso2.Nhap();

    cout << endl;
    cout << "Nhap Phan so 1: ";
    cin >> phanso1;
    cout << "Phan so 1 vua nhap: " << phanso1 << endl;

    cout << endl;
    cout << "Phan so 1 + Phan so 2 = " << phanso1 + phanso2 << endl;
    cout << "Phan so 1 - Phan so 2 = " << phanso1 - phanso2 << endl;
    cout << "Phan so 1 * Phan so 2 = " << phanso1 * phanso2 << endl;
    cout << "Phan so 1 / Phan so 2 = " << phanso1 / phanso2 << endl;

    cout << endl;
    if (phanso1 == phanso2) {
        cout << "Ket qua: Phan so 1 bang Phan so 2" << endl;
    }
    if (phanso1 > phanso2) {
        cout << "Ket qua: Phan so 1 lon hon Phan so 2" << endl;
    }
    if (phanso1 < phanso2) {
        cout << "Ket qua: Phan so 1 nho hon Phan so 2" << endl;
    }

    return 0;
}

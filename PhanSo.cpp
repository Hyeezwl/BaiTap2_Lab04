#include "PhanSo.h"
#include <iostream>
using namespace std;

PhanSo::PhanSo(int tu, int mau)
{
    iTu = tu;
    if (mau == 0) {
        iMau = 1;
    } else {
        iMau = mau;
    }
}

PhanSo::~PhanSo()
{
    //dtor
}
void PhanSo::Nhap() {
    cout << "Nhap tu so: ";
    cin >> iTu;
    cout << "Nhap mau so: ";
    cin >> iMau;
    if (iMau == 0) {
        iMau = 1;
    }
}

void PhanSo::Xuat() {
    cout << iTu << "/" << iMau;
}

PhanSo PhanSo::operator+(PhanSo ps2) {
    PhanSo ketQua;
    ketQua.iTu = (iTu * ps2.iMau) + (ps2.iTu * iMau);
    ketQua.iMau = iMau * ps2.iMau;
    return ketQua;
}

PhanSo PhanSo::operator-(PhanSo ps2) {
    PhanSo ketQua;
    ketQua.iTu = (iTu * ps2.iMau) - (ps2.iTu * iMau);
    ketQua.iMau = iMau * ps2.iMau;
    return ketQua;
}

PhanSo PhanSo::operator*(PhanSo ps2) {
    PhanSo ketQua;
    ketQua.iTu = iTu * ps2.iTu;
    ketQua.iMau = iMau * ps2.iMau;
    return ketQua;
}

PhanSo PhanSo::operator/(PhanSo ps2) {
    PhanSo ketQua;
    ketQua.iTu = iTu * ps2.iMau;
    ketQua.iMau = iMau * ps2.iTu;
    return ketQua;
}

bool PhanSo::operator==(PhanSo ps2) {
    double giaTri1 = (double)iTu / iMau;
    double giaTri2 = (double)ps2.iTu / ps2.iMau;
    if (giaTri1 == giaTri2) {
        return true;
    }
    return false;
}

bool PhanSo::operator>(PhanSo ps2) {
    double giaTri1 = (double)iTu / iMau;
    double giaTri2 = (double)ps2.iTu / ps2.iMau;
    if (giaTri1 > giaTri2) {
        return true;
    }
    return false;
}

bool PhanSo::operator<(PhanSo ps2) {
    double giaTri1 = (double)iTu / iMau;
    double giaTri2 = (double)ps2.iTu / ps2.iMau;
    if (giaTri1 < giaTri2) {
        return true;
    }
    return false;
}

istream& operator>>(istream& is, PhanSo& ps) {
    is >> ps.iTu >> ps.iMau;
    if (ps.iMau == 0) {
        ps.iMau = 1;
    }
    return is;
}

ostream& operator<<(ostream& os, PhanSo ps) {
    os << ps.iTu << "/" << ps.iMau;
    return os;
}

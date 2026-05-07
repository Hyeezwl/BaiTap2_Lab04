#ifndef PHANSO_H
#define PHANSO_H

#include <iostream>
using namespace std;

class PhanSo
{
    public:
        virtual ~PhanSo();
        PhanSo(int tu = 0, int mau = 1);

        void Nhap();
        void Xuat();

        PhanSo operator+(PhanSo ps2);
        PhanSo operator-(PhanSo ps2);
        PhanSo operator*(PhanSo ps2);
        PhanSo operator/(PhanSo ps2);

        bool operator==(PhanSo ps2);
        bool operator>(PhanSo ps2);
        bool operator<(PhanSo ps2);

        friend istream& operator>>(istream& is, PhanSo& ps);
        friend ostream& operator<<(ostream& os, PhanSo ps);
    protected:

    private:
        int iTu;
        int iMau;
};

#endif // PHANSO_H

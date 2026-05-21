#include "GiaoDichCanHo.h"
#include <iostream>
using namespace std;

GiaoDichCanHo::GiaoDichCanHo() : GiaoDich(), maCan(""), viTriTang(2) {}

void GiaoDichCanHo::nhap() {
    cout << "-- Giao dich Can Ho --\n";
    GiaoDich::nhap();
    cout << "Ma can: "; cin >> maCan;
    cout << "Vi tri tang: "; cin >> viTriTang;
}

void GiaoDichCanHo::xuat() const {
    cout << "[CAN HO] ";
    GiaoDich::xuat();
    cout << " Ma can: " << maCan
         << " Tang: " << viTriTang
         << " Thanh tien: " << tinhTien() << "\n";
}

double GiaoDichCanHo::tinhTien() const {
    double base = dienTich * donGia;
    if (viTriTang == 1)   return base * 2.0;
    if (viTriTang >= 15)  return base * 1.2;
    return base;
}

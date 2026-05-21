#include "GiaoDichDat.h"
#include <iostream>
using namespace std;

GiaoDichDat::GiaoDichDat() : GiaoDich(), loaiDat("B") {}

void GiaoDichDat::nhap() {
    cout << "-- Giao dich Dat --\n";
    GiaoDich::nhap();
    cout << "Loai dat (A/B/C): "; cin >> loaiDat;
}

void GiaoDichDat::xuat() const {
    cout << "[DAT] ";
    GiaoDich::xuat();
    cout << " Loai: " << loaiDat
         << " Thanh tien: " << tinhTien() << "\n";
}

double GiaoDichDat::tinhTien() const {
    double base = dienTich * donGia;
    return (loaiDat == "A") ? base * 1.5 : base;
}

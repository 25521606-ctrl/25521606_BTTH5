#include "KiemChungVien.h"
#include <iostream>
using namespace std;

KiemChungVien::KiemChungVien() : NhanVien(), soLoiPhatHien(0) {}

double KiemChungVien::tinhLuong() const {
    return luongCoBan + soLoiPhatHien * 50000.0;
}

void KiemChungVien::nhap() {
    cout << " Kiem chung vien \n";
    NhanVien::nhap();
    cout << "So loi phat hien: "; cin >> soLoiPhatHien;
}

void KiemChungVien::xuat() const {
    cout << "KCV ";
    NhanVien::xuat();
    cout << " | So loi: " << soLoiPhatHien
         << " | Luong: " << tinhLuong() << "\n";
}

#include "LapTrinhVien.h"
#include <iostream>
using namespace std;

LapTrinhVien::LapTrinhVien() : NhanVien(), soGioOvertime(0) {}

double LapTrinhVien::tinhLuong() const {
    return luongCoBan + soGioOvertime * 200000.0;
}

void LapTrinhVien::nhap() {
    cout << " Lap trinh vien \n";
    NhanVien::nhap();
    cout << "So gio overtime: "; cin >> soGioOvertime;
}

void LapTrinhVien::xuat() const {
    cout << "LTV ";
    NhanVien::xuat();
    cout << " | Overtime: " << soGioOvertime
         << " gio | Luong: " << tinhLuong() << "\n";
}

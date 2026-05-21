#include "NhanVienVanPhong.h"
#include <iostream>
using namespace std;

NhanVienVanPhong::NhanVienVanPhong() : NhanVien(), soNgayLamViec(0) {}

double NhanVienVanPhong::tinhLuong() const {
    return soNgayLamViec * 100000.0;
}

void NhanVienVanPhong::nhap() {
    cout << " Nhan vien van phong \n";
    NhanVien::nhap();
    cout << "So ngay lam viec: "; cin >> soNgayLamViec;
}

void NhanVienVanPhong::xuat() const {
    cout << "[VP] ";
    NhanVien::xuat();
    cout << " | So ngay: " << soNgayLamViec << "\n";
}

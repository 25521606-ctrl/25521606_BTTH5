#include "NhanVienSanXuat.h"
#include <iostream>
using namespace std;

NhanVienSanXuat::NhanVienSanXuat() : NhanVien(), luongCoBan(0), soSanPham(0) {}

double NhanVienSanXuat::tinhLuong() const {
    return luongCoBan + soSanPham * 5000.0;
}

void NhanVienSanXuat::nhap() {
    cout << " Nhan vien san xuat \n";
    NhanVien::nhap();
    cout << "Luong co ban: "; cin >> luongCoBan;
    cout << "So san pham:  "; cin >> soSanPham;
}

void NhanVienSanXuat::xuat() const {
    cout << "[SX] ";
    NhanVien::xuat();
    cout << " | Luong CB: " << luongCoBan
         << " | So SP: "    << soSanPham << "\n";
}

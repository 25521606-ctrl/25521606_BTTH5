#include "KhachHangB.h"
#include <iostream>
#include <algorithm>
using namespace std;

KhachHangB::KhachHangB() : KhachHang(), soNamThanThiet(0) {}

double KhachHangB::tinhTien() const {
    double km = min(soNamThanThiet * 0.05, 0.5);
    return soLuong * donGia * (1.0 - km) * 1.1;
}

void KhachHangB::nhap() {
    cout << " Khach hang B (than thiet) \n";
    KhachHang::nhap();
    cout << "So nam than thiet: "; cin >> soNamThanThiet;
}

void KhachHangB::xuat() const {
    KhachHang::xuat();
    double km = min(soNamThanThiet * 0.05, 0.5);
    cout << " | Nam TT: " << soNamThanThiet
         << " | KM: " << km * 100 << "%\n";
}

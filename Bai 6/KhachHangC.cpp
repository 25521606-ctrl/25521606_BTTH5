#include "KhachHangC.h"
#include <iostream>
using namespace std;

KhachHangC::KhachHangC() : KhachHang() {}

double KhachHangC::tinhTien() const {
    return soLuong * donGia * 0.5 * 1.1;
}

void KhachHangC::nhap() {
    cout << " Khach hang C (dac biet) \n";
    KhachHang::nhap();
}

void KhachHangC::xuat() const {
    KhachHang::xuat();
    cout << "\n";
}

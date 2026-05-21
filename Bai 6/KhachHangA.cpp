#include "KhachHangA.h"
#include <iostream>
using namespace std;

KhachHangA::KhachHangA() : KhachHang() {}

double KhachHangA::tinhTien() const {
    return soLuong * donGia * 1.1;
}

void KhachHangA::nhap() {
    cout << " Khach hang A (binh thuong) \n";
    KhachHang::nhap();
}

void KhachHangA::xuat() const {
    KhachHang::xuat();
    cout << "\n";
}

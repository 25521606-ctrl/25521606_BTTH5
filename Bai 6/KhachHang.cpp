#include "KhachHang.h"
#include <iostream>
using namespace std;

KhachHang::KhachHang() : tenKH(""), soLuong(0), donGia(0) {}

KhachHang::KhachHang(string tenKH, int soLuong, double donGia)
    : tenKH(tenKH), soLuong(soLuong), donGia(donGia) {}

string KhachHang::getTen() const { return tenKH; }

void KhachHang::set(string ten, int sl, double dg) {
    tenKH = ten; soLuong = sl; donGia = dg;
}

void KhachHang::nhap() {
    cout << "Ten khach hang: "; cin.ignore(); getline(cin, tenKH);
    cout << "So luong hang: ";  cin >> soLuong;
    cout << "Don gia: ";        cin >> donGia;
}

void KhachHang::xuat() const {
    cout << loai()
         << tenKH
         << " | SL: " << soLuong
         << " | Don gia: " << donGia
         << " | Thanh tien: " << tinhTien();
}

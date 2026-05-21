#include "GiaoDichNhaPho.h"
#include <iostream>
using namespace std;

GiaoDichNhaPho::GiaoDichNhaPho() : GiaoDich(), loaiNha("thuong"), diaChi("") {}

void GiaoDichNhaPho::nhap() {
    cout << "-- Giao dich Nha Pho --\n";
    GiaoDich::nhap();
    cout << "Dia chi: "; cin.ignore(); getline(cin, diaChi);
    cout << "Loai nha (cao cap/thuong): "; getline(cin, loaiNha);
}

void GiaoDichNhaPho::xuat() const {
    cout << "[NHA PHO] ";
    GiaoDich::xuat();
    cout << " Dia chi: " << diaChi
         << " Loai: " << loaiNha
         << " Thanh tien: " << tinhTien() << "\n";
}

double GiaoDichNhaPho::tinhTien() const {
    double base = dienTich * donGia;
    return (loaiNha == "cao cap") ? base : base * 0.9;
}

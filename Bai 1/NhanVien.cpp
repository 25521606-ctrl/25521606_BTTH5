#include "NhanVien.h"
#include <iostream>
using namespace std;

NhanVien::NhanVien() : hoTen(""), ngaySinh(""), luong(0) {}

NhanVien::NhanVien(string hoTen, string ngaySinh, double luong)
    : hoTen(hoTen), ngaySinh(ngaySinh), luong(luong) {}

string NhanVien::getHoTen()    const { return hoTen; }
string NhanVien::getNgaySinh() const { return ngaySinh; }
double NhanVien::getLuong()    const { return tinhLuong(); }

void NhanVien::nhap() {
    cin.ignore();
    cout << "Ho ten: ";      getline(cin, hoTen);
    cout << "Ngay sinh (dd/mm/yyyy): "; cin >> ngaySinh;
}

void NhanVien::xuat() const {
    cout << "Ho ten: "     << hoTen
         << " | Ngay sinh: " << ngaySinh
         << " | Luong: "     << tinhLuong();
}

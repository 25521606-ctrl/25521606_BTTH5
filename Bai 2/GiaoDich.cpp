#include "GiaoDich.h"
#include <iostream>
using namespace std;

GiaoDich::GiaoDich() : maCT(""), ngayCT(""), donGia(0), dienTich(0) {}

GiaoDich::GiaoDich(string maCT, string ngayCT, double donGia, double dienTich)
    : maCT(maCT), ngayCT(ngayCT), donGia(donGia), dienTich(dienTich) {}

string GiaoDich::getMaCT() const { return maCT; }
string GiaoDich::getNgayCT() const { return ngayCT; }

void GiaoDich::nhap() {
    cout << "Ma giao dich: "; cin >> maCT;
    cout << "Ngay giao dich (dd/mm/yyyy): "; cin >> ngayCT;
    cout << "Don gia: "; cin >> donGia;
    cout << "Dien tich: "; cin >> dienTich;
}

void GiaoDich::xuat() const {
    cout << "Ma CT: " << maCT
         << " Ngay: " << ngayCT
         << " Don gia: " << donGia
         << " Dien tich: " << dienTich;
}

#include "SinhVienDaiHoc.h"
#include <iostream>
using namespace std;

SinhVienDaiHoc::SinhVienDaiHoc() : SinhVien(), tenLuanVan(""), diemLuanVan(0) {}

void SinhVienDaiHoc::nhap() {
    cout << " Sinh vien Dai hoc \n";
    SinhVien::nhap();
    cin.ignore();
    cout << "Ten luan van: ";  getline(cin, tenLuanVan);
    cout << "Diem luan van: "; cin >> diemLuanVan;
}

void SinhVienDaiHoc::xuat() const {
    cout << "[DH] ";
    SinhVien::xuat();
    cout << " | Luan van: " << tenLuanVan
         << " | Diem LV: " << diemLuanVan
         << " | TN: " << (duTotNghiep() ? "Dat" : "Chua dat") << "\n";
}

bool SinhVienDaiHoc::duTotNghiep() const {
    return tongTinChi >= 170 && diemTB >= 5.0 && diemLuanVan >= 5.0;
}

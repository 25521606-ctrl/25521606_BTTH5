#include "SinhVienCaoDang.h"
#include <iostream>
using namespace std;

SinhVienCaoDang::SinhVienCaoDang() : SinhVien(), diemThiTotNghiep(0) {}

void SinhVienCaoDang::nhap() {
    cout << " Sinh vien Cao dang \n";
    SinhVien::nhap();
    cout << "Diem thi tot nghiep: "; cin >> diemThiTotNghiep;
}

void SinhVienCaoDang::xuat() const {
    cout << "[CD] ";
    SinhVien::xuat();
    cout << " | Diem TN: " << diemThiTotNghiep
         << " | TN: " << (duTotNghiep() ? "Dat" : "Chua dat") << "\n";
}

bool SinhVienCaoDang::duTotNghiep() const {
    return tongTinChi >= 120 && diemTB >= 5.0 && diemThiTotNghiep >= 5.0;
}

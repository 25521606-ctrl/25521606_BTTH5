#include "SinhVien.h"
#include <iostream>
using namespace std;

SinhVien::SinhVien()
    : maSV(""), hoTen(""), diaChi(""), tongTinChi(0), diemTB(0) {}

SinhVien::SinhVien(string maSV, string hoTen, string diaChi,
                   int tongTinChi, double diemTB)
    : maSV(maSV), hoTen(hoTen), diaChi(diaChi),
      tongTinChi(tongTinChi), diemTB(diemTB) {}

string SinhVien::getMaSV()   const { return maSV; }
string SinhVien::getHoTen()  const { return hoTen; }
double SinhVien::getDiemTB() const { return diemTB; }

void SinhVien::nhap() {
    cout << "Ma SV: ";    cin >> maSV;
    cin.ignore();
    cout << "Ho ten: ";   getline(cin, hoTen);
    cout << "Dia chi: ";  getline(cin, diaChi);
    cout << "Tong tin chi: "; cin >> tongTinChi;
    cout << "Diem TB: ";      cin >> diemTB;
}

void SinhVien::xuat() const {
    cout << "Ma SV: "       << maSV
         << " | Ho ten: "   << hoTen
         << " | Dia chi: "  << diaChi
         << " | Tin chi: "  << tongTinChi
         << " | Diem TB: "  << diemTB;
}

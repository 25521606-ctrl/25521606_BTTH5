#include "NhanVien.h"
#include <iostream>
using namespace std;

NhanVien::NhanVien()
    : maNV(""), hoTen(""), tuoi(0), soDT(""), email(""), luongCoBan(0) {}

NhanVien::NhanVien(string maNV, string hoTen, int tuoi,
                   string soDT, string email, double luongCoBan)
    : maNV(maNV), hoTen(hoTen), tuoi(tuoi),
      soDT(soDT), email(email), luongCoBan(luongCoBan) {}

string NhanVien::getMaNV()  const { return maNV; }
string NhanVien::getHoTen() const { return hoTen; }
double NhanVien::getLuong() const { return tinhLuong(); }

void NhanVien::nhap() {
    cout << "Ma NV: ";      cin >> maNV;
    cin.ignore();
    cout << "Ho ten: ";     getline(cin, hoTen);
    cout << "Tuoi: ";       cin >> tuoi;
    cin.ignore();
    cout << "So DT: ";      getline(cin, soDT);
    cout << "Email: ";      getline(cin, email);
    cout << "Luong co ban: "; cin >> luongCoBan;
}

void NhanVien::xuat() const {
    cout << "Ma NV: "        << maNV
         << " | Ho ten: "    << hoTen
         << " | Tuoi: "      << tuoi
         << " | SDT: "       << soDT
         << " | Email: "     << email
         << " | Luong CB: "  << luongCoBan;
}

#include <iostream>
#include <vector>
#include <algorithm>
#include "NhanVienSanXuat.h"
#include "NhanVienVanPhong.h"
using namespace std;

int layNamSinh(const string& ngay) { return stoi(ngay.substr(6, 4)); }

int main() {
    vector<NhanVienSanXuat*> dsSX;
    vector<NhanVienVanPhong*> dsVP;

    int n;
    cout << "Nhap so nhan vien san xuat: "; cin >> n;
    for (int i = 0; i < n; i++) {
        NhanVienSanXuat* nv = new NhanVienSanXuat();
        nv->nhap();
        dsSX.push_back(nv);
    }

    cout << "Nhap so nhan vien van phong: "; cin >> n;
    for (int i = 0; i < n; i++) {
        NhanVienVanPhong* nv = new NhanVienVanPhong();
        nv->nhap();
        dsVP.push_back(nv);
    }

    vector<NhanVien*> tatCa;
    for (auto nv : dsSX) tatCa.push_back(nv);
    for (auto nv : dsVP) tatCa.push_back(nv);

    cout << "\n DANH SACH NHAN VIEN \n";
    for (auto nv : tatCa) nv->xuat();

    double tongLuong = 0;
    for (auto nv : tatCa) tongLuong += nv->tinhLuong();
    cout << "\nTong luong cong ty phai tra: " << tongLuong << "\n";

    if (!dsSX.empty()) {
        auto minSX = *min_element(dsSX.begin(), dsSX.end(),
            [](NhanVienSanXuat* a, NhanVienSanXuat* b) {
                return a->tinhLuong() < b->tinhLuong();
            });
        cout << "\n NV SAN XUAT LUONG THAP NHAT \n";
        minSX->xuat();
    }

    if (!dsVP.empty()) {
        auto oldestVP = *min_element(dsVP.begin(), dsVP.end(),
            [](NhanVienVanPhong* a, NhanVienVanPhong* b) {
                return layNamSinh(a->getNgaySinh()) < layNamSinh(b->getNgaySinh());
            });
        cout << "\n NV VAN PHONG TUOI CAO NHAT \n";
        oldestVP->xuat();
    }

    for (auto nv : dsSX) delete nv;
    for (auto nv : dsVP) delete nv;
    return 0;
}

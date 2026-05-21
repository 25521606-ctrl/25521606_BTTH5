#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include "LapTrinhVien.h"
#include "KiemChungVien.h"
using namespace std;

int main() {
    vector<LapTrinhVien*>  dsLTV;
    vector<KiemChungVien*> dsKCV;

    int n;
    cout << "Nhap so lap trinh vien: "; cin >> n;
    for (int i = 0; i < n; i++) {
        LapTrinhVien* nv = new LapTrinhVien();
        nv->nhap();
        dsLTV.push_back(nv);
    }

    cout << "Nhap so kiem chung vien: "; cin >> n;
    for (int i = 0; i < n; i++) {
        KiemChungVien* nv = new KiemChungVien();
        nv->nhap();
        dsKCV.push_back(nv);
    }

    vector<NhanVien*> dsTatCa;
    for (auto nv : dsLTV) dsTatCa.push_back(nv);
    for (auto nv : dsKCV) dsTatCa.push_back(nv);

    cout << "\n DANH SACH NHAN VIEN \n";
    for (auto nv : dsTatCa) nv->xuat();

    double tongLuong = 0;
    for (auto nv : dsTatCa) tongLuong += nv->tinhLuong();
    double luongTB = tongLuong / dsTatCa.size();

    cout << "\n LUONG TRUNG BINH: " << luongTB << " \n";
    cout << "Nhan vien co luong thap hon trung binh:\n";
    bool found = false;
    for (auto nv : dsTatCa)
        if (nv->tinhLuong() < luongTB) { nv->xuat(); found = true; }
    if (!found) cout << "Khong co.\n";

    auto maxNV = *max_element(dsTatCa.begin(), dsTatCa.end(),
        [](NhanVien* a, NhanVien* b) { return a->tinhLuong() < b->tinhLuong(); });
    cout << "\n NHAN VIEN LUONG CAO NHAT \n";
    maxNV->xuat();

    auto minNV = *min_element(dsTatCa.begin(), dsTatCa.end(),
        [](NhanVien* a, NhanVien* b) { return a->tinhLuong() < b->tinhLuong(); });
    cout << "\n NHAN VIEN LUONG THAP NHAT \n";
    minNV->xuat();

    if (!dsLTV.empty()) {
        auto maxLTV = *max_element(dsLTV.begin(), dsLTV.end(),
            [](LapTrinhVien* a, LapTrinhVien* b) {
                return a->tinhLuong() < b->tinhLuong(); });
        cout << "\n LAP TRINH VIEN LUONG CAO NHAT \n";
        maxLTV->xuat();
    }

    if (!dsKCV.empty()) {
        auto minKCV = *min_element(dsKCV.begin(), dsKCV.end(),
            [](KiemChungVien* a, KiemChungVien* b) {
                return a->tinhLuong() < b->tinhLuong(); });
        cout << "\n KIEM CHUNG VIEN LUONG THAP NHAT \n";
        minKCV->xuat();
    }
    for (auto nv : dsLTV) delete nv;
    for (auto nv : dsKCV) delete nv;

    return 0;
}

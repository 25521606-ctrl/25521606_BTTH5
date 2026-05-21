#include <iostream>
#include <vector>
#include <algorithm>
#include "SinhVienCaoDang.h"
#include "SinhVienDaiHoc.h"
using namespace std;

int main() {
    vector<SinhVienCaoDang*> dsCaoDang;
    vector<SinhVienDaiHoc*>  dsDaiHoc;

    int n;
    cout << "Nhap so sinh vien Cao dang: "; cin >> n;
    for (int i = 0; i < n; i++) {
        SinhVienCaoDang* sv = new SinhVienCaoDang();
        sv->nhap();
        dsCaoDang.push_back(sv);
    }

    cout << "Nhap so sinh vien Dai hoc: "; cin >> n;
    for (int i = 0; i < n; i++) {
        SinhVienDaiHoc* sv = new SinhVienDaiHoc();
        sv->nhap();
        dsDaiHoc.push_back(sv);
    }

    vector<SinhVien*> dsTatCa;
    for (auto sv : dsCaoDang) dsTatCa.push_back(sv);
    for (auto sv : dsDaiHoc)  dsTatCa.push_back(sv);

    cout << "\n DANH SACH SINH VIEN \n";
    for (auto sv : dsTatCa) sv->xuat();

    cout << "\n DU DIEU KIEN TOT NGHIEP \n";
    bool found = false;
    for (auto sv : dsTatCa)
        if (sv->duTotNghiep()) { sv->xuat(); found = true; }
    if (!found) cout << "Khong co sinh vien nao.\n";

    cout << "\n KHONG DU DIEU KIEN TOT NGHIEP \n";
    found = false;
    for (auto sv : dsTatCa)
        if (!sv->duTotNghiep()) { sv->xuat(); found = true; }
    if (!found) cout << "Khong co sinh vien nao.\n";

    if (!dsDaiHoc.empty()) {
        auto maxDH = *max_element(dsDaiHoc.begin(), dsDaiHoc.end(),
            [](SinhVienDaiHoc* a, SinhVienDaiHoc* b) {
                return a->getDiemTB() < b->getDiemTB();
            });
        cout << "\n SV DAI HOC DIEM TB CAO NHAT \n";
        maxDH->xuat();
    }

    if (!dsCaoDang.empty()) {
        auto maxCD = *max_element(dsCaoDang.begin(), dsCaoDang.end(),
            [](SinhVienCaoDang* a, SinhVienCaoDang* b) {
                return a->getDiemTB() < b->getDiemTB();
            });
        cout << "\n SV CAO DANG DIEM TB CAO NHAT \n";
        maxCD->xuat();
    }

    int demCD = 0, demDH = 0;
    for (auto sv : dsCaoDang) if (!sv->duTotNghiep()) demCD++;
    for (auto sv : dsDaiHoc)  if (!sv->duTotNghiep()) demDH++;
    cout << "\n SO SV KHONG DU TOT NGHIEP \n";
    cout << "Cao dang: " << demCD << "\n";
    cout << "Dai hoc:  " << demDH << "\n";

    for (auto sv : dsCaoDang) delete sv;
    for (auto sv : dsDaiHoc)  delete sv;

    return 0;
}

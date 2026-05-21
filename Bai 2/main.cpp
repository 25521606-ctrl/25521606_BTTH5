#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include <algorithm>
#include "GiaoDichDat.h"
#include "GiaoDichNhaPho.h"
#include "GiaoDichCanHo.h"
using namespace std;

int layThang(const string& ngay) { return stoi(ngay.substr(3, 2)); }
int layNam(const string& ngay)   { return stoi(ngay.substr(6, 4)); }

int main() {
    vector<GiaoDichDat*>    dsDat;
    vector<GiaoDichNhaPho*> dsNha;
    vector<GiaoDichCanHo*>  dsCanHo;

    int n;
    cout << "Nhap so giao dich Dat: "; cin >> n;
    for (int i = 0; i < n; i++) {
        GiaoDichDat* gd = new GiaoDichDat();
        gd->nhap();
        dsDat.push_back(gd);
    }

    cout << "Nhap so giao dich Nha Pho: "; cin >> n;
    for (int i = 0; i < n; i++) {
        GiaoDichNhaPho* gd = new GiaoDichNhaPho();
        gd->nhap();
        dsNha.push_back(gd);
    }

    cout << "Nhap so giao dich Can Ho: "; cin >> n;
    for (int i = 0; i < n; i++) {
        GiaoDichCanHo* gd = new GiaoDichCanHo();
        gd->nhap();
        dsCanHo.push_back(gd);
    }

    for (auto gd : dsDat)    gd->xuat();
    for (auto gd : dsNha)    gd->xuat();
    for (auto gd : dsCanHo)  gd->xuat();

    cout << "Dat: "    << dsDat.size()    << "\n";
    cout << "Nha Pho: " << dsNha.size()   << "\n";
    cout << "Can Ho: "  << dsCanHo.size() << "\n";

    if (!dsCanHo.empty()) {
        double tong = 0;
        for (auto gd : dsCanHo) tong += gd->tinhTien();
        cout << "\nTrung binh thanh tien Can Ho: " << tong / dsCanHo.size() << "\n";
    }

    if (!dsNha.empty()) {
        GiaoDichNhaPho* maxNha = *max_element(
            dsNha.begin(), dsNha.end(),
            [](GiaoDichNhaPho* a, GiaoDichNhaPho* b) {
                return a->tinhTien() < b->tinhTien();
            });
        cout << "\nNha Pho co thanh tien cao nhat:\n";
        maxNha->xuat();
    }

    bool found = false;
    for (auto gd : dsDat)
        if (layThang(gd->getNgayCT()) == 12 && layNam(gd->getNgayCT()) == 2024)
            { gd->xuat(); found = true; }
    for (auto gd : dsNha)
        if (layThang(gd->getNgayCT()) == 12 && layNam(gd->getNgayCT()) == 2024)
            { gd->xuat(); found = true; }
    for (auto gd : dsCanHo)
        if (layThang(gd->getNgayCT()) == 12 && layNam(gd->getNgayCT()) == 2024)
            { gd->xuat(); found = true; }
    if (!found) cout << "Khong co giao dich nao.\n";

    for (auto gd : dsDat)    delete gd;
    for (auto gd : dsNha)    delete gd;
    for (auto gd : dsCanHo)  delete gd;

    return 0;
}

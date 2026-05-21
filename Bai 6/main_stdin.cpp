#include <iostream>
#include <vector>
#include "KhachHangA.h"
#include "KhachHangB.h"
#include "KhachHangC.h"
using namespace std;

int main() {
    int x, y, z;
    cout << "Nhap so KH loai A, B, C: ";
    cin >> x >> y >> z;

    vector<KhachHang*> dsA, dsB, dsC;

    for (int i = 0; i < x; i++) {
        KhachHangA* kh = new KhachHangA();
        kh->nhap();
        dsA.push_back(kh);
    }
    for (int i = 0; i < y; i++) {
        KhachHangB* kh = new KhachHangB();
        kh->nhap();
        dsB.push_back(kh);
    }
    for (int i = 0; i < z; i++) {
        KhachHangC* kh = new KhachHangC();
        kh->nhap();
        dsC.push_back(kh);
    }

    vector<KhachHang*> tatCa;
    double tongCty = 0;
    for (auto kh : dsA) { tatCa.push_back(kh); tongCty += kh->tinhTien(); }
    for (auto kh : dsB) { tatCa.push_back(kh); tongCty += kh->tinhTien(); }
    for (auto kh : dsC) { tatCa.push_back(kh); tongCty += kh->tinhTien(); }

    cout << "\n DANH SACH \n";
    for (auto kh : tatCa) kh->xuat();
    cout << "\nTong tien cong ty thu duoc: " << tongCty << "\n";

    for (auto kh : tatCa) delete kh;
    return 0;
}

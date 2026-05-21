#ifndef KHACHHANGB_H
#define KHACHHANGB_H

#include "KhachHang.h"
#include <algorithm>

class KhachHangB : public KhachHang {
private:
    int soNamThanThiet;

public:
    KhachHangB();

    void   setNam(int nam) { soNamThanThiet = nam; }

    double tinhTien() const override;
    string loai()     const override { return "B"; }
    void   nhap()     override;
    void   xuat()     const override;
};

#endif

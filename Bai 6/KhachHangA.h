#ifndef KHACHHANGA_H
#define KHACHHANGA_H

#include "KhachHang.h"

class KhachHangA : public KhachHang {
public:
    KhachHangA();

    double tinhTien() const override;
    string loai()     const override { return "A"; }
    void   nhap()     override;
    void   xuat()     const override;
};

#endif

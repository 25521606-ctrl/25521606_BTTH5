#ifndef KHACHHANGC_H
#define KHACHHANGC_H

#include "KhachHang.h"

class KhachHangC : public KhachHang {
public:
    KhachHangC();

    double tinhTien() const override;
    string loai()     const override { return "C"; }
    void   nhap()     override;
    void   xuat()     const override;
};

#endif

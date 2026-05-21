#ifndef GIAODICHNHAPHO_H
#define GIAODICHNHAPHO_H

#include "GiaoDich.h"

class GiaoDichNhaPho : public GiaoDich {
private:
    string loaiNha;
    string diaChi;

public:
    GiaoDichNhaPho();

    double tinhTien() const override;
    void nhap() override;
    void xuat() const override;
};

#endif

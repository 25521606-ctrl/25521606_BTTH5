#ifndef GIAODICHDAT_H
#define GIAODICHDAT_H

#include "GiaoDich.h"

class GiaoDichDat : public GiaoDich {
private:
    string loaiDat;
public:
    GiaoDichDat();

    void nhap() override;
    void xuat() const override;
    double tinhTien() const override;
};

#endif

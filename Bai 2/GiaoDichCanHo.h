#ifndef GIAODICHCANHO_H
#define GIAODICHCANHO_H

#include "GiaoDich.h"

class GiaoDichCanHo : public GiaoDich {
private:
    string maCan;
    int viTriTang;

public:
    GiaoDichCanHo();

    double tinhTien() const override;
    void nhap() override;
    void xuat() const override;
};

#endif

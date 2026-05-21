#ifndef SINHVIENDAIHOC_H
#define SINHVIENDAIHOC_H

#include "SinhVien.h"

class SinhVienDaiHoc : public SinhVien {
private:
    string tenLuanVan;
    double diemLuanVan;

public:
    SinhVienDaiHoc();

    void   nhap() override;
    void   xuat() const override;
    bool   duTotNghiep() const override;
    string loai() const override { return "Dai hoc"; }
};

#endif

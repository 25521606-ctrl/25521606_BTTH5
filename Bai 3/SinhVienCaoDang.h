#ifndef SINHVIENCAODANG_H
#define SINHVIENCAODANG_H

#include "SinhVien.h"

class SinhVienCaoDang : public SinhVien {
private:
    double diemThiTotNghiep;

public:
    SinhVienCaoDang();

    void   nhap() override;
    void   xuat() const override;
    bool   duTotNghiep() const override;
    string loai() const override { return "Cao dang"; }
};

#endif

#ifndef NHANVIENSANXUAT_H
#define NHANVIENSANXUAT_H

#include "NhanVien.h"

class NhanVienSanXuat : public NhanVien {
private:
    double luongCoBan;
    int    soSanPham;

public:
    NhanVienSanXuat();

    double tinhLuong() const override;
    string loai()      const override { return "San xuat"; }
    void   nhap()      override;
    void   xuat()      const override;
};

#endif

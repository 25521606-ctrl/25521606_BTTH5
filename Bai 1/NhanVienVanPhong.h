#ifndef NHANVIENVANPHONG_H
#define NHANVIENVANPHONG_H

#include "NhanVien.h"

class NhanVienVanPhong : public NhanVien {
private:
    int soNgayLamViec;

public:
    NhanVienVanPhong();

    double tinhLuong() const override;
    string loai()      const override { return "Van phong"; }
    void   nhap()      override;
    void   xuat()      const override;
};

#endif

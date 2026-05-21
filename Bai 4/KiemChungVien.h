#ifndef KIEMCHUNGVIEN_H
#define KIEMCHUNGVIEN_H

#include "NhanVien.h"

class KiemChungVien : public NhanVien {
private:
    int soLoiPhatHien;

public:
    KiemChungVien();

    double tinhLuong() const override;
    string loai()      const override { return "Kiem chung vien"; }
    void   nhap()      override;
    void   xuat()      const override;
};

#endif

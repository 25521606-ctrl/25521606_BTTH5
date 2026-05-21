#ifndef LAPTRINHHVIEN_H
#define LAPTRINHHVIEN_H

#include "NhanVien.h"

class LapTrinhVien : public NhanVien {
private:
    int soGioOvertime;

public:
    LapTrinhVien();

    double tinhLuong() const override;
    string loai()      const override { return "Lap trinh vien"; }
    void   nhap()      override;
    void   xuat()      const override;
};

#endif

#ifndef SINHVIEN_H
#define SINHVIEN_H

#include <string>
using namespace std;

class SinhVien {
protected:
    string maSV;
    string hoTen;
    string diaChi;
    int    tongTinChi;
    double diemTB;

public:
    SinhVien();
    SinhVien(string maSV, string hoTen, string diaChi,
             int tongTinChi, double diemTB);

    string getMaSV()  const;
    string getHoTen() const;
    double getDiemTB() const;

    virtual void   nhap();
    virtual void   xuat() const;
    virtual bool   duTotNghiep() const = 0;
    virtual string loai() const = 0;

    virtual ~SinhVien() {}
};

#endif

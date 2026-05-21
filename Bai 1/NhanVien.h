#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <string>
using namespace std;

class NhanVien {
protected:
    string hoTen;
    string ngaySinh;
    double luong;

public:
    NhanVien();
    NhanVien(string hoTen, string ngaySinh, double luong);

    string getHoTen()    const;
    string getNgaySinh() const;
    double getLuong()    const;

    virtual void   nhap();
    virtual void   xuat() const;
    virtual double tinhLuong() const = 0;
    virtual string loai()      const = 0;

    virtual ~NhanVien() {}
};

#endif

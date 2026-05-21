#ifndef KHACHHANG_H
#define KHACHHANG_H

#include <string>
using namespace std;

class KhachHang {
protected:
    string tenKH;
    int    soLuong;
    double donGia;

public:
    KhachHang();
    KhachHang(string tenKH, int soLuong, double donGia);

    string getTen() const;
    void   set(string ten, int sl, double dg);

    virtual void   nhap();
    virtual void   xuat() const;
    virtual double tinhTien() const = 0;
    virtual string loai()     const = 0;

    virtual ~KhachHang() {}
};

#endif

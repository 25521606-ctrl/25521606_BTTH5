#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <string>
using namespace std;

class NhanVien {
protected:
    string maNV;
    string hoTen;
    int    tuoi;
    string soDT;
    string email;
    double luongCoBan;

public:
    NhanVien();
    NhanVien(string maNV, string hoTen, int tuoi,
             string soDT, string email, double luongCoBan);

    string getMaNV()   const;
    string getHoTen()  const;
    double getLuong()  const;          // gọi tinhLuong() để so sánh
    virtual double tinhLuong() const = 0;
    virtual string loai()      const = 0;

    virtual void nhap();
    virtual void xuat() const;

    virtual ~NhanVien() {}
};

#endif

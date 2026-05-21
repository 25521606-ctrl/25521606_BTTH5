#ifndef GIAODICH_H
#define GIAODICH_H

#include <string>
using namespace std;

class GiaoDich {
protected:
    string maCT;
    string ngayCT;
    double donGia;
    double dienTich;

public:
    GiaoDich();
    GiaoDich(string maCT, string ngayCT, double donGia, double dienTich);

    string getMaCT() const;
    string getNgayCT() const;

    virtual void nhap();
    virtual void xuat() const;
    virtual double tinhTien() const = 0;
    virtual ~GiaoDich() {}
};

#endif

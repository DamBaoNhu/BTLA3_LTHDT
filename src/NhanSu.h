#ifndef NHANSU_H
#define NHANSU_H

#include <iostream>
#include <string>
using namespace std;

class NhanSu {
protected:
    string hoTen;

public:
    NhanSu(string ten);

    string getHoTen() const;

    virtual double donGiaNgay() const = 0;
    virtual string chucVu() const = 0;

    virtual void hienThi() const;

    virtual ~NhanSu();
};

#endif



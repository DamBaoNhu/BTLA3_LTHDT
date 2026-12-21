// NGUOI PHU TRACH: NGUYEN BAO NGOC
// FILE: NhanSu.h
#ifndef NHANSU_H
#define NHANSU_H
#include <iostream>
#include <string>
using namespace std;

class NhanSu {
protected:
    string hoTen;
public:
    explicit NhanSu(const string& ten);
    virtual ~NhanSu();
    string getHoTen() const;
    virtual double donGiaNgay() const = 0;
    virtual string chucVu() const = 0;
    virtual void hienThi() const;
};
#endif

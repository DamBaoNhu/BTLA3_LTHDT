#ifndef CONGVIEC_H
#define CONGVIEC_H

#include <iostream>
#include <string>
using namespace std;

class NhomCongViec;

class CongViec {
protected:
    string maCV;
    string tenCV;
    NhomCongViec* cha; // Con tro khong so huu, dung de biet nhom cha

public:
    CongViec(const string& ma, const string& ten);
    virtual ~CongViec();

    string getMaCV() const;
    string getTenCV() const;
    NhomCongViec* getCha() const;
    void setCha(NhomCongViec* p);

    virtual double tienDo() const = 0;
    virtual double chiPhi() const = 0;
    virtual int soNgay() const = 0;
    virtual void hienThi(int muc = 0) const = 0;
};

#endif

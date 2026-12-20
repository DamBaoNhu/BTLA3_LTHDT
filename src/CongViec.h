
#ifndef CONGVIEC_H
#define CONGVIEC_H

#include <iostream>
#include <string>
using namespace std;

class CongViec {
protected:
    string maCV;
    string tenCV;

public:
    // Ham khoi tao
    CongViec(string ma, string ten);

    // Ham huy ao
    virtual ~CongViec();

    // Ham lay thong tin
    string getMaCV() const;
    string getTenCV() const;

    // Cac ham thuan ao
    virtual double tienDo() const = 0;
    virtual double chiPhi() const = 0;
    virtual int soNgay() const = 0;

    // Ham hien thi cay cong viec
    virtual void hienThi(int muc) const = 0;
};

#endif


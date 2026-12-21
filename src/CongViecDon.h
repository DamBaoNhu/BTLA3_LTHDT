#ifndef CONGVIECDON_H
#define CONGVIECDON_H

#include "CongViec.h"

class CongViecDon : public CongViec {
protected:
    int soNgayUocTinh;      // So ngay thuc hien
    double donGiaNgay;       // Chi phi / ngay
    double phanTramTienDo;   // 0.0 -> 100.0

public:
    CongViecDon(string ma, string ten, int soNgay, double donGia, double tienDo = 0.0);
    virtual ~CongViecDon();

    int getSoNgayUocTinh() const;
    double getDonGiaNgay() const;
    void setTienDo(double td);

    virtual double tienDo() const override;
    virtual double chiPhi() const override;
    virtual int soNgay() const override;
    virtual void hienThi(int muc) const override;
};

#endif



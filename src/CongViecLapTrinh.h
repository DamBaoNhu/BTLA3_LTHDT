#ifndef CONGVIECLAPTRINH_H
#define CONGVIECLAPTRINH_H

#include "CongViecDon.h"

class CongViecLapTrinh : public CongViecDon {
private:
    string ngonNgu;
    int soDongCode; // Uoc tinh LOC

public:
    CongViecLapTrinh(string ma, string ten, int soNgay, double donGia,
                     double tienDo, string ngonNgu, int soDongCode);

    string getNgonNgu() const;
    int getSoDongCode() const;

    virtual double chiPhi() const override;
    virtual void hienThi(int muc) const override;
};

#endif


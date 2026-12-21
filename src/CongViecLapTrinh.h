// NGUOI PHU TRACH: TRINH KHANH HUYEN
// FILE: CongViecLapTrinh.h
#ifndef CONGVIECLAPTRINH_H
#define CONGVIECLAPTRINH_H
#include "CongViecDon.h"

class CongViecLapTrinh : public CongViecDon {
protected:
    string ngonNgu;
    int soDongCode;
public:
    CongViecLapTrinh(const string& ma, const string& ten, int soNgay,
                     double tienDo, const string& ngonNgu, int soDongCode);

    string getNgonNgu() const;
    int getSoDongCode() const;
    void hienThi(int muc = 0) const;
};
#endif



#ifndef CONGVIEOKIEMTHU_H
#define CONGVIEOKIEMTHU_H

#include "CongViecDon.h"

class CongViecKiemThu : public CongViecDon {
private:
    string loaiKiemThu; // Unit, Integration, E2E...
    int soTestCase;

public:
    CongViecKiemThu(string ma, string ten, int soNgay, double donGia,
                    double tienDo, string loaiKiemThu, int soTestCase);

    string getLoaiKiemThu() const;
    int getSoTestCase() const;

    virtual double chiPhi() const override;
    virtual void hienThi(int muc) const override;
};

#endif


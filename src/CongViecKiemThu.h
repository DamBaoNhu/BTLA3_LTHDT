// NGUOI PHU TRACH: TRINH KHANH HUYEN
// FILE: CongViecKiemThu.h
#ifndef CONGVIECKIEMTHU_H
#define CONGVIECKIEMTHU_H
#include "CongViecLapTrinh.h"
// Ke thua theo chuoi lop duoc yeu cau trong de tai.
class CongViecKiemThu : public CongViecLapTrinh {
private:
    string loaiKiemThu;
    int soTestCase;
public:
    CongViecKiemThu(const string& ma, const string& ten, int soNgay,
                    double tienDo, const string& ngonNgu, int soDongCode,
                    const string& loaiKiemThu, int soTestCase);
    string getLoaiKiemThu() const;
    int getSoTestCase() const;
    void hienThi(int muc = 0) const;
};
#endif

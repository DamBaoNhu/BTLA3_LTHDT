// NGUOI PHU TRACH: TRINH KHANH HUYEN
// FILE: CongViecDon.h
#ifndef CONGVIECDON_H
#define CONGVIECDON_H
#include "CongViec.h"
#include "NhanSu.h"

class CongViecDon : public CongViec {
protected:
    int soNgayUocTinh;
    double phanTramTienDo;
    NhanSu* nguoiPhuTrach; // Con tro khong so huu; danh sach nhan su duoc quan ly o main
public:
    CongViecDon(const string& ma, const string& ten, int soNgay, double tienDo = 0.0);
    virtual ~CongViecDon();
    int getSoNgayUocTinh() const;
    double getDonGiaNgay() const;
    NhanSu* getNguoiPhuTrach() const;
    void phanCong(NhanSu* ns);
    void setTienDo(double td);
    double tienDo() const;
    double chiPhi() const;
    int soNgay() const;
    void hienThi(int muc = 0) const;
};
#endif


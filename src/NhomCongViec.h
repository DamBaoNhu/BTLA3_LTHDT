#ifndef NHOMCONGVIEC_H
#define NHOMCONGVIEC_H

#include "CongViec.h"
#include <vector>
#include <memory>

class NhomCongViec : public CongViec {
private:
    vector<unique_ptr<CongViec> > danhSach;

public:
    NhomCongViec(string ten);

    // Kiem tra mot doi tuong co nam trong cay hay khong
    bool chua(const CongViec* cv) const;

    // Them cong viec vao nhom
    bool themCongViec(unique_ptr<CongViec>& cv);

    double tienDo() const override;
    double chiPhi() const override;
    int soNgay() const override;

    int soLuongCon() const;
    CongViec* layCon(int i) const;

    void hienThi(int cap = 0) const override;

    virtual ~NhomCongViec();
};

#endif


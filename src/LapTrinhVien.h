#ifndef LAPTRINHVIEN_H
#define LAPTRINHVIEN_H

#include "NhanSu.h"

class LapTrinhVien : public NhanSu {
public:
    LapTrinhVien(string ten);

    double donGiaNgay() const override;
    string chucVu() const override;
};

#endif


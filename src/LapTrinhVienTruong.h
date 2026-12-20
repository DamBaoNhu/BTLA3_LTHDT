#ifndef LAPTRINHVIENTRUONG_H
#define LAPTRINHVIENTRUONG_H

#include "LapTrinhVien.h"

class LapTrinhVienTruong : public LapTrinhVien {
public:
    LapTrinhVienTruong(string ten);

    double donGiaNgay() const override;
    string chucVu() const override;
};

#endif



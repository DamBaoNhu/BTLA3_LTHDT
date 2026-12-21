// NGUOI PHU TRACH: NGUYEN BAO NGOC
// FILE: LapTrinhVienTruong.h
#ifndef LAPTRINHVIENTRUONG_H
#define LAPTRINHVIENTRUONG_H
#include "LapTrinhVien.h"
class LapTrinhVienTruong : public LapTrinhVien {
public:
    explicit LapTrinhVienTruong(const string& ten);
    double donGiaNgay() const;
    string chucVu() const;
};
#endif

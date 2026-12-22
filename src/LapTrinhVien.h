// NGUOI PHU TRACH: NGUYEN BAO NGOC
// FILE: LapTrinhVien.h
#ifndef LAPTRINHVIEN_H
#define LAPTRINHVIEN_H
#include "NhanSu.h"
class LapTrinhVien : public NhanSu {
public:
    explicit LapTrinhVien(const string& ten);
    double donGiaNgay() const;
    string chucVu() const;
};
#endif

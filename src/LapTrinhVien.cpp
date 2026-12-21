// NGUOI PHU TRACH: NGUYEN BAO NGOC
// FILE: LapTrinhVien.cpp
#include "LapTrinhVien.h"
LapTrinhVien::LapTrinhVien(const string& ten) : NhanSu(ten) {}
double LapTrinhVien::donGiaNgay() const { return 500000.0; }
string LapTrinhVien::chucVu() const { return "Lap trinh vien"; }
